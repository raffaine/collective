#pragma once

#include <array>
#include <cerrno>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <string>
#include <string_view>
#include <utility>

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#elif defined(__GNUC__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpadded"
#endif

#if __has_include("uhai/uhai_ring_buffer.hpp")
#include "uhai/uhai_ring_buffer.hpp"
#else
#include "../../core/1_simulation/src/uhai/uhai_ring_buffer.hpp"
#endif

#if defined(__clang__)
#pragma clang diagnostic pop
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

#ifndef __EMSCRIPTEN__
#include <fcntl.h>
#include <poll.h>
#include <sys/resource.h>
#include <sys/socket.h>
#include <sys/stat.h>
#include <sys/un.h>
#include <unistd.h>
#endif

namespace oasis::stack::ipc {

inline constexpr size_t kMaxUdsFrameBytes = 1048576U; // 1 MiB ceiling
inline constexpr size_t kMaxMacOsSunPathBytes = 103U; // 104 - NUL terminator

/**
 * @brief Extract basename from a POSIX filesystem socket path.
 */
[[nodiscard]] inline std::string_view SocketBasename(std::string_view uds_path) noexcept {
    const size_t slash = uds_path.find_last_of('/');
    return (slash == std::string_view::npos) ? uds_path : uds_path.substr(slash + 1U);
}

/**
 * @brief Enforces Strict Adjacency Rule (`SS-EP9-001`):
 *        Permits ONLY adjacent-layer sockets (l1_l2..l6_l7, gw_l6.sock) and validates
 *        macOS/BSD sockaddr_un::sun_path length (< 104 bytes incl. NUL).
 *        Unconditionally rejects layer-skipping paths (l4_l7.sock, l1_l4.sock, etc.).
 */
[[nodiscard]] inline bool IsAllowedAdjacentSocketPath(std::string_view uds_path) noexcept {
    if (uds_path.empty() || uds_path.size() > kMaxMacOsSunPathBytes) {
        return false;
    }
#ifndef __EMSCRIPTEN__
    if (uds_path.size() >= sizeof(sockaddr_un::sun_path)) {
        return false;
    }
#endif
    static constexpr std::array<std::string_view, 7> kAllowedSockets = {
        "l1_l2.sock",
        "l2_l3.sock",
        "l3_l4.sock",
        "l4_l5.sock",
        "l5_l6.sock",
        "l6_l7.sock",
        "gw_l6.sock"
    };
    const std::string_view base = SocketBasename(uds_path);
    for (const auto allowed : kAllowedSockets) {
        if (base == allowed) {
            return true;
        }
    }
    return false;
}

/**
 * @brief Verify strictly adjacent architectural layer hop (|dst - src| == 1 within 1..7).
 */
[[nodiscard]] constexpr bool IsValidAdjacentLayerHop(uint8_t src_layer, uint8_t dst_layer) noexcept {
    if (src_layer < 1U || src_layer > 7U || dst_layer < 1U || dst_layer > 7U) {
        return false;
    }
    return (dst_layer == static_cast<uint8_t>(src_layer + 1U)) ||
           (src_layer == static_cast<uint8_t>(dst_layer + 1U));
}

/**
 * @brief Cross-platform process Resident Set Size (RSS) reader in bytes.
 *        Handles macOS getrusage bytes vs Linux /proc/self/statm / KiB units accurately.
 */
[[nodiscard]] inline uint64_t GetCurrentProcessRssBytes() noexcept {
#ifndef __EMSCRIPTEN__
#if defined(__APPLE__)
    struct rusage ru{};
    if (::getrusage(RUSAGE_SELF, &ru) == 0 && ru.ru_maxrss > 0) {
        return static_cast<uint64_t>(ru.ru_maxrss);
    }
    return 0ULL;
#elif defined(__linux__)
    FILE* f = std::fopen("/proc/self/statm", "r");
    if (f != nullptr) {
        unsigned long size_pages = 0UL;
        unsigned long rss_pages = 0UL;
        const int scanned = std::fscanf(f, "%lu %lu", &size_pages, &rss_pages);
        std::fclose(f);
        if (scanned == 2 && rss_pages > 0UL) {
            const long page_sz = ::sysconf(_SC_PAGESIZE);
            if (page_sz > 0L) {
                return static_cast<uint64_t>(rss_pages) * static_cast<uint64_t>(page_sz);
            }
        }
    }
    struct rusage ru{};
    if (::getrusage(RUSAGE_SELF, &ru) == 0 && ru.ru_maxrss > 0) {
        return static_cast<uint64_t>(ru.ru_maxrss) * 1024ULL;
    }
    return 0ULL;
#else
    return 0ULL;
#endif
#else
    return 0ULL;
#endif
}

/**
 * @brief Assert current process RSS does not exceed configured byte budget.
 */
[[nodiscard]] inline bool VerifyProcessRssWithinBudget(size_t max_bytes) noexcept {
    const uint64_t rss = GetCurrentProcessRssBytes();
    return (rss > 0ULL) && (rss <= static_cast<uint64_t>(max_bytes));
}

namespace detail {

[[nodiscard]] inline bool WaitReadable(int fd, int timeout_ms) noexcept {
#ifndef __EMSCRIPTEN__
    if (timeout_ms < 0) {
        return true;
    }
    struct pollfd pfd{};
    pfd.fd = fd;
    pfd.events = POLLIN;
    while (true) {
        const int rc = ::poll(&pfd, 1U, timeout_ms);
        if (rc > 0) {
            return (pfd.revents & (POLLIN | POLLHUP | POLLERR)) != 0;
        }
        if (rc == 0) {
            return false;
        }
        if (errno != EINTR) {
            return false;
        }
    }
#else
    (void)fd;
    (void)timeout_ms;
    return false;
#endif
}

[[nodiscard]] inline bool WriteAllBytes(int fd, const uint8_t* data, size_t len) noexcept {
#ifndef __EMSCRIPTEN__
    size_t sent = 0U;
    while (sent < len) {
#ifdef MSG_NOSIGNAL
        const ssize_t n = ::send(fd, data + sent, len - sent, MSG_NOSIGNAL);
#else
        const ssize_t n = ::write(fd, data + sent, len - sent);
#endif
        if (n > 0) {
            sent += static_cast<size_t>(n);
            continue;
        }
        if (n < 0 && errno == EINTR) {
            continue;
        }
        return false;
    }
    return true;
#else
    (void)fd;
    (void)data;
    (void)len;
    return false;
#endif
}

[[nodiscard]] inline bool ReadExactBytes(int fd, uint8_t* out, size_t len, int timeout_ms) noexcept {
#ifndef __EMSCRIPTEN__
    size_t got = 0U;
    while (got < len) {
        if (!WaitReadable(fd, timeout_ms)) {
            return false;
        }
        const ssize_t n = ::read(fd, out + got, len - got);
        if (n > 0) {
            got += static_cast<size_t>(n);
            continue;
        }
        if (n < 0 && errno == EINTR) {
            continue;
        }
        return false;
    }
    return true;
#else
    (void)fd;
    (void)out;
    (void)len;
    (void)timeout_ms;
    return false;
#endif
}

inline void ConfigureSocketNoSigpipe(int fd) noexcept {
#if !defined(__EMSCRIPTEN__) && defined(SO_NOSIGPIPE)
    const int one = 1;
    (void)::setsockopt(fd, SOL_SOCKET, SO_NOSIGPIPE, &one, static_cast<socklen_t>(sizeof(one)));
#else
    (void)fd;
#endif
}

} // namespace detail

class UdsClientSocket {
public:
    [[nodiscard]] static bool WriteFrame(int fd, std::string_view payload) noexcept {
        return WriteRawBytes(
            fd,
            reinterpret_cast<const uint8_t*>(payload.data()),
            payload.size());
    }

