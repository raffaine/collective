#pragma once

#include <algorithm>
#include <cerrno>
#include <cstdint>
#include <cstring>
#include <string>
#include <string_view>
#include <vector>

#ifndef __EMSCRIPTEN__
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>
#endif

namespace oasis::daemons::meshd {

inline constexpr size_t   kDefaultDtnSpoolCapBytes = 50U * 1024U * 1024U; // 50 MiB (52,428,800 B)
inline constexpr uint32_t kDtnSpoolMagic           = 0x44544E31U;         // 'DTN1'
inline constexpr uint32_t kDtnSpoolVersion         = 1U;

struct alignas(64) DtnSpoolHeader {
    uint32_t magic{kDtnSpoolMagic};
    uint32_t version{kDtnSpoolVersion};
    uint64_t data_capacity_bytes{0ULL};
    uint64_t head_offset{0ULL};
    uint64_t tail_offset{0ULL};
    uint64_t used_bytes{0ULL};
    uint64_t next_seq_id{1ULL};
    uint32_t packet_count{0U};
    uint32_t evicted_count{0U};
    uint32_t alert_eviction_triggered{0U};
    uint32_t pad_0_{0U};
};
static_assert(sizeof(DtnSpoolHeader) == 64U, "DtnSpoolHeader must be 64 bytes.");
static_assert(alignof(DtnSpoolHeader) == 64U, "DtnSpoolHeader must align to 64 bytes.");

struct alignas(8) DtnSpoolRecordHeader {
    uint64_t seq_id{0ULL};
    uint32_t payload_len{0U};
    uint8_t  is_critical{0U};
    uint8_t  active_flag{1U};
    [[maybe_unused]] uint8_t pad_[2]{0U, 0U};
};
static_assert(sizeof(DtnSpoolRecordHeader) == 16U, "DtnSpoolRecordHeader must be 16 bytes.");
static_assert(alignof(DtnSpoolRecordHeader) == 8U, "DtnSpoolRecordHeader must align to 8 bytes.");

/**
 * @brief Persistent POSIX mmap circular DTN packet spool (SS-EP2-003).
 *
 * Strictly integer arithmetic, zero IEEE-754 types, zero unordered_map,
 * crash-safe msync() durability across daemon restarts.
 */
class DtnMmapSpoolRing {
public:
    DtnMmapSpoolRing() noexcept = default;
    ~DtnMmapSpoolRing() { Close(); }

    DtnMmapSpoolRing(const DtnMmapSpoolRing&)            = delete;
    DtnMmapSpoolRing& operator=(const DtnMmapSpoolRing&) = delete;

    [[nodiscard]] bool Open(
        std::string_view file_path,
        size_t           total_bytes = kDefaultDtnSpoolCapBytes
    ) {
        Close();
#ifdef __EMSCRIPTEN__
        (void)file_path;
        (void)total_bytes;
        return false;
#else
        if (file_path.empty() || total_bytes <= sizeof(DtnSpoolHeader) + sizeof(DtnSpoolRecordHeader) + 32U) {
            return false;
        }
        const std::string path_str(file_path);
        const int fd = ::open(path_str.c_str(), O_RDWR | O_CREAT, 0600);
        if (fd < 0) {
            return false;
        }

        struct stat st{};
        if (::fstat(fd, &st) != 0) {
            ::close(fd);
            return false;
        }

        const bool existing_same_size =
            (st.st_size == static_cast<off_t>(total_bytes));
        if (!existing_same_size) {
            if (::ftruncate(fd, static_cast<off_t>(total_bytes)) != 0) {
                ::close(fd);
                return false;
            }
        }

        void* map_ptr = ::mmap(nullptr, total_bytes, PROT_READ | PROT_WRITE, MAP_SHARED, fd, 0);
        if (map_ptr == MAP_FAILED) {
            ::close(fd);
            return false;
        }

        fd_          = fd;
        mapped_      = static_cast<uint8_t*>(map_ptr);
        total_bytes_ = total_bytes;
        header_      = reinterpret_cast<DtnSpoolHeader*>(mapped_);
        ring_data_   = mapped_ + sizeof(DtnSpoolHeader);
        const uint64_t expected_data_cap = static_cast<uint64_t>(total_bytes - sizeof(DtnSpoolHeader));

        const bool valid_existing =
            existing_same_size &&
            (header_->magic == kDtnSpoolMagic) &&
            (header_->version == kDtnSpoolVersion) &&
            (header_->data_capacity_bytes == expected_data_cap) &&
            (header_->used_bytes <= expected_data_cap) &&
            (header_->head_offset < expected_data_cap) &&
            (header_->tail_offset < expected_data_cap);

        if (!valid_existing) {
            DtnSpoolHeader fresh{};
            fresh.magic                    = kDtnSpoolMagic;
            fresh.version                  = kDtnSpoolVersion;
            fresh.data_capacity_bytes      = expected_data_cap;
            fresh.head_offset              = 0ULL;
            fresh.tail_offset              = 0ULL;
            fresh.used_bytes               = 0ULL;
            fresh.next_seq_id              = 1ULL;
            fresh.packet_count             = 0U;
            fresh.evicted_count            = 0U;
            fresh.alert_eviction_triggered = 0U;
            *header_                       = fresh;
            (void)::msync(mapped_, sizeof(DtnSpoolHeader), MS_SYNC);
        } else {
            AdvanceHeadPastTombstones();
        }
        return true;
#endif
    }

