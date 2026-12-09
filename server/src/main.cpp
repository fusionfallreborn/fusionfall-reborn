#include "servers/CNLoginServer.hpp"
#include "servers/CNShardServer.hpp"
#include "PlayerManager.hpp"
#include "PlayerMovement.hpp"
#include "BuiltinCommands.hpp"
#include "Buddies.hpp"
#include "CustomCommands.hpp"
#include "Combat.hpp"
#include "Items.hpp"
#include "Missions.hpp"
#include "Nanos.hpp"
#include "NPCManager.hpp"
#include "Transport.hpp"
#include "Buddies.hpp"
#include "db/Database.hpp"
#include "TableData.hpp"
#include "Groups.hpp"
#include "servers/Monitor.hpp"
#include "Racing.hpp"
#include "Trading.hpp"
#include "Email.hpp"
#include "Vendors.hpp"
#include "Chat.hpp"
#include "Eggs.hpp"
#include "Rand.hpp"
#include "RebornFeatures.hpp"

#include "settings.hpp"
#include "sandbox/Sandbox.hpp"

#include "../version.h"

#if defined(__MINGW32__) && !defined(_GLIBCXX_HAS_GTHREADS)
    #if !defined(_LIBCPP_VERSION)
    #include "mingw/mingw.thread.h"
#else
    #include <thread>
#endif
#else
#include <thread>
#endif
#include <algorithm>
#include <cstdlib>
#include <string>
#include <chrono>
#include <signal.h>

// HACK
#ifdef __has_feature
#if __has_feature(address_sanitizer)
#define __SANITIZE_ADDRESS__ 1
#endif
#endif

void startShard(CNShardServer* server) {
    sandbox_thread_start();
    server->start();
}

// Internal fatal paths cannot safely close a live database from an arbitrary
// event-loop thread. Normal console/service stops use requestGracefulShutdown()
// below and perform ordered cleanup in main().
void terminate(int arg) {
    std::cerr << "[FATAL] OpenFusion: unrecoverable server error." << std::endl;
    std::_Exit(arg == 0 ? EXIT_FAILURE : arg);
}

void requestGracefulShutdown(int) {
    serverShutdownRequested.store(true, std::memory_order_relaxed);
}

#ifdef _WIN32
static BOOL WINAPI winTerminate(DWORD) {
    requestGracefulShutdown(0);
    return TRUE;
}
#endif

void initsignals() {
#ifdef _WIN32
    if (!SetConsoleCtrlHandler(winTerminate, TRUE)) {
        std::cerr << "[FATAL] Failed to set control handler" << std::endl;
        exit(1);
    }
#else
    struct sigaction act;

    memset((void*)&act, 0, sizeof(act));
    sigemptyset(&act.sa_mask);

    // tell the OS to not kill us if you use a broken pipe, just let us know thru recv() or send()
    act.sa_handler = SIG_IGN;
    if (sigaction(SIGPIPE, &act, NULL) < 0) {
        perror("sigaction");
        exit(1);
    }

    act.sa_handler = requestGracefulShutdown;
    if (sigaction(SIGINT, &act, NULL) < 0) {
        perror("sigaction");
        exit(1);
    }
    if (sigaction(SIGTERM, &act, NULL) < 0) {
        perror("sigaction");
        exit(1);
    }
#endif
}