    [[nodiscard]] static bool WriteRawBytes(int fd, const uint8_t* data, size_t len) noexcept {
#ifndef __EMSCRIPTEN__
        if (fd < 0 || len > kMaxUdsFrameBytes || (len > 0U && data == nullptr)) {
            return false;
        }
        const uint32_t frame_len = static_cast<uint32_t>(len);
        const uint8_t hdr[4]{
            static_cast<uint8_t>((frame_len >> 24U) & 0xFFU),
            static_cast<uint8_t>((frame_len >> 16U) & 0xFFU),
            static_cast<uint8_t>((frame_len >> 8U) & 0xFFU),
            static_cast<uint8_t>(frame_len & 0xFFU)
        };
        if (!detail::WriteAllBytes(fd, hdr, sizeof(hdr))) {
            return false;
        }
        if (frame_len > 0U && !detail::WriteAllBytes(fd, data, frame_len)) {
            return false;
        }
        return true;
#else
        (void)fd;
        (void)data;
        (void)len;
        return false;
#endif
    }

    [[nodiscard]] static bool ReadFrame(int fd, std::string& out_payload, int timeout_ms = 500) {
#ifndef __EMSCRIPTEN__
        if (fd < 0) {
            return false;
        }
        uint8_t hdr[4]{};
        if (!detail::ReadExactBytes(fd, hdr, sizeof(hdr), timeout_ms)) {
            return false;
        }
        const uint32_t frame_len =
            (static_cast<uint32_t>(hdr[0]) << 24U) |
            (static_cast<uint32_t>(hdr[1]) << 16U) |
            (static_cast<uint32_t>(hdr[2]) << 8U) |
            static_cast<uint32_t>(hdr[3]);
        if (frame_len > kMaxUdsFrameBytes) {
            return false;
        }
        out_payload.assign(frame_len, '\0');
        if (frame_len > 0U &&
            !detail::ReadExactBytes(
                fd, reinterpret_cast<uint8_t*>(out_payload.data()), frame_len, timeout_ms)) {
            out_payload.clear();
            return false;
        }
        return true;
#else
        (void)fd;
        (void)out_payload;
        (void)timeout_ms;
        return false;
#endif
    }

    [[nodiscard]] static bool SendAndReceive(
        std::string_view uds_path,
        std::string_view frame_payload,
        std::string& out_reply,
        int timeout_ms = 500) {
#ifndef __EMSCRIPTEN__
        if (!IsAllowedAdjacentSocketPath(uds_path)) {
            return false;
        }
        const int fd = ::socket(AF_UNIX, SOCK_STREAM, 0);
        if (fd < 0) {
            return false;
        }
        detail::ConfigureSocketNoSigpipe(fd);

        sockaddr_un addr{};
        addr.sun_family = AF_UNIX;
        std::memcpy(addr.sun_path, uds_path.data(), uds_path.size());
        addr.sun_path[uds_path.size()] = '\0';

        if (::connect(fd, reinterpret_cast<const sockaddr*>(&addr), static_cast<socklen_t>(sizeof(addr))) != 0) {
            ::close(fd);
            return false;
        }
        const bool ok = WriteFrame(fd, frame_payload) && ReadFrame(fd, out_reply, timeout_ms);
        ::close(fd);
        return ok;
#else
        (void)uds_path;
        (void)frame_payload;
        (void)out_reply;
        (void)timeout_ms;
        return false;
#endif
    }
};

class UdsServerSocket {
public:
    UdsServerSocket() = default;
    ~UdsServerSocket() { Close(); }

    UdsServerSocket(const UdsServerSocket&) = delete;
    UdsServerSocket& operator=(const UdsServerSocket&) = delete;

    [[nodiscard]] bool Listen(std::string_view uds_path) {
#ifndef __EMSCRIPTEN__
        Close();
        if (!IsAllowedAdjacentSocketPath(uds_path)) {
            return false;
        }
        const int fd = ::socket(AF_UNIX, SOCK_STREAM, 0);
        if (fd < 0) {
            return false;
        }
        detail::ConfigureSocketNoSigpipe(fd);

        sockaddr_un addr{};
        addr.sun_family = AF_UNIX;
        std::memcpy(addr.sun_path, uds_path.data(), uds_path.size());
        addr.sun_path[uds_path.size()] = '\0';

        const std::string path_str(uds_path);
        ::unlink(path_str.c_str());

        if (::bind(fd, reinterpret_cast<const sockaddr*>(&addr), static_cast<socklen_t>(sizeof(addr))) != 0) {
            ::close(fd);
            return false;
        }
        (void)::chmod(path_str.c_str(), 0660);
        if (::listen(fd, 16) != 0) {
            ::close(fd);
            ::unlink(path_str.c_str());
            return false;
        }
        const int flags = ::fcntl(fd, F_GETFL, 0);
        if (flags >= 0) {
            (void)::fcntl(fd, F_SETFL, flags | O_NONBLOCK);
        }
        listen_fd_ = fd;
        socket_path_ = path_str;
        return true;
#else
        (void)uds_path;
        return false;
#endif
    }

    template <typename HandlerFn>
    bool StepAcceptAndProcessOnce(int timeout_ms, HandlerFn&& handler) {
#ifndef __EMSCRIPTEN__
        if (listen_fd_ < 0) {
            return false;
        }
        struct pollfd pfd{};
        pfd.fd = listen_fd_;
        pfd.events = POLLIN;
        const int prc = ::poll(&pfd, 1U, timeout_ms);
        if (prc <= 0 || (pfd.revents & POLLIN) == 0) {
            return false;
        }
        const int client_fd = ::accept(listen_fd_, nullptr, nullptr);
        if (client_fd < 0) {
            return false;
        }
        detail::ConfigureSocketNoSigpipe(client_fd);
        const int cflags = ::fcntl(client_fd, F_GETFL, 0);
        if (cflags >= 0) {
            (void)::fcntl(client_fd, F_SETFL, cflags & ~O_NONBLOCK);
        }
        std::string frame;
        bool handled = false;
        if (UdsClientSocket::ReadFrame(client_fd, frame, timeout_ms > 0 ? timeout_ms : 500)) {
            const std::string reply = handler(std::string_view(frame));
            handled = UdsClientSocket::WriteFrame(client_fd, reply);
        }
        ::close(client_fd);
        return handled;
#else
        (void)timeout_ms;
        (void)handler;
        return false;
#endif
    }

