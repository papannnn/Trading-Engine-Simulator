#pragma once

#include "itch_messages.hpp"
#include <span>
#include <stdint.h>

namespace itch {

class Parser {
public:
    static SystemEvent parseSystemEvent(std::span<const uint8_t> data) {
        SystemEvent event;
        // Stock Locate (2)
        event.stockLocate = readBigEndian(data, 0, 2);
        
        // Tracking Number (2)
        event.trackingNumber = readBigEndian(data, 2, 2);

        // Timestamp (6)
        event.timestamp = readBigEndian(data, 4, 6);

        // EventCode (1)
        event.eventCode = data[10];

        return event;
    }

private:
    static uint64_t readBigEndian(std::span<const uint8_t> data, size_t start, size_t size) {
        uint64_t res = 0;
        for (size_t i = 0; i < size; i++) {
            res = res << 8;
            res |= data[start + i];
        }
        
        return res;
    }
};

};