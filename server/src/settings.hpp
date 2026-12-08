#pragma once

#include <stdint.h>
#include <string>
#include <time.h>

namespace settings {
    extern int VERBOSITY;
    extern bool SANDBOX;
    extern std::string SANDBOXEXTRAPATH;
    extern int LOGINPORT;
    extern bool APPROVEWHEELNAMES;
    extern bool APPROVECUSTOMNAMES;
    extern bool AUTOCREATEACCOUNTS;
    extern std::string AUTHMETHODS;
    extern int DBSAVEINTERVAL;
    extern int MAXCONNECTIONS;
    extern int MAXCONNECTIONSPERIP;
    extern int PREAUTHTIMEOUT;
    extern int MAXPACKETSPERSECOND;
    extern int MAXBYTESPERSECOND;
    extern int MAXPENDINGBYTES;
    extern int MAXPENDINGPACKETS;
    extern int MAXGLOBALPENDINGBYTES;
    extern int MAXPROTOCOLVIOLATIONS;
    extern int LOGINATTEMPTSPERMINUTE;
    extern int MAXSHARDSESSIONS;
    extern bool BINDSHARDSESSIONIP;
    extern bool GATEWAYPROXY;
    extern std::string STAFFACCOUNTS;
    extern bool TESTINGAUTOADMIN;
    extern int SHARDPORT;
    extern std::string SHARDSERVERIP;
    extern bool LOCALHOSTWORKAROUND;
    extern bool ANTICHEAT;
    extern time_t TIMEOUT;
    extern int VIEWDISTANCE;
    extern bool SIMULATEMOBS;
    extern int SPAWN_X;
    extern int SPAWN_Y;
    extern int SPAWN_Z;
    extern int SPAWN_ANGLE;
    extern int ACCLEVEL;
    extern int CONTENTCAP;
    extern std::string MOTDSTRING;
    extern std::string NPCJSON;
    extern std::string XDTJSON;
    extern std::string MOBJSON;
    extern std::string PATHJSON;
    extern std::string DROPSJSON;
    extern std::string EGGSJSON;
    extern std::string GRUNTWORKJSON;
    extern std::string DBPATH;
    extern std::string PATCHDIR;
    extern std::string ENABLEDPATCHES;
    extern std::string TDATADIR;
    extern int EVENTMODE;
    extern bool MONITORENABLED;
    extern int MONITORPORT;
    extern std::string MONITORLISTENIP;
    extern int MONITORINTERVAL;
    extern int MONITORMAXCONNECTIONS;
    extern std::string MONITORALLOWEDIPS;
    extern bool DISABLEFIRSTUSEFLAG;
    extern bool ALLOWSKIPFUTURE;
    extern bool IZRACESCORECAPPED;
    extern bool DROPFIXESENABLED;
    extern bool LESSTAROFMINGROUPDISABLED;
    extern int TARORATE;
    extern int FUSIONMATTERRATE;
    extern bool REMOVEEXPIREDITEMSFROMBANK;
    extern bool PACKETTRACE;
    extern int PACKETTRACEHEXBYTES;
    extern int PACKETTRACEMAXBYTES;
    extern std::string PACKETTRACEPATH;

    void init();
    bool isStaffAccount(const std::string& login);
    int effectiveAccountLevel(const std::string& login, int storedLevel);
}