    void Close() noexcept {
#ifndef __EMSCRIPTEN__
        if (listen_fd_ >= 0) {
            ::close(listen_fd_);
            listen_fd_ = -1;
        }
        if (!socket_path_.empty()) {
            ::unlink(socket_path_.c_str());
            socket_path_.clear();
        }
#endif
    }

    [[nodiscard]] bool IsListening() const noexcept { return listen_fd_ >= 0; }
    [[nodiscard]] const std::string& SocketPath() const noexcept { return socket_path_; }

private:
    int                      listen_fd_{-1};
    [[maybe_unused]] uint32_t reserved_pad_{0U};
    std::string              socket_path_{};
};

// ============================================================================
// Sprint 32 (SS-EP7-007): Strict Inward L7->L6->L5->L4->L3->L2->UHAI
// Migration Wave UDS Framing & 5-Hop Relay Pipeline (Zero Non-Adjacent Hops)
// ============================================================================

inline constexpr std::string_view kMigrationWaveFramePrefix  = "MIGWAVE_V1|";
inline constexpr std::string_view kPollMigrationWaveCmd    = "POLL_MIGRATION_WAVE";
inline constexpr std::string_view kPotwAttestationFramePrefix = "POTW_ATTEST|";
inline constexpr std::string_view kFranchiseDeltaFramePrefix  = "FRANCHISE_DELTA|";
inline constexpr std::string_view kBeaconDemoteFramePrefix    = "BEACON_DEMOTE|";
inline constexpr std::string_view kCanaryProofFramePrefix     = "CANARY_PROOF|";
inline constexpr std::string_view kDetoxBundleFramePrefix     = "DETOX_BUNDLE|";
inline constexpr std::string_view kShimFaultFramePrefix       = "SHIM_FAULT|";
inline constexpr std::string_view kNfcVouchFramePrefix        = "NFC_VOUCH|";
inline constexpr std::string_view kSanctuaryGrantFramePrefix  = "SANCTUARY_GRANT|";

namespace detail_mig {

inline void AppendU64(std::string& out, uint64_t v) {
    if (v == 0ULL) {
        out.push_back('0');
        return;
    }
    char buf[24]{};
    size_t n = 0U;
    while (v > 0ULL) {
        buf[n++] = static_cast<char>('0' + (v % 10ULL));
        v /= 10ULL;
    }
    while (n > 0U) {
        out.push_back(buf[--n]);
    }
}

inline void AppendI64(std::string& out, int64_t v) {
    if (v < 0LL) {
        out.push_back('-');
        AppendU64(out, static_cast<uint64_t>(-(v + 1LL)) + 1ULL);
        return;
    }
    AppendU64(out, static_cast<uint64_t>(v));
}

[[nodiscard]] inline bool ParseU64(std::string_view tok, uint64_t& out) noexcept {
    if (tok.empty()) {
        return false;
    }
    uint64_t acc = 0ULL;
    for (unsigned char c : tok) {
        if (c < '0' || c > '9') {
            return false;
        }
        const uint64_t d = static_cast<uint64_t>(c - '0');
        if (acc > (UINT64_MAX - d) / 10ULL) {
            return false;
        }
        acc = acc * 10ULL + d;
    }
    out = acc;
    return true;
}

[[nodiscard]] inline bool ParseI64(std::string_view tok, int64_t& out) noexcept {
    if (tok.empty()) {
        return false;
    }
    bool neg = false;
    if (tok.front() == '-') {
        neg = true;
        tok.remove_prefix(1U);
    }
    uint64_t mag = 0ULL;
    if (!ParseU64(tok, mag)) {
        return false;
    }
    if (!neg) {
        if (mag > static_cast<uint64_t>(INT64_MAX)) {
            return false;
        }
        out = static_cast<int64_t>(mag);
        return true;
    }
    if (mag > static_cast<uint64_t>(INT64_MAX) + 1ULL) {
        return false;
    }
    if (mag == static_cast<uint64_t>(INT64_MAX) + 1ULL) {
        out = INT64_MIN;
    } else {
        out = -static_cast<int64_t>(mag);
    }
    return true;
}

} // namespace detail_mig

[[nodiscard]] inline bool EncodeMigrationWaveUdsFrame(
    uint8_t src_layer,
    uint8_t dst_layer,
    const oasis::uhai::MigrationWaveArrivalEvent& ev,
    std::string& out_frame) {
    if (!IsValidAdjacentLayerHop(src_layer, dst_layer) ||
        src_layer != static_cast<uint8_t>(dst_layer + 1U)) {
        return false;
    }
    out_frame.clear();
    out_frame.reserve(128U);
    out_frame.append(kMigrationWaveFramePrefix);
    detail_mig::AppendU64(out_frame, src_layer);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, dst_layer);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, ev.timestamp_hlc);
    out_frame.push_back('|');
    detail_mig::AppendI64(out_frame, ev.caloric_deficit_uj);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, ev.wave_id);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, ev.deterministic_seed);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, ev.legacy_distress_bp);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, ev.initial_stress_mean_bp);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, ev.cohort_size);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, ev.initial_trust_ring);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, ev.trigger_reason_code);
    return true;
}

[[nodiscard]] inline bool DecodeMigrationWaveUdsFrame(
    std::string_view frame,
    uint8_t& out_src,
    uint8_t& out_dst,
    oasis::uhai::MigrationWaveArrivalEvent& out_ev) noexcept {
    if (frame.rfind(kMigrationWaveFramePrefix, 0U) != 0U) {
        return false;
    }
    frame.remove_prefix(kMigrationWaveFramePrefix.size());

    std::array<std::string_view, 11> fields{};
    for (size_t i = 0U; i < 11U; ++i) {
        const size_t sep = frame.find('|');
        if (i < 10U && sep == std::string_view::npos) {
            return false;
        }
        if (i < 10U) {
            fields[i] = frame.substr(0U, sep);
            frame.remove_prefix(sep + 1U);
        } else {
            if (sep != std::string_view::npos) {
                return false;
            }
            fields[i] = frame;
        }
    }

    uint64_t src_v = 0ULL;
    uint64_t dst_v = 0ULL;
    uint64_t hlc_v = 0ULL;
    int64_t  cal_v = 0LL;
    uint64_t wid_v = 0ULL;
    uint64_t seed_v = 0ULL;
    uint64_t dis_v = 0ULL;
    uint64_t str_v = 0ULL;
    uint64_t coh_v = 0ULL;
    uint64_t rng_v = 0ULL;
    uint64_t rsn_v = 0ULL;

    if (!detail_mig::ParseU64(fields[0], src_v) ||
        !detail_mig::ParseU64(fields[1], dst_v) ||
        !detail_mig::ParseU64(fields[2], hlc_v) ||
        !detail_mig::ParseI64(fields[3], cal_v) ||
        !detail_mig::ParseU64(fields[4], wid_v) ||
        !detail_mig::ParseU64(fields[5], seed_v) ||
        !detail_mig::ParseU64(fields[6], dis_v) ||
        !detail_mig::ParseU64(fields[7], str_v) ||
        !detail_mig::ParseU64(fields[8], coh_v) ||
        !detail_mig::ParseU64(fields[9], rng_v) ||
        !detail_mig::ParseU64(fields[10], rsn_v)) {
        return false;
    }

    if (src_v > 7ULL || dst_v > 7ULL) {
        return false;
    }
    out_src = static_cast<uint8_t>(src_v);
    out_dst = static_cast<uint8_t>(dst_v);
    if (!IsValidAdjacentLayerHop(out_src, out_dst) ||
        out_src != static_cast<uint8_t>(out_dst + 1U)) {
        return false;
    }

    out_ev = oasis::uhai::MigrationWaveArrivalEvent{};
    out_ev.timestamp_hlc = hlc_v;
    out_ev.caloric_deficit_uj = cal_v;
    out_ev.wave_id = static_cast<uint32_t>(wid_v);
    out_ev.deterministic_seed = static_cast<uint32_t>(seed_v);
    out_ev.legacy_distress_bp = static_cast<uint32_t>(dis_v <= 10'000ULL ? dis_v : 10'000ULL);
    out_ev.initial_stress_mean_bp = static_cast<uint32_t>(str_v <= 10'000ULL ? str_v : 10'000ULL);
    out_ev.cohort_size = static_cast<uint16_t>((coh_v < 1ULL) ? 1ULL : ((coh_v > 12ULL) ? 12ULL : coh_v));
    out_ev.initial_trust_ring = (rng_v >= 6ULL || rng_v == 0ULL) ? 6U : static_cast<uint8_t>(rng_v);
    out_ev.trigger_reason_code = static_cast<uint8_t>((rsn_v >= 1ULL && rsn_v <= 3ULL) ? rsn_v : 1ULL);
    out_ev.reserved = 0U;
    return true;
}

