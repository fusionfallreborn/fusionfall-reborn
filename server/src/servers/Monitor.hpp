#pragma once

#include "core/Core.hpp"

namespace Monitor {
    void recordChat(std::string value);
    void recordBroadcast(std::string value);
    void recordEmail(std::string value);
    void recordNameRequest(std::string value);

    SOCKET init();
    bool acceptConnection(SOCKET, uint16_t);
};
