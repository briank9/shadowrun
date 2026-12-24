// STATUS: MATCH
// DOES: [Network] Creates the network manager, not connected to anything.
// NAME: PCNetwork::PCNetworkManager::PCNetworkManager
// The outer object is PCNetworkManager. Its user identifier is constructed inline.
#include <string.h>
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

struct Token {
    unsigned lo, hi;
    Token() : lo(0), hi(0x80000000) {}
};
namespace Netlib {
struct IdData {
    char name[0x44];
    Token id;
    IdData() { name[0] = 0; }
};
struct UserIdentifier : IdData {
    virtual ~UserIdentifier();
};
}

struct Lock {
    char data[0x30];
    Lock();
    ~Lock();
};
struct MemSlot {
    union {
        unsigned value;
        struct {
            unsigned a : 15;
            unsigned b : 1;
            unsigned c : 8;
            unsigned d : 7;
            unsigned e : 1;
        };
    };
    MemSlot() { a = 0x7000; b = 0; c = 0; d = 0x20; e = 0; }
};
struct Ref {
    void* p;
    Ref() : p(0) {}
    ~Ref();
};
struct Key { unsigned words[4]; };
extern const Key g_emptyKey;

namespace Adept {
struct Network {
    Network();
    virtual ~Network();
    int pad4;
    Key key;
};
}

namespace PCNetwork {
struct PCNetworkManager : Adept::Network {
    Lock lock;
    char pad48[8];
    int field50;
    char pad54[0x18];
    int field6c, field70;
    char pad74[0x14];
    int field88, pad8c;
    Netlib::UserIdentifier user;
    int fieldE0;
    Ref ref;
    bool flagE8;
    int fieldEC;
    double time;
    int padF8;
    unsigned long tick;
    bool flag100, flag101, flag102;
    int field104, pair108[2], field110, field114, field118;
    MemSlot first[2], second[2];
    bool flag12c;
    int field130, field134, field138;
    bool flag13c, flag13d;
    int field140;
    PCNetworkManager();
    virtual ~PCNetworkManager();
    void InitLog();
    void Update();
};

// FUNCTION: 0067e710
PCNetworkManager::PCNetworkManager()
    : field50(0), field6c(0), field70(0), field88(0)
{
    memset(pair108, 0, sizeof(pair108));
    InitLog();
    field110 = 0;
    field114 = 0;
    time = 0.0;
    fieldEC = -1;
    flagE8 = false;
    flag13c = false;
    flag13d = false;
    field140 = 30;
    fieldE0 = 0;
    field104 = 0;
    key = g_emptyKey;
    flag101 = false;
    flag102 = false;
    field118 = 0;
    first[0].value = 0x20107000;
    second[0].value = 0x20107000;
    first[1].value = 0x20107000;
    second[1].value = 0x20107000;
    tick = GetTickCount();
    flag12c = false;
    field130 = 1;
    field134 = 0x42680;
    field138 = 0x1f400;
    Update();
}
}