struct alignas(8) MigrationPipelineRelayReport {
    uint64_t hops_traversed{0ULL};
    uint32_t decoded_distress_bp{0U};
    uint16_t decoded_cohort_size{0U};
    uint8_t  ring_assigned{6U};
    bool     rejected_non_adjacent{false};
    bool     terminated_in_uhai{false};
    bool     all_hops_ok{false};
    [[maybe_unused]] uint8_t pad_0_[6]{0U};
};
static_assert(sizeof(MigrationPipelineRelayReport) == 24,
              "MigrationPipelineRelayReport must be 24 bytes.");
static_assert(alignof(MigrationPipelineRelayReport) == 8,
              "MigrationPipelineRelayReport must align to 8 bytes.");

class UdsInwardMigrationWavePipeline {
public:
    static constexpr std::array<std::string_view, 5> kCanonicalInwardSockets = {
        "l6_l7.sock",
        "l5_l6.sock",
        "l4_l5.sock",
        "l3_l4.sock",
        "l2_l3.sock"
    };

    [[nodiscard]] static bool RelaySingleHopOverSocketPair(
        uint8_t src_layer,
        uint8_t dst_layer,
        std::string_view sock_path,
        const oasis::uhai::MigrationWaveArrivalEvent& in_ev,
        oasis::uhai::MigrationWaveArrivalEvent& out_ev) {
        if (!IsAllowedAdjacentSocketPath(sock_path) ||
            !IsValidAdjacentLayerHop(src_layer, dst_layer) ||
            src_layer != static_cast<uint8_t>(dst_layer + 1U)) {
            return false;
        }
#ifndef __EMSCRIPTEN__
        std::string encoded;
        if (!EncodeMigrationWaveUdsFrame(src_layer, dst_layer, in_ev, encoded)) {
            return false;
        }
        int sv[2]{-1, -1};
        if (::socketpair(AF_UNIX, SOCK_STREAM, 0, sv) != 0) {
            return false;
        }
        detail::ConfigureSocketNoSigpipe(sv[0]);
        detail::ConfigureSocketNoSigpipe(sv[1]);

        bool ok = UdsClientSocket::WriteFrame(sv[0], encoded);
        std::string rx;
        if (ok) {
            ok = UdsClientSocket::ReadFrame(sv[1], rx, 500);
        }
        uint8_t rx_src = 0U;
        uint8_t rx_dst = 0U;
        if (ok) {
            ok = DecodeMigrationWaveUdsFrame(rx, rx_src, rx_dst, out_ev);
        }
        if (ok) {
            ok = (rx_src == src_layer && rx_dst == dst_layer);
            if (dst_layer == 5U) {
                // Layer 5 (col-kmsd) assigns Ring R6 onboarding status
                out_ev.initial_trust_ring = 6U;
            }
            (void)UdsClientSocket::WriteFrame(sv[1], "ACK|INWARD_MIGWAVE");
            std::string ack;
            (void)UdsClientSocket::ReadFrame(sv[0], ack, 500);
        }
        ::close(sv[0]);
        ::close(sv[1]);
        return ok;
#else
        (void)in_ev;
        (void)out_ev;
        return false;
#endif
    }

    [[nodiscard]] static MigrationPipelineRelayReport ExecuteFiveHopInwardRelay(
        const oasis::uhai::MigrationWaveArrivalEvent& seed_ev,
        oasis::uhai::UhaiMigrationWaveChannel* opt_uhai_channel = nullptr,
        const std::array<std::string_view, 5>* opt_socket_names = nullptr,
        oasis::uhai::MigrationWaveArrivalEvent* opt_terminal_ev = nullptr) {
        MigrationPipelineRelayReport rep{};
        const auto& socks = (opt_socket_names != nullptr) ? *opt_socket_names : kCanonicalInwardSockets;

        static constexpr std::array<std::pair<uint8_t, uint8_t>, 5> kHops = {{
            {7U, 6U},
            {6U, 5U},
            {5U, 4U},
            {4U, 3U},
            {3U, 2U}
        }};

        oasis::uhai::MigrationWaveArrivalEvent cur = seed_ev;
        for (size_t i = 0U; i < 5U; ++i) {
            if (!IsAllowedAdjacentSocketPath(socks[i])) {
                rep.rejected_non_adjacent = true;
                return rep;
            }
            oasis::uhai::MigrationWaveArrivalEvent next{};
            if (!RelaySingleHopOverSocketPair(kHops[i].first, kHops[i].second, socks[i], cur, next)) {
                rep.rejected_non_adjacent = !IsAllowedAdjacentSocketPath(socks[i]);
                return rep;
            }
            cur = next;
            ++rep.hops_traversed;
        }

        if (opt_uhai_channel != nullptr && opt_uhai_channel->IsValid()) {
            rep.terminated_in_uhai = opt_uhai_channel->Push(cur);
        }
        rep.decoded_distress_bp = cur.legacy_distress_bp;
        rep.decoded_cohort_size = cur.cohort_size;
        rep.ring_assigned       = cur.initial_trust_ring;
        rep.all_hops_ok         = (rep.hops_traversed == 5ULL);
        if (opt_terminal_ev != nullptr) {
            *opt_terminal_ev = cur;
        }
        return rep;
    }

