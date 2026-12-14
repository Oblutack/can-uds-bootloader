#pragma once
#include <unistd.h>

namespace can {

    class SocketFd {
        int fd = -1;
    public:
        explicit SocketFd(int fd_) : fd(fd_) {}
        ~SocketFd() { if (fd >= 0) close(fd); }

        SocketFd(const SocketFd&) = delete;
        SocketFd& operator=(const SocketFd&) = delete;

        SocketFd(SocketFd&& other) noexcept : fd(other.fd) {
            other.fd = -1;
        }

        SocketFd& operator=(SocketFd&& other) noexcept {
            if (this != &other) {
                if (fd >= 0) close(fd);
                fd = other.fd;
                other.fd = -1;
            }
            return *this;
        }

        int getfd() const { return fd; }
    };
}
