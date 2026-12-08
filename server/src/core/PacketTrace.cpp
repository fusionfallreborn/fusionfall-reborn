#include "core/PacketTrace.hpp"

#include "core/CNProtocol.hpp"
#include "core/Packets.hpp"
#include "settings.hpp"

#include <chrono>
#include <ctime>
#include <filesystem>
#include <fstream>
#include <iomanip>
#include <mutex>
#include <sstream>

namespace {
    std::mutex traceMutex;
    std::ofstream traceFile;
    std::string openTracePath;
    size_t traceBytes = 0;
    bool traceCapReported = false;

    std::string jsonEscape(const std::string& value) {
        std::ostringstream out;
        for (unsigned char c : value) {
            switch (c) {
                case '\\': out << "\\\\"; break;
                case '"': out << "\\\""; break;
                case '\b': out << "\\b"; break;
                case '\f': out << "\\f"; break;
                case '\n': out << "\\n"; break;
                case '\r': out << "\\r"; break;
                case '\t': out << "\\t"; break;
                default:
                    if (c < 0x20)
                        out << "\\u" << std::hex << std::setw(4) << std::setfill('0') << (int)c;
                    else
                        out << c;
            }
        }
        return out.str();
    }

    std::string timestampUtc() {
        auto now = std::chrono::system_clock::now();
        auto millis = std::chrono::duration_cast<std::chrono::milliseconds>(
            now.time_since_epoch()).count() % 1000;
        std::time_t time = std::chrono::system_clock::to_time_t(now);
        std::tm utc = {};
#ifdef _WIN32
        gmtime_s(&utc, &time);
#else
        gmtime_r(&time, &utc);
#endif
        std::ostringstream out;
        out << std::put_time(&utc, "%Y-%m-%dT%H:%M:%S")
            << '.' << std::setw(3) << std::setfill('0') << millis << 'Z';
        return out.str();
    }

    uint16_t localPort(CNSocket* socket) {
        sockaddr_in local = {};
        socklen_t length = sizeof(local);
        if (getsockname(socket->sock, reinterpret_cast<sockaddr*>(&local), &length) != 0)
            return 0;
        return ntohs(local.sin_port);
    }

    std::string roleForPort(uint16_t port) {
        if (port == settings::LOGINPORT)
            return "login";
        if (port == settings::SHARDPORT)
            return "shard";
        return "unknown";
    }

    bool sensitivePacket(uint32_t type) {
        const uint32_t direction = packetDirection(type);
        return direction == CL2LS || direction == LS2CL
            || type == P_CL2FE_REQ_PC_ENTER;
    }

    bool ensureTraceFile() {
        if (traceFile.is_open() && openTracePath == settings::PACKETTRACEPATH)
            return true;

        if (traceFile.is_open())
            traceFile.close();
        openTracePath = settings::PACKETTRACEPATH;
        traceBytes = 0;
        traceCapReported = false;

        std::error_code error;
        const auto existing = std::filesystem::file_size(openTracePath, error);
        if (!error)
            traceBytes = static_cast<size_t>(existing);
        traceFile.open(openTracePath, std::ios::app);
        return traceFile.is_open();
    }

    std::string toHex(const void* body, size_t size) {
        const unsigned char* bytes = static_cast<const unsigned char*>(body);
        const size_t count = std::min(size, static_cast<size_t>(settings::PACKETTRACEHEXBYTES));
        std::ostringstream out;
        for (size_t i = 0; i < count; i++) {
            if (i != 0)
                out << ' ';
            out << std::hex << std::setw(2) << std::setfill('0') << (int)bytes[i];
        }
        return out.str();
    }
}

void PacketTrace::record(CNSocket* socket, const char* direction, uint32_t packetType,
    const void* body, size_t bodySize, const std::string& status,
    size_t expectedSize, bool expectedSizeKnown) {

    if (!settings::PACKETTRACE)
        return;

    const uint16_t port = localPort(socket);
    const std::string& remoteAddress = socket->sourceIP;

    std::ostringstream line;
    line << "{\"timestamp\":\"" << timestampUtc()
        << "\",\"direction\":\"" << direction
        << "\",\"role\":\"" << roleForPort(port)
        << "\",\"local_port\":" << port
        << ",\"remote\":\"" << jsonEscape(remoteAddress) << ':' << ntohs(socket->sockaddr.sin_port)
        << "\",\"packet_id\":" << packetType
        << ",\"packet_name\":\"" << jsonEscape(Packets::p2str(packetType))
        << "\",\"body_size\":" << bodySize;

    if (expectedSizeKnown)
        line << ",\"expected_size\":" << expectedSize;

    line << ",\"status\":\"" << jsonEscape(status) << '"';
    if (!sensitivePacket(packetType) && body != nullptr && bodySize != 0)
        line << ",\"body_hex\":\"" << toHex(body, bodySize) << '"';
    else if (sensitivePacket(packetType))
        line << ",\"body_hex\":\"REDACTED\"";

    line << "}\n";
    const std::string entry = line.str();

    std::lock_guard<std::mutex> guard(traceMutex);
    if (!ensureTraceFile())
        return;
    if (traceBytes + entry.size() > static_cast<size_t>(settings::PACKETTRACEMAXBYTES)) {
        if (!traceCapReported) {
            std::cerr << "[SECURITY] Packet trace size cap reached; tracing paused" << std::endl;
            traceCapReported = true;
        }
        return;
    }

    traceFile.write(entry.data(), static_cast<std::streamsize>(entry.size()));
    if (traceFile)
        traceBytes += entry.size();
}