    [[nodiscard]] static bool RelaySingleHopOverNamedSocket(
        uint8_t src_layer,
        uint8_t dst_layer,
        std::string_view uds_path,
        const oasis::uhai::MigrationWaveArrivalEvent& in_ev,
        oasis::uhai::MigrationWaveArrivalEvent& out_ev) {
        if (!IsAllowedAdjacentSocketPath(uds_path) ||
            !IsValidAdjacentLayerHop(src_layer, dst_layer) ||
            src_layer != static_cast<uint8_t>(dst_layer + 1U)) {
            return false;
        }
#ifndef __EMSCRIPTEN__
        std::string encoded;
        if (!EncodeMigrationWaveUdsFrame(src_layer, dst_layer, in_ev, encoded)) {
            return false;
        }
        UdsServerSocket srv;
        if (!srv.Listen(uds_path)) {
            return false;
        }
        // Perform non-blocking client connect + server accept single-hop transfer
        const int cfd = ::socket(AF_UNIX, SOCK_STREAM, 0);
        if (cfd < 0) {
            return false;
        }
        detail::ConfigureSocketNoSigpipe(cfd);
        sockaddr_un addr{};
        addr.sun_family = AF_UNIX;
        std::memcpy(addr.sun_path, uds_path.data(), uds_path.size());
        addr.sun_path[uds_path.size()] = '\0';
        const int cflags = ::fcntl(cfd, F_GETFL, 0);
        if (cflags >= 0) {
            (void)::fcntl(cfd, F_SETFL, cflags | O_NONBLOCK);
        }
        if (::connect(cfd, reinterpret_cast<const sockaddr*>(&addr), static_cast<socklen_t>(sizeof(addr))) != 0 &&
            errno != EINPROGRESS) {
            ::close(cfd);
            return false;
        }
        const bool wr = UdsClientSocket::WriteFrame(cfd, encoded);
        bool decoded_ok = false;
        const bool served = srv.StepAcceptAndProcessOnce(250, [&](std::string_view rx) {
            uint8_t s = 0U, d = 0U;
            if (DecodeMigrationWaveUdsFrame(rx, s, d, out_ev) && s == src_layer && d == dst_layer) {
                if (dst_layer == 5U) {
                    out_ev.initial_trust_ring = 6U;
                }
                decoded_ok = true;
                return std::string("ACK|INWARD_MIGWAVE");
            }
            return std::string("ERR|INVALID_MIGWAVE");
        });
        std::string reply;
        if (wr && served) {
            (void)UdsClientSocket::ReadFrame(cfd, reply, 250);
        }
        ::close(cfd);
        srv.Close();
        return wr && served && decoded_ok;
#else
        (void)in_ev;
        (void)out_ev;
        return false;
#endif
    }
};

// ============================================================================
// Sprint 34 (EPIC-11 / SS-EP5-007 / SS-EP12-002): Outward PoTW Attestation &
// Inward Franchise Delta Adjacent UDS Frame Codecs (Zero-Float, Zero-Skip)
// ============================================================================

[[nodiscard]] inline bool EncodePotwAttestationUdsFrame(
    uint8_t      src_layer,
    uint8_t      dst_layer,
    uint64_t     migrant_did_hash,
    uint16_t     sheltered_days,
    int64_t      sweat_equity_uj,
    uint64_t     timestamp_hlc,
    std::string& out_frame
) {
    if (!IsValidAdjacentLayerHop(src_layer, dst_layer) ||
        dst_layer != static_cast<uint8_t>(src_layer + 1U)) {
        return false;
    }
    out_frame.clear();
    out_frame.reserve(96U);
    out_frame.append(kPotwAttestationFramePrefix);
    detail_mig::AppendU64(out_frame, src_layer);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, dst_layer);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, migrant_did_hash);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, sheltered_days);
    out_frame.push_back('|');
    detail_mig::AppendI64(out_frame, sweat_equity_uj);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, timestamp_hlc);
    return true;
}

[[nodiscard]] inline bool DecodePotwAttestationUdsFrame(
    std::string_view frame,
    uint8_t&         out_src,
    uint8_t&         out_dst,
    uint64_t&        out_migrant_did_hash,
    uint16_t&        out_sheltered_days,
    int64_t&         out_sweat_equity_uj,
    uint64_t&        out_timestamp_hlc
) noexcept {
    if (frame.rfind(kPotwAttestationFramePrefix, 0U) != 0U) {
        return false;
    }
    frame.remove_prefix(kPotwAttestationFramePrefix.size());

    std::array<std::string_view, 6> fields{};
    for (size_t i = 0U; i < 6U; ++i) {
        const size_t sep = frame.find('|');
        if (i < 5U && sep == std::string_view::npos) {
            return false;
        }
        if (i < 5U) {
            fields[i] = frame.substr(0U, sep);
            frame.remove_prefix(sep + 1U);
        } else {
            if (sep != std::string_view::npos) {
                return false;
            }
            fields[i] = frame;
        }
    }

    uint64_t src_v  = 0ULL;
    uint64_t dst_v  = 0ULL;
    uint64_t hash_v = 0ULL;
    uint64_t days_v = 0ULL;
    int64_t  eq_v   = 0LL;
    uint64_t hlc_v  = 0ULL;
    if (!detail_mig::ParseU64(fields[0], src_v) ||
        !detail_mig::ParseU64(fields[1], dst_v) ||
        !detail_mig::ParseU64(fields[2], hash_v) ||
        !detail_mig::ParseU64(fields[3], days_v) ||
        !detail_mig::ParseI64(fields[4], eq_v) ||
        !detail_mig::ParseU64(fields[5], hlc_v)) {
        return false;
    }
    if (src_v > 7ULL || dst_v > 7ULL || days_v > 65535ULL) {
        return false;
    }
    out_src = static_cast<uint8_t>(src_v);
    out_dst = static_cast<uint8_t>(dst_v);
    if (!IsValidAdjacentLayerHop(out_src, out_dst) ||
        out_dst != static_cast<uint8_t>(out_src + 1U)) {
        return false;
    }
    out_migrant_did_hash = hash_v;
    out_sheltered_days   = static_cast<uint16_t>(days_v);
    out_sweat_equity_uj  = eq_v;
    out_timestamp_hlc    = hlc_v;
    return true;
}

[[nodiscard]] inline bool EncodeFranchiseDeltaUdsFrame(
    uint8_t      src_layer,
    uint8_t      dst_layer,
    uint64_t     parent_cid_hash,
    uint64_t     fork_cid_hash,
    uint32_t     haccp_temp_mk,
    uint32_t     cold_chain_temp_mk,
    uint8_t      loto_locked,
    std::string& out_frame
) {
    if (!IsValidAdjacentLayerHop(src_layer, dst_layer) ||
        src_layer != static_cast<uint8_t>(dst_layer + 1U)) {
        return false;
    }
    out_frame.clear();
    out_frame.reserve(96U);
    out_frame.append(kFranchiseDeltaFramePrefix);
    detail_mig::AppendU64(out_frame, src_layer);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, dst_layer);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, parent_cid_hash);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, fork_cid_hash);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, haccp_temp_mk);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, cold_chain_temp_mk);
    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, loto_locked);
    return true;
}

