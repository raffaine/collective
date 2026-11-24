#pragma once

#include <array>
#include <cerrno>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <string>
#include <string_view>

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

} // namespace oasis::stack::ipc

namespace collective::ipc {
using namespace oasis::stack::ipc;
} // namespace collective::ipc