    void Close() noexcept {
#ifndef __EMSCRIPTEN__
        if (mapped_ != nullptr && total_bytes_ > 0U) {
            (void)::msync(mapped_, total_bytes_, MS_SYNC);
            (void)::munmap(mapped_, total_bytes_);
        }
        if (fd_ >= 0) {
            (void)::close(fd_);
        }
#endif
        fd_          = -1;
        mapped_      = nullptr;
        header_      = nullptr;
        ring_data_   = nullptr;
        total_bytes_ = 0U;
    }

    [[nodiscard]] bool Push(
        std::string_view payload,
        bool             is_critical = false,
        uint64_t*        out_seq_id  = nullptr
    ) {
        if (!IsOpen()) {
            return false;
        }
        const uint64_t rec_total = sizeof(DtnSpoolRecordHeader) + static_cast<uint64_t>(payload.size());
        const uint64_t cap       = header_->data_capacity_bytes;
        if (rec_total > cap || payload.size() > 1048576U) {
            return false;
        }

        AdvanceHeadPastTombstones();
        while ((cap - header_->used_bytes) < rec_total) {
            if (!EvictOldestForSpace()) {
                return false;
            }
            AdvanceHeadPastTombstones();
        }

        const uint64_t assigned_seq = header_->next_seq_id++;
        DtnSpoolRecordHeader rec{};
        rec.seq_id      = assigned_seq;
        rec.payload_len = static_cast<uint32_t>(payload.size());
        rec.is_critical = is_critical ? 1U : 0U;
        rec.active_flag = 1U;

        WriteRingBytes(header_->tail_offset, &rec, sizeof(rec));
        if (!payload.empty()) {
            const uint64_t payload_off = (header_->tail_offset + sizeof(rec)) % cap;
            WriteRingBytes(payload_off, payload.data(), payload.size());
        }
        header_->tail_offset = (header_->tail_offset + rec_total) % cap;
        header_->used_bytes += rec_total;
        ++header_->packet_count;

        if (out_seq_id != nullptr) {
            *out_seq_id = assigned_seq;
        }
        SyncAll();
        return true;
    }

    [[nodiscard]] bool Pop(std::string& out_payload, uint64_t* out_seq_id = nullptr) {
        out_payload.clear();
        if (!IsOpen()) {
            return false;
        }
        AdvanceHeadPastTombstones();
        if (header_->used_bytes < sizeof(DtnSpoolRecordHeader)) {
            return false;
        }

        DtnSpoolRecordHeader rec{};
        ReadRingBytes(header_->head_offset, &rec, sizeof(rec));
        const uint64_t cap       = header_->data_capacity_bytes;
        const uint64_t rec_total = sizeof(DtnSpoolRecordHeader) + static_cast<uint64_t>(rec.payload_len);
        if (rec_total > header_->used_bytes) {
            return false;
        }

        out_payload.resize(rec.payload_len);
        if (rec.payload_len > 0U) {
            const uint64_t payload_off = (header_->head_offset + sizeof(rec)) % cap;
            ReadRingBytes(payload_off, out_payload.data(), rec.payload_len);
        }
        if (out_seq_id != nullptr) {
            *out_seq_id = rec.seq_id;
        }

        header_->head_offset = (header_->head_offset + rec_total) % cap;
        header_->used_bytes -= rec_total;
        if (header_->packet_count > 0U) {
            --header_->packet_count;
        }
        AdvanceHeadPastTombstones();
        SyncAll();
        return true;
    }