int main(int argc, char** argv) {
    const bool nanoLoginAuditOnly = argc == 2
        && std::string(argv[1]) == "--audit-nano-login";
    const bool missionStartAuditOnly = argc == 2
        && std::string(argv[1]) == "--audit-mission-starts";
    std::cout << "[INFO] OpenFusion v" GIT_VERSION << std::endl;
    std::cout << "[INFO] Protocol version: " << PROTOCOL_VERSION << std::endl;

#ifdef _WIN32
    WSADATA wsaData;
    if (WSAStartup(MAKEWORD(1, 1), &wsaData) != 0) {
        std::cerr << "OpenFusion: WSAStartup failed" << std::endl;
        exit(EXIT_FAILURE);
    }
#endif

    initsignals();
    settings::init();
    Database::init();
    Rand::init(getTime());
    TableData::init();

    if (nanoLoginAuditOnly) {
        const bool loginPassed = Missions::auditNanoLoginReconciliation();
        const bool gameplayPassed = Nanos::auditNanoGameplay();
        const bool passed = loginPassed && gameplayPassed;
#ifdef _WIN32
        WSACleanup();
#endif
        return passed ? 0 : 1;
    }

    if (missionStartAuditOnly) {
        const bool passed = Missions::auditMissionAuthority()
            && Missions::auditMissionStartCompatibility();
#ifdef _WIN32
        WSACleanup();
#endif
        return passed ? 0 : 1;
    }


    std::cout << "[INFO] Intializing Packet Managers..." << std::endl;

    PlayerManager::init();
    PlayerMovement::init();
    BuiltinCommands::init();
    Buddies::init();
    CustomCommands::init();
    Combat::init();
    Chat::init();
    Items::init();
    Eggs::init();
    Missions::init();
    Nanos::init();
    NPCManager::init();
    Vendors::init();
    Transport::init();
    Buddies::init();
    Email::init();
    Groups::init();
    Racing::init();
    Trading::init();
    RebornFeatures::init();

    Database::open();
    RebornFeatures::openDatabase();

    switch (settings::EVENTMODE) {
    case 0: break; // no event
    case 1: std::cout << "[INFO] Event active. Hey, Hey It's Knishmas!" << std::endl; break;
    case 2: std::cout << "[INFO] Event active. Wishing you a spook-tacular Halloween!" << std::endl; break;
    case 3: std::cout << "[INFO] Event active. Have a very hoppy Easter!" << std::endl; break;
    default:
        std::cout << "[FATAL] Unknown event set in config file." << std::endl;
        exit(1);
        /* not reached */
    }

    sandbox_init();

    std::cout << "[INFO] Starting Server Threads..." << std::endl;
    CNLoginServer loginServer(settings::LOGINPORT);
    CNShardServer shardServer(settings::SHARDPORT);

    std::thread shardThread(startShard, &shardServer);

    sandbox_start();
    sandbox_thread_start();

    loginServer.start();

    shardServer.kill();
    if (shardThread.joinable())
        shardThread.join();
    Database::close();

#ifdef _WIN32
    WSACleanup();
#endif
    return 0;
}

// helper functions

std::string U16toU8(const char16_t* src, size_t max) {
    if (src == nullptr || max == 0)
        return "";

    try {
        std::wstring_convert<std::codecvt_utf8_utf16<char16_t>,char16_t> convert;
        const char16_t* end = src;
        while (static_cast<size_t>(end - src) < max && *end != u'\0')
            ++end;
        return convert.to_bytes(src, end);
    } catch (const std::exception&) {
        return "";
    }
}

// returns number of char16_t that was written at des
size_t U8toU16(const std::string& src, char16_t* des, size_t max) {
    const size_t capacity = max / sizeof(char16_t);
    if (des == nullptr || capacity == 0)
        return 0;

    des[0] = u'\0';
    try {
        std::wstring_convert<std::codecvt_utf8_utf16<char16_t>,char16_t> convert;
        const std::u16string converted = convert.from_bytes(src);
        const size_t count = std::min(converted.size(), capacity - 1);
        if (count > 0)
            memcpy(des, converted.data(), count * sizeof(char16_t));
        des[count] = u'\0';
        return count;
    } catch (const std::exception&) {
        return 0;
    }
}

time_t getTime() {
    using namespace std::chrono;

    milliseconds value = duration_cast<milliseconds>((time_point_cast<milliseconds>(steady_clock::now())).time_since_epoch());

    return (time_t)value.count();
}

// returns system time in seconds
time_t getTimestamp() {
    using namespace std::chrono;

    seconds value = duration_cast<seconds>((time_point_cast<seconds>(system_clock::now())).time_since_epoch());

    return (time_t)value.count();
}

// timing safe strcmp implementation for e.g. cookie validation
int timingSafeStrcmp(const char* a, const char* b) {
    int diff = 0;
    while (*a && *b) {
        diff |= *a++ ^ *b++;
    }
    diff |= *a;
    diff |= *b;
    return diff;
}

// convert integer timestamp (in s) to FF systime struct
sSYSTEMTIME timeStampToStruct(uint64_t time) {

    const time_t timeProper = time;
    tm ts = *localtime(&timeProper);

    sSYSTEMTIME systime;
    systime.wMilliseconds = 0;
    systime.wSecond = ts.tm_sec;
    systime.wMinute = ts.tm_min;
    systime.wHour = ts.tm_hour;
    systime.wDay = ts.tm_mday;
    systime.wDayOfWeek = ts.tm_wday + 1;
    systime.wMonth = ts.tm_mon + 1;
    systime.wYear = ts.tm_year + 1900;

    return systime;
}
