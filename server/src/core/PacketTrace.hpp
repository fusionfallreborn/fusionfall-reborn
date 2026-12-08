#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

class CNSocket;

namespace PacketTrace {
    void record(CNSocket* sock, const char* direction, uint32_t packetType,
        const void* body, size_t bodySize, const std::string& status,
        size_t expectedSize = 0, bool expectedSizeKnown = false);
}