    [[nodiscard]] bool AcknowledgeCustodyReceipt(uint64_t seq_id) {
        if (!IsOpen() || header_->used_bytes < sizeof(DtnSpoolRecordHeader)) {
            return false;
        }
        const uint64_t cap       = header_->data_capacity_bytes;
        uint64_t       scanned   = 0ULL;
        uint64_t       cursor    = header_->head_offset;
        bool           acked     = false;

        while (scanned + sizeof(DtnSpoolRecordHeader) <= header_->used_bytes) {
            DtnSpoolRecordHeader rec{};
            ReadRingBytes(cursor, &rec, sizeof(rec));
            const uint64_t rec_total = sizeof(DtnSpoolRecordHeader) + static_cast<uint64_t>(rec.payload_len);
            if (rec_total == 0ULL || (scanned + rec_total) > header_->used_bytes) {
                break;
            }
            if (rec.active_flag != 0U && rec.seq_id == seq_id) {
                rec.active_flag = 0U;
                WriteRingBytes(cursor, &rec, sizeof(rec));
                if (header_->packet_count > 0U) {
                    --header_->packet_count;
                }
                acked = true;
                break;
            }
            cursor   = (cursor + rec_total) % cap;
            scanned += rec_total;
        }
        if (acked) {
            AdvanceHeadPastTombstones();
            SyncAll();
        }
        return acked;
    }

    [[nodiscard]] bool     IsOpen() const noexcept { return mapped_ != nullptr && header_ != nullptr; }
    [[nodiscard]] uint32_t PacketCount() const noexcept { return IsOpen() ? header_->packet_count : 0U; }
    [[nodiscard]] uint32_t EvictedCount() const noexcept { return IsOpen() ? header_->evicted_count : 0U; }
    [[nodiscard]] bool     EvictionAlertTriggered() const noexcept {
        return IsOpen() && (header_->alert_eviction_triggered != 0U);
    }
    [[nodiscard]] uint64_t UsedBytes() const noexcept { return IsOpen() ? header_->used_bytes : 0ULL; }
    [[nodiscard]] size_t   TotalCapacityBytes() const noexcept { return total_bytes_; }

private:
    void WriteRingBytes(uint64_t offset, const void* src, size_t len) noexcept {
        if (len == 0U || ring_data_ == nullptr || header_ == nullptr) {
            return;
        }
        const uint64_t cap    = header_->data_capacity_bytes;
        const size_t   pos    = static_cast<size_t>(offset % cap);
        const size_t   first  = std::min(len, static_cast<size_t>(cap) - pos);
        std::memcpy(ring_data_ + pos, src, first);
        if (len > first) {
            std::memcpy(ring_data_, static_cast<const uint8_t*>(src) + first, len - first);
        }
    }

    void ReadRingBytes(uint64_t offset, void* dst, size_t len) const noexcept {
        if (len == 0U || ring_data_ == nullptr || header_ == nullptr) {
            return;
        }
        const uint64_t cap   = header_->data_capacity_bytes;
        const size_t   pos   = static_cast<size_t>(offset % cap);
        const size_t   first = std::min(len, static_cast<size_t>(cap) - pos);
        std::memcpy(dst, ring_data_ + pos, first);
        if (len > first) {
            std::memcpy(static_cast<uint8_t*>(dst) + first, ring_data_, len - first);
        }
    }

    void AdvanceHeadPastTombstones() noexcept {
        if (!IsOpen()) {
            return;
        }
        const uint64_t cap = header_->data_capacity_bytes;
        while (header_->used_bytes >= sizeof(DtnSpoolRecordHeader)) {
            DtnSpoolRecordHeader rec{};
            ReadRingBytes(header_->head_offset, &rec, sizeof(rec));
            const uint64_t rec_total = sizeof(DtnSpoolRecordHeader) + static_cast<uint64_t>(rec.payload_len);
            if (rec_total == 0ULL || rec_total > header_->used_bytes) {
                header_->head_offset = 0ULL;
                header_->tail_offset = 0ULL;
                header_->used_bytes  = 0ULL;
                header_->packet_count = 0U;
                break;
            }
            if (rec.active_flag != 0U) {
                break;
            }
            header_->head_offset = (header_->head_offset + rec_total) % cap;
            header_->used_bytes -= rec_total;
        }
        if (header_->used_bytes == 0ULL) {
            header_->head_offset = 0ULL;
            header_->tail_offset = 0ULL;
        }
    }

