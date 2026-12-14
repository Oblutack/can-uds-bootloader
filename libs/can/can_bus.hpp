#pragma once
#include "can_frame.hpp"
#include <optional>
#include <chrono>

namespace can {

    class ICanBus{
        public:
        virtual ~ICanBus() = default;
        virtual bool send(const CanFrame &frame) = 0;
        virtual std::optional<CanFrame> receive(std::chrono::milliseconds timeout) = 0;
    };
}