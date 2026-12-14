#pragma once
#include <cstdint>
#include <array>

namespace can {
    
    constexpr uint32_t MAX_STANDARD_ID = 0x7FF;
    constexpr uint8_t MAX_STANDARD_LENGTH = 8;

    struct CanFrame {
        uint32_t id = 0;
        uint8_t length = 0;
        std::array<uint8_t, MAX_STANDARD_LENGTH> data{};
    };
    
    bool is_valid(const CanFrame &frame);
}