[[nodiscard]] inline bool DecodeFranchiseDeltaUdsFrame(
    std::string_view frame,
    uint8_t&         out_src,
    uint8_t&         out_dst,
    uint64_t&        out_parent_cid_hash,
    uint64_t&        out_fork_cid_hash,
    uint32_t&        out_haccp_temp_mk,
    uint32_t&        out_cold_chain_temp_mk,
    uint8_t&         out_loto_locked
) noexcept {
    if (frame.rfind(kFranchiseDeltaFramePrefix, 0U) != 0U) {
        return false;
    }
    frame.remove_prefix(kFranchiseDeltaFramePrefix.size());

    std::array<std::string_view, 7> fields{};
    for (size_t i = 0U; i < 7U; ++i) {
        const size_t sep = frame.find('|');
        if (i < 6U && sep == std::string_view::npos) {
            return false;
        }
        if (i < 6U) {
            fields[i] = frame.substr(0U, sep);
            frame.remove_prefix(sep + 1U);
        } else {
            if (sep != std::string_view::npos) {
                return false;
            }
            fields[i] = frame;
        }
    }

    uint64_t src_v   = 0ULL;
    uint64_t dst_v   = 0ULL;
    uint64_t par_v   = 0ULL;
    uint64_t fork_v  = 0ULL;
    uint64_t haccp_v = 0ULL;
    uint64_t cold_v  = 0ULL;
    uint64_t loto_v  = 0ULL;
    if (!detail_mig::ParseU64(fields[0], src_v) ||
        !detail_mig::ParseU64(fields[1], dst_v) ||
        !detail_mig::ParseU64(fields[2], par_v) ||
        !detail_mig::ParseU64(fields[3], fork_v) ||
        !detail_mig::ParseU64(fields[4], haccp_v) ||
        !detail_mig::ParseU64(fields[5], cold_v) ||
        !detail_mig::ParseU64(fields[6], loto_v)) {
        return false;
    }
    if (src_v > 7ULL || dst_v > 7ULL || haccp_v > UINT32_MAX || cold_v > UINT32_MAX || loto_v > 255ULL) {
        return false;
    }
    out_src = static_cast<uint8_t>(src_v);
    out_dst = static_cast<uint8_t>(dst_v);
    if (!IsValidAdjacentLayerHop(out_src, out_dst) ||
        out_src != static_cast<uint8_t>(out_dst + 1U)) {
        return false;
    }
    out_parent_cid_hash    = par_v;
    out_fork_cid_hash      = fork_v;
    out_haccp_temp_mk      = static_cast<uint32_t>(haccp_v);
    out_cold_chain_temp_mk = static_cast<uint32_t>(cold_v);
    out_loto_locked        = static_cast<uint8_t>(loto_v);
    return true;
}

// ============================================================================
// Wave A Round 1 (SS9-W1-001/002/005): BEACON_DEMOTE|, CANARY_PROOF|, DETOX_BUNDLE|
// ============================================================================

[[nodiscard]] inline bool EncodeBeaconDemoteUdsFrame(
    uint8_t      src_layer,
    uint8_t      dst_layer,
    uint64_t     beacon_uid,
    uint32_t     shred_latency_us,
    uint16_t     fiat_minted_bp,
    uint64_t     timestamp_hlc,
    std::string& out_frame
) {
    if (!IsValidAdjacentLayerHop(src_layer, dst_layer)) {
        return false;
    }
    out_frame.clear();
    out_frame.reserve(96U);
    out_frame.append(kBeaconDemoteFramePrefix);
    detail_mig::AppendU64(out_frame, src_layer);      out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, dst_layer);      out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, beacon_uid);     out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, shred_latency_us); out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, fiat_minted_bp); out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, timestamp_hlc);
    return true;
}

[[nodiscard]] inline bool DecodeBeaconDemoteUdsFrame(
    std::string_view frame,
    uint8_t&         out_src,
    uint8_t&         out_dst,
    uint64_t&        out_beacon_uid,
    uint32_t&        out_shred_latency_us,
    uint16_t&        out_fiat_minted_bp,
    uint64_t&        out_timestamp_hlc
) noexcept {
    if (frame.rfind(kBeaconDemoteFramePrefix, 0U) != 0U) {
        return false;
    }
    frame.remove_prefix(kBeaconDemoteFramePrefix.size());
    std::array<std::string_view, 6> fields{};
    for (size_t i = 0U; i < 6U; ++i) {
        const size_t sep = frame.find('|');
        if (i < 5U && sep == std::string_view::npos) return false;
        if (i < 5U) { fields[i] = frame.substr(0U, sep); frame.remove_prefix(sep + 1U); }
        else { if (sep != std::string_view::npos) return false; fields[i] = frame; }
    }
    uint64_t s = 0ULL, d = 0ULL, b = 0ULL, us = 0ULL, fp = 0ULL, hlc = 0ULL;
    if (!detail_mig::ParseU64(fields[0], s) || !detail_mig::ParseU64(fields[1], d) ||
        !detail_mig::ParseU64(fields[2], b) || !detail_mig::ParseU64(fields[3], us) ||
        !detail_mig::ParseU64(fields[4], fp) || !detail_mig::ParseU64(fields[5], hlc)) {
        return false;
    }
    if (s > 7ULL || d > 7ULL || us > UINT32_MAX || fp > 65535ULL ||
        !IsValidAdjacentLayerHop(static_cast<uint8_t>(s), static_cast<uint8_t>(d))) {
        return false;
    }
    out_src              = static_cast<uint8_t>(s);
    out_dst              = static_cast<uint8_t>(d);
    out_beacon_uid       = b;
    out_shred_latency_us = static_cast<uint32_t>(us);
    out_fiat_minted_bp   = static_cast<uint16_t>(fp);
    out_timestamp_hlc    = hlc;
    return true;
}

[[nodiscard]] inline bool EncodeCanaryProofUdsFrame(
    uint8_t      src_layer,
    uint8_t      dst_layer,
    uint64_t     node_id_hash,
    uint32_t     f_zero_bp,
    uint32_t     hydronic_recovery_bp,
    uint64_t     sim_ticks,
    std::string& out_frame
) {
    if (!IsValidAdjacentLayerHop(src_layer, dst_layer)) {
        return false;
    }
    out_frame.clear();
    out_frame.reserve(96U);
    out_frame.append(kCanaryProofFramePrefix);
    detail_mig::AppendU64(out_frame, src_layer);            out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, dst_layer);            out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, node_id_hash);         out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, f_zero_bp);            out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, hydronic_recovery_bp); out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, sim_ticks);
    return true;
}