    [[nodiscard]] bool EvictOldestForSpace() {
        if (!IsOpen() || header_->used_bytes < sizeof(DtnSpoolRecordHeader)) {
            return false;
        }
        const uint64_t cap = header_->data_capacity_bytes;

        // Pass 1: Evict oldest active non-critical record; if not at head, compact active survivors
        DtnSpoolRecordHeader head_rec{};
        ReadRingBytes(header_->head_offset, &head_rec, sizeof(head_rec));
        const uint64_t head_total = sizeof(DtnSpoolRecordHeader) + static_cast<uint64_t>(head_rec.payload_len);
        if (head_total == 0ULL || head_total > header_->used_bytes) {
            return false;
        }

        if (head_rec.active_flag != 0U && head_rec.is_critical == 0U) {
            header_->head_offset = (header_->head_offset + head_total) % cap;
            header_->used_bytes -= head_total;
            if (header_->packet_count > 0U) {
                --header_->packet_count;
            }
            ++header_->evicted_count;
            header_->alert_eviction_triggered = 1U;
            return true;
        }

        // Scan forward to locate first active non-critical record to evict while preserving critical packets
        uint64_t scanned    = 0ULL;
        uint64_t cursor     = header_->head_offset;
        uint64_t target_off = UINT64_MAX;
        while (scanned + sizeof(DtnSpoolRecordHeader) <= header_->used_bytes) {
            DtnSpoolRecordHeader rec{};
            ReadRingBytes(cursor, &rec, sizeof(rec));
            const uint64_t rec_total = sizeof(DtnSpoolRecordHeader) + static_cast<uint64_t>(rec.payload_len);
            if (rec_total == 0ULL || (scanned + rec_total) > header_->used_bytes) {
                break;
            }
            if (rec.active_flag != 0U && rec.is_critical == 0U) {
                target_off = cursor;
                break;
            }
            cursor   = (cursor + rec_total) % cap;
            scanned += rec_total;
        }

        if (target_off != UINT64_MAX) {
            // Compact active survivors (skipping target_off and tombstones) into contiguous layout
            std::vector<uint8_t> kept;
            kept.reserve(static_cast<size_t>(header_->used_bytes));
            scanned = 0ULL;
            cursor  = header_->head_offset;
            uint32_t new_pkt_count = 0U;
            while (scanned + sizeof(DtnSpoolRecordHeader) <= header_->used_bytes) {
                DtnSpoolRecordHeader rec{};
                ReadRingBytes(cursor, &rec, sizeof(rec));
                const uint64_t rec_total = sizeof(DtnSpoolRecordHeader) + static_cast<uint64_t>(rec.payload_len);
                if (rec_total == 0ULL || (scanned + rec_total) > header_->used_bytes) {
                    break;
                }
                if (rec.active_flag != 0U && cursor != target_off) {
                    const size_t prev_sz = kept.size();
                    kept.resize(prev_sz + static_cast<size_t>(rec_total));
                    ReadRingBytes(cursor, kept.data() + prev_sz, static_cast<size_t>(rec_total));
                    ++new_pkt_count;
                }
                cursor   = (cursor + rec_total) % cap;
                scanned += rec_total;
            }
            if (!kept.empty()) {
                std::memcpy(ring_data_, kept.data(), kept.size());
            }
            header_->head_offset              = 0ULL;
            header_->tail_offset              = static_cast<uint64_t>(kept.size()) % cap;
            header_->used_bytes               = static_cast<uint64_t>(kept.size());
            header_->packet_count             = new_pkt_count;
            ++header_->evicted_count;
            header_->alert_eviction_triggered = 1U;
            return true;
        }

        // Pass 2: Only critical records remain; evict oldest FIFO head so Push can still succeed
        header_->head_offset = (header_->head_offset + head_total) % cap;
        header_->used_bytes -= head_total;
        if (header_->packet_count > 0U) {
            --header_->packet_count;
        }
        ++header_->evicted_count;
        header_->alert_eviction_triggered = 1U;
        return true;
    }

    void SyncAll() noexcept {
#ifndef __EMSCRIPTEN__
        if (mapped_ != nullptr && total_bytes_ > 0U) {
            (void)::msync(mapped_, total_bytes_, MS_SYNC);
        }
#endif
    }

    int             fd_{-1};
    [[maybe_unused]] uint8_t pad_fd_[4]{0U, 0U, 0U, 0U};
    uint8_t*        mapped_{nullptr};
    DtnSpoolHeader* header_{nullptr};
    uint8_t*        ring_data_{nullptr};
    size_t          total_bytes_{0U};
};

} // namespace oasis::daemons::meshd
