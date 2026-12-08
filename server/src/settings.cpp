
#include "settings.hpp"

#include "core/CNStructs.hpp" // so we get the ACADEMY definition
#include "INIReader.hpp"
#include "core/Defines.hpp"

#include <algorithm>
#include <cctype>
#include <iostream>
#include <sstream>
#include <unordered_set>

namespace {

std::unordered_set<std::string> staffAccounts;

std::string normalizeAccountName(std::string value) {
    value.erase(value.begin(), std::find_if(value.begin(), value.end(),
        [](unsigned char c) { return !std::isspace(c); }));
    value.erase(std::find_if(value.rbegin(), value.rend(),
        [](unsigned char c) { return !std::isspace(c); }).base(), value.end());
    std::transform(value.begin(), value.end(), value.begin(),
        [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return value;
}

void parseStaffAccounts(const std::string& configuredAccounts) {
    staffAccounts.clear();
    std::stringstream stream(configuredAccounts);
    std::string account;
    while (std::getline(stream, account, ',')) {
        account = normalizeAccountName(account);
        if (!account.empty())
            staffAccounts.insert(account);
    }
}

} // anonymous namespace

// defaults :)
int settings::VERBOSITY = 1;
bool settings::SANDBOX = true;
std::string settings::SANDBOXEXTRAPATH = "";

int settings::LOGINPORT = 23000;
bool settings::APPROVEWHEELNAMES = true;
bool settings::APPROVECUSTOMNAMES = true;
bool settings::AUTOCREATEACCOUNTS = true;
std::string settings::AUTHMETHODS = "password";
int settings::DBSAVEINTERVAL = 240;

// Protocol-compatible application-layer resource limits. These are deliberately
// NAT-friendly while still bounding unauthenticated and slow-client cost.
int settings::MAXCONNECTIONS = 4096;
int settings::MAXCONNECTIONSPERIP = 64;
int settings::PREAUTHTIMEOUT = 30000;
int settings::MAXPACKETSPERSECOND = 200;
int settings::MAXBYTESPERSECOND = 262144;
int settings::MAXPENDINGBYTES = 262144;
int settings::MAXPENDINGPACKETS = 1024;
int settings::MAXGLOBALPENDINGBYTES = 67108864;
int settings::MAXPROTOCOLVIOLATIONS = 3;
int settings::LOGINATTEMPTSPERMINUTE = 12;
int settings::MAXSHARDSESSIONS = 4096;
bool settings::BINDSHARDSESSIONIP = true;
bool settings::GATEWAYPROXY = false;
std::string settings::STAFFACCOUNTS = "";
bool settings::TESTINGAUTOADMIN = false;

int settings::SHARDPORT = 23001;
std::string settings::SHARDSERVERIP = "127.0.0.1";
bool settings::LOCALHOSTWORKAROUND = true;
// Legacy clients can defer their live-check reply while idle or while modal UI
// is open. Keep dead-connection cleanup, but allow a normal AFK window.
time_t settings::TIMEOUT = 1800000;
int settings::VIEWDISTANCE = 25600;
bool settings::SIMULATEMOBS = true;
bool settings::ANTICHEAT = true;

// default spawn point
#ifndef ACADEMY
// Sector V (The Future)
int settings::SPAWN_X = 632032;
int settings::SPAWN_Y = 187177;
int settings::SPAWN_Z = -5500;
#else
// Null Void (Training Area)
int settings::SPAWN_X = 19835;
int settings::SPAWN_Y = 108682;
int settings::SPAWN_Z = 8450;
#endif
int settings::SPAWN_ANGLE = 130;

std::string settings::DBPATH = "database.db";
std::string settings::TDATADIR = "tdata/";
std::string settings::PATCHDIR = "tdata/patch/";

std::string settings::NPCJSON = "NPCs.json";
std::string settings::MOBJSON = "mobs.json";
std::string settings::EGGSJSON = "eggs.json";
std::string settings::GRUNTWORKJSON = "gruntwork.json";
std::string settings::MOTDSTRING = "Welcome to FusionFall Reborn!";
std::string settings::DROPSJSON = "drops.json";
std::string settings::PATHJSON = "paths.json";
#if defined(ACADEMY) && !defined(REBORN)
std::string settings::XDTJSON = "xdt1013.json";
std::string settings::ENABLEDPATCHES = "1013";
#else
std::string settings::XDTJSON = "xdt.json";
std::string settings::ENABLEDPATCHES = "reborn";
#endif // ACADEMY

// New accounts must never inherit staff privileges from a missing or stale
// deployment config. OpenFusion uses lower numbers for more privilege.
int settings::ACCLEVEL = 99;
int settings::CONTENTCAP = 36;
bool settings::DISABLEFIRSTUSEFLAG = true;
bool settings::ALLOWSKIPFUTURE = true;

// monitor settings
bool settings::MONITORENABLED = false;
int settings::MONITORPORT = 8003;
std::string settings::MONITORLISTENIP = "127.0.0.1";
int settings::MONITORINTERVAL = 5000;
int settings::MONITORMAXCONNECTIONS = 4;
std::string settings::MONITORALLOWEDIPS = "";

// event mode settings
int settings::EVENTMODE = 0;

// race settings
bool settings::IZRACESCORECAPPED = true;

// drop fixes enabled
bool settings::DROPFIXESENABLED = false;

// less taro / fm while in a group
bool settings::LESSTAROFMINGROUPDISABLED = false;

// general reward percentages
int settings::TARORATE = 100;
int settings::FUSIONMATTERRATE = 100;

// should expired items in the bank disappear automatically?
bool settings::REMOVEEXPIREDITEMSFROMBANK = false;

// Reborn protocol discovery and compatibility diagnostics
// Packet traces contain protocol metadata and may contain account or session
// material. Keep them opt-in and redact sensitive packet families when enabled.
bool settings::PACKETTRACE = false;
int settings::PACKETTRACEHEXBYTES = 256;
int settings::PACKETTRACEMAXBYTES = 16777216;
std::string settings::PACKETTRACEPATH = "logs/packet-trace.jsonl";

void settings::init() {
    INIReader reader("config.ini");

    if (reader.ParseError() != 0) {
        if (reader.ParseError() == -1)
            std::cerr << "[WARN] Settings: missing config.ini file!" << std::endl;
        else
            std::cerr << "[WARN] Settings: invalid config.ini syntax at line " << reader.ParseError() << std::endl;

        return;
    }

    VERBOSITY = reader.GetInteger("", "verbosity", VERBOSITY);
    SANDBOX = reader.GetBoolean("", "sandbox", SANDBOX);
    SANDBOXEXTRAPATH = reader.Get("", "sandboxextrapath", SANDBOXEXTRAPATH);
    LOGINPORT = reader.GetInteger("login", "port", LOGINPORT);
    APPROVEWHEELNAMES = reader.GetBoolean("login", "acceptallwheelnames", APPROVEWHEELNAMES);
    APPROVECUSTOMNAMES = reader.GetBoolean("login", "acceptallcustomnames", APPROVECUSTOMNAMES);
    AUTOCREATEACCOUNTS = reader.GetBoolean("login", "autocreateaccounts", AUTOCREATEACCOUNTS);
    AUTHMETHODS = reader.Get("login", "authmethods", AUTHMETHODS);
    DBSAVEINTERVAL = reader.GetInteger("login", "dbsaveinterval", DBSAVEINTERVAL);
    MAXCONNECTIONS = reader.GetInteger("security", "maxconnections", MAXCONNECTIONS);
    MAXCONNECTIONSPERIP = reader.GetInteger("security", "maxconnectionsperip", MAXCONNECTIONSPERIP);
    PREAUTHTIMEOUT = reader.GetInteger("security", "preauthtimeout", PREAUTHTIMEOUT);
    MAXPACKETSPERSECOND = reader.GetInteger("security", "maxpacketspersecond", MAXPACKETSPERSECOND);
    MAXBYTESPERSECOND = reader.GetInteger("security", "maxbytespersecond", MAXBYTESPERSECOND);
    MAXPENDINGBYTES = reader.GetInteger("security", "maxpendingbytes", MAXPENDINGBYTES);
    MAXPENDINGPACKETS = reader.GetInteger("security", "maxpendingpackets", MAXPENDINGPACKETS);
    MAXGLOBALPENDINGBYTES = reader.GetInteger("security", "maxglobalpendingbytes", MAXGLOBALPENDINGBYTES);
    MAXPROTOCOLVIOLATIONS = reader.GetInteger("security", "maxprotocolviolations", MAXPROTOCOLVIOLATIONS);
    LOGINATTEMPTSPERMINUTE = reader.GetInteger("security", "loginattemptsperminute", LOGINATTEMPTSPERMINUTE);
    MAXSHARDSESSIONS = reader.GetInteger("security", "maxshardsessions", MAXSHARDSESSIONS);
    BINDSHARDSESSIONIP = reader.GetBoolean("security", "bindshardsessionip", BINDSHARDSESSIONIP);
    GATEWAYPROXY = reader.GetBoolean("security", "gatewayproxy", GATEWAYPROXY);
    STAFFACCOUNTS = reader.Get("security", "staffaccounts", STAFFACCOUNTS);
    std::string adminAccounts = reader.Get("security", "adminaccounts", "");
    if (!adminAccounts.empty()) STAFFACCOUNTS = STAFFACCOUNTS.empty() ? adminAccounts : (STAFFACCOUNTS + "," + adminAccounts);
    TESTINGAUTOADMIN = reader.GetBoolean("security", "testingautoadmin", TESTINGAUTOADMIN);
    SHARDPORT = reader.GetInteger("shard", "port", SHARDPORT);
    SHARDSERVERIP = reader.Get("shard", "ip", SHARDSERVERIP);
    LOCALHOSTWORKAROUND = reader.GetBoolean("shard", "localhostworkaround", LOCALHOSTWORKAROUND);
    TIMEOUT = reader.GetInteger("shard", "timeout", TIMEOUT);
    VIEWDISTANCE = reader.GetInteger("shard", "viewdistance", VIEWDISTANCE);
    SIMULATEMOBS = reader.GetBoolean("shard", "simulatemobs", SIMULATEMOBS);
    SPAWN_X = reader.GetInteger("shard", "spawnx", SPAWN_X);
    SPAWN_Y = reader.GetInteger("shard", "spawny", SPAWN_Y);
    SPAWN_Z = reader.GetInteger("shard", "spawnz", SPAWN_Z);
    SPAWN_ANGLE = reader.GetInteger("shard", "spawnangle", SPAWN_ANGLE);
    NPCJSON = reader.Get("shard", "npcdata", NPCJSON);
    XDTJSON = reader.Get("shard", "xdtdata", XDTJSON);
    MOBJSON = reader.Get("shard", "mobdata", MOBJSON);
    DROPSJSON = reader.Get("shard", "dropdata", DROPSJSON);
    EGGSJSON = reader.Get("shard", "eggdata", EGGSJSON);
    PATHJSON = reader.Get("shard", "pathdata", PATHJSON);
    GRUNTWORKJSON = reader.Get("shard", "gruntwork", GRUNTWORKJSON);
    MOTDSTRING = reader.Get("shard", "motd", MOTDSTRING);
    DBPATH = reader.Get("shard", "dbpath", DBPATH);
    TDATADIR = reader.Get("shard", "tdatadir", TDATADIR);
    PATCHDIR = reader.Get("shard", "patchdir", PATCHDIR);
    ENABLEDPATCHES = reader.Get("shard", "enabledpatches", ENABLEDPATCHES);
    DROPFIXESENABLED = reader.GetBoolean("shard", "dropfixesenabled", DROPFIXESENABLED);
    LESSTAROFMINGROUPDISABLED = reader.GetBoolean("shard", "lesstarofmingroupdisabled", LESSTAROFMINGROUPDISABLED);
    TARORATE = reader.GetInteger("shard", "tarorate", TARORATE);
    FUSIONMATTERRATE = reader.GetInteger("shard", "fusionmatterrate", FUSIONMATTERRATE);
    ACCLEVEL = reader.GetInteger("shard", "accountlevel", ACCLEVEL);
    CONTENTCAP = std::clamp(static_cast<int>(reader.GetInteger("shard", "contentcap", CONTENTCAP)), 1, 36);
    EVENTMODE = reader.GetInteger("shard", "eventmode", EVENTMODE);
    DISABLEFIRSTUSEFLAG = reader.GetBoolean("shard", "disablefirstuseflag", DISABLEFIRSTUSEFLAG);
    ALLOWSKIPFUTURE = reader.GetBoolean("shard", "allowskipfuture", ALLOWSKIPFUTURE);
    ANTICHEAT = reader.GetBoolean("shard", "anticheat", ANTICHEAT);
    IZRACESCORECAPPED = reader.GetBoolean("shard", "izracescorecapped", IZRACESCORECAPPED);
    REMOVEEXPIREDITEMSFROMBANK = reader.GetBoolean("shard", "removeexpireditemsfrombank", REMOVEEXPIREDITEMSFROMBANK);
    PACKETTRACE = reader.GetBoolean("packettrace", "enabled", PACKETTRACE);
    PACKETTRACEHEXBYTES = reader.GetInteger("packettrace", "hexbytes", PACKETTRACEHEXBYTES);
    PACKETTRACEMAXBYTES = reader.GetInteger("packettrace", "maxbytes", PACKETTRACEMAXBYTES);
    PACKETTRACEPATH = reader.Get("packettrace", "path", PACKETTRACEPATH);
    MONITORENABLED = reader.GetBoolean("monitor", "enabled", MONITORENABLED);
    MONITORPORT = reader.GetInteger("monitor", "port", MONITORPORT);
    MONITORLISTENIP = reader.Get("monitor", "listenip", MONITORLISTENIP);
    MONITORINTERVAL = reader.GetInteger("monitor", "interval", MONITORINTERVAL);
    MONITORMAXCONNECTIONS = reader.GetInteger("monitor", "maxconnections", MONITORMAXCONNECTIONS);
    MONITORALLOWEDIPS = reader.Get("monitor", "allowedips", MONITORALLOWEDIPS);

    // Fail closed on nonsensical or dangerous resource-limit values while
    // retaining compatibility with existing config files that omit them.
    MAXCONNECTIONS = std::clamp(MAXCONNECTIONS, 1, 65535);
    MAXCONNECTIONSPERIP = std::clamp(MAXCONNECTIONSPERIP, 1, MAXCONNECTIONS);
    PREAUTHTIMEOUT = std::clamp(PREAUTHTIMEOUT, 5000, 300000);
    MAXPACKETSPERSECOND = std::clamp(MAXPACKETSPERSECOND, 10, 10000);
    MAXBYTESPERSECOND = std::clamp(MAXBYTESPERSECOND, 16384, 16777216);
    MAXPENDINGBYTES = std::clamp(MAXPENDINGBYTES, 16384, 16777216);
    MAXPENDINGPACKETS = std::clamp(MAXPENDINGPACKETS, 16, 65536);
    MAXGLOBALPENDINGBYTES = std::clamp(MAXGLOBALPENDINGBYTES, 1048576, 1073741824);
    MAXPROTOCOLVIOLATIONS = std::clamp(MAXPROTOCOLVIOLATIONS, 1, 100);
    LOGINATTEMPTSPERMINUTE = std::clamp(LOGINATTEMPTSPERMINUTE, 1, 600);
    MAXSHARDSESSIONS = std::clamp(MAXSHARDSESSIONS, 1, 65535);
    MONITORMAXCONNECTIONS = std::clamp(MONITORMAXCONNECTIONS, 1, 64);
    MONITORINTERVAL = std::clamp(MONITORINTERVAL, 1000, 60000);
    PACKETTRACEHEXBYTES = std::clamp(PACKETTRACEHEXBYTES, 0, 1024);
    PACKETTRACEMAXBYTES = std::clamp(PACKETTRACEMAXBYTES, 1048576, 1073741824);
    parseStaffAccounts(STAFFACCOUNTS);
    if (TESTINGAUTOADMIN)
        std::cerr << "[TESTING ONLY] Every account receives temporary admin access. Set security.testingautoadmin=false before production." << std::endl;

    if (ACCLEVEL < 99) {
        std::cerr << "[WARN] Settings: accountlevel " << ACCLEVEL
                  << " would grant privileges to newly-created accounts; forcing 99"
                  << std::endl;
        ACCLEVEL = 99;
    }

    if (MONITORENABLED && MONITORLISTENIP != "127.0.0.1"
        && MONITORALLOWEDIPS.empty()) {
        std::cerr << "[SECURITY] Public monitor binding requires monitor.allowedips; "
                  << "forcing 127.0.0.1" << std::endl;
        MONITORLISTENIP = "127.0.0.1";
    }

    if (DROPFIXESENABLED) {
        std::cout << "[INFO] Drop fixes enabled" << std::endl;
        if (ENABLEDPATCHES.empty()) {
            ENABLEDPATCHES = "reborn";
        }
    }
}

bool settings::isStaffAccount(const std::string& login) {
    if (STAFFACCOUNTS.empty()) return false;
    const std::string target = normalizeAccountName(login);
    if (target.empty()) return false;
    std::string token;
    for (size_t i = 0; i <= STAFFACCOUNTS.size(); ++i) {
        const char c = (i < STAFFACCOUNTS.size()) ? STAFFACCOUNTS[i] : ',';
        if (c == ',' || c == ';' || std::isspace(static_cast<unsigned char>(c))) {
            if (!token.empty() && normalizeAccountName(token) == target)
                return true;
            token.clear();
        } else {
            token.push_back(c);
        }
    }
    return false;
}

int settings::effectiveAccountLevel(const std::string& login, int storedLevel) {
    if (TESTINGAUTOADMIN) return 1;
    if (isStaffAccount(login)) return 1;
    if (storedLevel > 0 && storedLevel < CN_ACCOUNT_LEVEL__USER) return storedLevel;
    return CN_ACCOUNT_LEVEL__USER;
}