[[nodiscard]] inline bool DecodeCanaryProofUdsFrame(
    std::string_view frame,
    uint8_t&         out_src,
    uint8_t&         out_dst,
    uint64_t&        out_node_id_hash,
    uint32_t&        out_f_zero_bp,
    uint32_t&        out_hydronic_recovery_bp,
    uint64_t&        out_sim_ticks
) noexcept {
    if (frame.rfind(kCanaryProofFramePrefix, 0U) != 0U) {
        return false;
    }
    frame.remove_prefix(kCanaryProofFramePrefix.size());
    std::array<std::string_view, 6> fields{};
    for (size_t i = 0U; i < 6U; ++i) {
        const size_t sep = frame.find('|');
        if (i < 5U && sep == std::string_view::npos) return false;
        if (i < 5U) { fields[i] = frame.substr(0U, sep); frame.remove_prefix(sep + 1U); }
        else { if (sep != std::string_view::npos) return false; fields[i] = frame; }
    }
    uint64_t s = 0ULL, d = 0ULL, nh = 0ULL, fz = 0ULL, hr = 0ULL, tk = 0ULL;
    if (!detail_mig::ParseU64(fields[0], s) || !detail_mig::ParseU64(fields[1], d) ||
        !detail_mig::ParseU64(fields[2], nh) || !detail_mig::ParseU64(fields[3], fz) ||
        !detail_mig::ParseU64(fields[4], hr) || !detail_mig::ParseU64(fields[5], tk)) {
        return false;
    }
    if (s > 7ULL || d > 7ULL || fz > UINT32_MAX || hr > UINT32_MAX ||
        !IsValidAdjacentLayerHop(static_cast<uint8_t>(s), static_cast<uint8_t>(d))) {
        return false;
    }
    out_src                  = static_cast<uint8_t>(s);
    out_dst                  = static_cast<uint8_t>(d);
    out_node_id_hash         = nh;
    out_f_zero_bp            = static_cast<uint32_t>(fz);
    out_hydronic_recovery_bp = static_cast<uint32_t>(hr);
    out_sim_ticks            = tk;
    return true;
}

[[nodiscard]] inline bool EncodeDetoxBundleUdsFrame(
    uint8_t      src_layer,
    uint8_t      dst_layer,
    uint64_t     bundle_uid,
    uint32_t     telemetry_flags_mask,
    uint32_t     drm_tether_flags,
    uint64_t     timestamp_hlc,
    std::string& out_frame
) {
    if (!IsValidAdjacentLayerHop(src_layer, dst_layer)) {
        return false;
    }
    out_frame.clear();
    out_frame.reserve(96U);
    out_frame.append(kDetoxBundleFramePrefix);
    detail_mig::AppendU64(out_frame, src_layer);            out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, dst_layer);            out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, bundle_uid);           out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, telemetry_flags_mask); out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, drm_tether_flags);     out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, timestamp_hlc);
    return true;
}

[[nodiscard]] inline bool DecodeDetoxBundleUdsFrame(
    std::string_view frame,
    uint8_t&         out_src,
    uint8_t&         out_dst,
    uint64_t&        out_bundle_uid,
    uint32_t&        out_telemetry_flags_mask,
    uint32_t&        out_drm_tether_flags,
    uint64_t&        out_timestamp_hlc
) noexcept {
    if (frame.rfind(kDetoxBundleFramePrefix, 0U) != 0U) {
        return false;
    }
    frame.remove_prefix(kDetoxBundleFramePrefix.size());
    std::array<std::string_view, 6> fields{};
    for (size_t i = 0U; i < 6U; ++i) {
        const size_t sep = frame.find('|');
        if (i < 5U && sep == std::string_view::npos) return false;
        if (i < 5U) { fields[i] = frame.substr(0U, sep); frame.remove_prefix(sep + 1U); }
        else { if (sep != std::string_view::npos) return false; fields[i] = frame; }
    }
    uint64_t s = 0ULL, d = 0ULL, bu = 0ULL, tm = 0ULL, df = 0ULL, hlc = 0ULL;
    if (!detail_mig::ParseU64(fields[0], s) || !detail_mig::ParseU64(fields[1], d) ||
        !detail_mig::ParseU64(fields[2], bu) || !detail_mig::ParseU64(fields[3], tm) ||
        !detail_mig::ParseU64(fields[4], df) || !detail_mig::ParseU64(fields[5], hlc)) {
        return false;
    }
    if (s > 7ULL || d > 7ULL || tm > UINT32_MAX || df > UINT32_MAX ||
        !IsValidAdjacentLayerHop(static_cast<uint8_t>(s), static_cast<uint8_t>(d))) {
        return false;
    }
    out_src                  = static_cast<uint8_t>(s);
    out_dst                  = static_cast<uint8_t>(d);
    out_bundle_uid           = bu;
    out_telemetry_flags_mask = static_cast<uint32_t>(tm);
    out_drm_tether_flags     = static_cast<uint32_t>(df);
    out_timestamp_hlc        = hlc;
    return true;
}

// ============================================================================
// Wave A Round 2 (SS9-W2-001..002): SHIM_FAULT|, NFC_VOUCH|, SANCTUARY_GRANT|
// ============================================================================

[[nodiscard]] inline bool EncodeShimFaultUdsFrame(
    uint8_t      src_layer,
    uint8_t      dst_layer,
    uint32_t     sensor_device_id,
    uint8_t      hardware_fleet_tier,
    uint32_t     keepalive_gap_ms,
    uint8_t      fault_active,
    uint64_t     timestamp_hlc,
    std::string& out_frame
) {
    if (!IsValidAdjacentLayerHop(src_layer, dst_layer)) {
        return false;
    }
    out_frame.clear();
    out_frame.reserve(96U);
    out_frame.append(kShimFaultFramePrefix);
    detail_mig::AppendU64(out_frame, src_layer);           out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, dst_layer);           out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, sensor_device_id);    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, hardware_fleet_tier); out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, keepalive_gap_ms);    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, fault_active);        out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, timestamp_hlc);
    return true;
}

[[nodiscard]] inline bool DecodeShimFaultUdsFrame(
    std::string_view frame,
    uint8_t&         out_src,
    uint8_t&         out_dst,
    uint32_t&        out_sensor_device_id,
    uint8_t&         out_hardware_fleet_tier,
    uint32_t&        out_keepalive_gap_ms,
    uint8_t&         out_fault_active,
    uint64_t&        out_timestamp_hlc
) noexcept {
    if (frame.rfind(kShimFaultFramePrefix, 0U) != 0U) {
        return false;
    }
    frame.remove_prefix(kShimFaultFramePrefix.size());
    std::array<std::string_view, 7> fields{};
    for (size_t i = 0U; i < 7U; ++i) {
        const size_t sep = frame.find('|');
        if (i < 6U && sep == std::string_view::npos) return false;
        if (i < 6U) { fields[i] = frame.substr(0U, sep); frame.remove_prefix(sep + 1U); }
        else { if (sep != std::string_view::npos) return false; fields[i] = frame; }
    }
    uint64_t s = 0ULL, d = 0ULL, sid = 0ULL, tier = 0ULL, gap = 0ULL, fa = 0ULL, hlc = 0ULL;
    if (!detail_mig::ParseU64(fields[0], s) || !detail_mig::ParseU64(fields[1], d) ||
        !detail_mig::ParseU64(fields[2], sid) || !detail_mig::ParseU64(fields[3], tier) ||
        !detail_mig::ParseU64(fields[4], gap) || !detail_mig::ParseU64(fields[5], fa) ||
        !detail_mig::ParseU64(fields[6], hlc)) {
        return false;
    }
    if (s > 7ULL || d > 7ULL || sid > UINT32_MAX || tier > 255ULL || gap > UINT32_MAX || fa > 255ULL ||
        !IsValidAdjacentLayerHop(static_cast<uint8_t>(s), static_cast<uint8_t>(d))) {
        return false;
    }
    out_src                 = static_cast<uint8_t>(s);
    out_dst                 = static_cast<uint8_t>(d);
    out_sensor_device_id    = static_cast<uint32_t>(sid);
    out_hardware_fleet_tier = static_cast<uint8_t>(tier);
    out_keepalive_gap_ms    = static_cast<uint32_t>(gap);
    out_fault_active        = static_cast<uint8_t>(fa);
    out_timestamp_hlc       = hlc;
    return true;
}

[[nodiscard]] inline bool EncodeNfcVouchUdsFrame(
    uint8_t      src_layer,
    uint8_t      dst_layer,
    uint64_t     applicant_uid,
    uint8_t      sponsor_quorum_k,
    uint16_t     nfc_distance_mm,
    uint32_t     shamir_recovery_ms,
    uint32_t     kappa_eq_bp,
    std::string& out_frame
) {
    if (!IsValidAdjacentLayerHop(src_layer, dst_layer)) {
        return false;
    }
    out_frame.clear();
    out_frame.reserve(96U);
    out_frame.append(kNfcVouchFramePrefix);
    detail_mig::AppendU64(out_frame, src_layer);          out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, dst_layer);          out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, applicant_uid);      out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, sponsor_quorum_k);   out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, nfc_distance_mm);    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, shamir_recovery_ms); out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, kappa_eq_bp);
    return true;
}

[[nodiscard]] inline bool DecodeNfcVouchUdsFrame(
    std::string_view frame,
    uint8_t&         out_src,
    uint8_t&         out_dst,
    uint64_t&        out_applicant_uid,
    uint8_t&         out_sponsor_quorum_k,
    uint16_t&        out_nfc_distance_mm,
    uint32_t&        out_shamir_recovery_ms,
    uint32_t&        out_kappa_eq_bp
) noexcept {
    if (frame.rfind(kNfcVouchFramePrefix, 0U) != 0U) {
        return false;
    }
    frame.remove_prefix(kNfcVouchFramePrefix.size());
    std::array<std::string_view, 7> fields{};
    for (size_t i = 0U; i < 7U; ++i) {
        const size_t sep = frame.find('|');
        if (i < 6U && sep == std::string_view::npos) return false;
        if (i < 6U) { fields[i] = frame.substr(0U, sep); frame.remove_prefix(sep + 1U); }
        else { if (sep != std::string_view::npos) return false; fields[i] = frame; }
    }
    uint64_t s = 0ULL, d = 0ULL, app = 0ULL, qk = 0ULL, mm = 0ULL, ms = 0ULL, kb = 0ULL;
    if (!detail_mig::ParseU64(fields[0], s) || !detail_mig::ParseU64(fields[1], d) ||
        !detail_mig::ParseU64(fields[2], app) || !detail_mig::ParseU64(fields[3], qk) ||
        !detail_mig::ParseU64(fields[4], mm) || !detail_mig::ParseU64(fields[5], ms) ||
        !detail_mig::ParseU64(fields[6], kb)) {
        return false;
    }
    if (s > 7ULL || d > 7ULL || qk > 255ULL || mm > 65535ULL || ms > UINT32_MAX || kb > UINT32_MAX ||
        !IsValidAdjacentLayerHop(static_cast<uint8_t>(s), static_cast<uint8_t>(d))) {
        return false;
    }
    out_src                = static_cast<uint8_t>(s);
    out_dst                = static_cast<uint8_t>(d);
    out_applicant_uid      = app;
    out_sponsor_quorum_k   = static_cast<uint8_t>(qk);
    out_nfc_distance_mm    = static_cast<uint16_t>(mm);
    out_shamir_recovery_ms = static_cast<uint32_t>(ms);
    out_kappa_eq_bp        = static_cast<uint32_t>(kb);
    return true;
}

[[nodiscard]] inline bool EncodeSanctuaryGrantUdsFrame(
    uint8_t      src_layer,
    uint8_t      dst_layer,
    uint64_t     ticket_uid,
    uint8_t      pathway_kind,
    uint8_t      ticket_kind,
    uint32_t     assistive_mask,
    uint64_t     issued_hlc,
    std::string& out_frame
) {
    if (!IsValidAdjacentLayerHop(src_layer, dst_layer)) {
        return false;
    }
    out_frame.clear();
    out_frame.reserve(96U);
    out_frame.append(kSanctuaryGrantFramePrefix);
    detail_mig::AppendU64(out_frame, src_layer);      out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, dst_layer);      out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, ticket_uid);     out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, pathway_kind);   out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, ticket_kind);    out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, assistive_mask); out_frame.push_back('|');
    detail_mig::AppendU64(out_frame, issued_hlc);
    return true;
}

[[nodiscard]] inline bool DecodeSanctuaryGrantUdsFrame(
    std::string_view frame,
    uint8_t&         out_src,
    uint8_t&         out_dst,
    uint64_t&        out_ticket_uid,
    uint8_t&         out_pathway_kind,
    uint8_t&         out_ticket_kind,
    uint32_t&        out_assistive_mask,
    uint64_t&        out_issued_hlc
) noexcept {
    if (frame.rfind(kSanctuaryGrantFramePrefix, 0U) != 0U) {
        return false;
    }
    frame.remove_prefix(kSanctuaryGrantFramePrefix.size());
    std::array<std::string_view, 7> fields{};
    for (size_t i = 0U; i < 7U; ++i) {
        const size_t sep = frame.find('|');
        if (i < 6U && sep == std::string_view::npos) return false;
        if (i < 6U) { fields[i] = frame.substr(0U, sep); frame.remove_prefix(sep + 1U); }
        else { if (sep != std::string_view::npos) return false; fields[i] = frame; }
    }
    uint64_t s = 0ULL, d = 0ULL, tid = 0ULL, pw = 0ULL, tk = 0ULL, am = 0ULL, hlc = 0ULL;
    if (!detail_mig::ParseU64(fields[0], s) || !detail_mig::ParseU64(fields[1], d) ||
        !detail_mig::ParseU64(fields[2], tid) || !detail_mig::ParseU64(fields[3], pw) ||
        !detail_mig::ParseU64(fields[4], tk) || !detail_mig::ParseU64(fields[5], am) ||
        !detail_mig::ParseU64(fields[6], hlc)) {
        return false;
    }
    if (s > 7ULL || d > 7ULL || pw > 255ULL || tk > 255ULL || am > UINT32_MAX ||
        !IsValidAdjacentLayerHop(static_cast<uint8_t>(s), static_cast<uint8_t>(d))) {
        return false;
    }
    out_src            = static_cast<uint8_t>(s);
    out_dst            = static_cast<uint8_t>(d);
    out_ticket_uid     = tid;
    out_pathway_kind   = static_cast<uint8_t>(pw);
    out_ticket_kind    = static_cast<uint8_t>(tk);
    out_assistive_mask = static_cast<uint32_t>(am);
    out_issued_hlc     = hlc;
    return true;
}

} // namespace oasis::stack::ipc

namespace collective::ipc {
using namespace oasis::stack::ipc;
} // namespace collective::ipc
