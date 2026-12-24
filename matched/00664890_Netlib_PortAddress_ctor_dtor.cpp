// STATUS: MATCH
// DOES: [Network] Creates a network port with its queues for sending and receiving.
// NAME: Netlib::Sprocket::Sprocket
// The complete object is a network manager with a PortAddress member at 0xa800.
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
extern "C" __declspec(dllimport) int __cdecl strncpy_s(char*, unsigned, const char*, unsigned);
void __cdecl w_memset(void*, int, unsigned);

struct NetParams {
    char pad[0x190];
    NetParams();                                    // 0x66a230
    ~NetParams();
};
struct Packet;
struct PacketQueue {
    int write, read, pad8;
    Packet* slots[128];
    int cs[6];
    PacketQueue() {
        read = 0;
        write = 0;
        w_memset(slots, 0, sizeof(slots));
        InitializeCriticalSection(cs);
    }
    ~PacketQueue();
};
struct Table {
    char data[0x4008];
    Table();                                        // 0x663c70
};
struct Id {
    unsigned value;
    Id() : value(0x80000000) {}
};
struct Timestamp {
    unsigned lo, hi;
    Timestamp() : lo(0), hi(0x80000000) {}
};
struct Timer {
    int direction, a, b, interval;
    Timestamp last;
    int limit;
    float rate, elapsed;
    int pad24;
    Table table;
    Timer(int dir) {
        direction = dir;
        rate = 16384.0f;
        pad24 = 0;
        limit = 0x100000;
        a = 100;
        b = 100;
        interval = 5;
        elapsed = 0.0f;
    }
    ~Timer();
};

namespace Netlib {
struct __declspec(novtable) Address {
    virtual void v0();
    char name[64];
    Address() { name[0] = 0; }
};
struct PortAddress : Address {
    virtual void v0();
    Id id;
    Timestamp stamp;
    PortAddress() {}
};
struct NetMgr {
    NetParams params;
    NetParams secondary;
    char pad_320[0x2000];
    char name[32];
    PacketQueue input, output;
    Timer inTimer, outTimer;
    int state, pad_a7ec, index, f_a7f4, f_a7f8;
    Id id;
    PortAddress address;
    char pad_a850[0x15];
    bool enabled, flag66, flag67, flag68, flag69, flag6a;
    NetMgr(const char* src, bool on);
};

// FUNCTION: 00664890 ??0NetMgr@Netlib@@QAE@PBD_N@Z
NetMgr::NetMgr(const char* src, bool on)
    : inTimer(0), outTimer(1), enabled(on) {
    strncpy_s(name, sizeof(name), src, sizeof(name));
    name[31] = 0;
    f_a7f8 = 0;
    index = -1;
    state = 0;
    f_a7f4 = 0;
    flag69 = false;
    flag68 = false;
    flag6a = false;
    flag66 = false;
}
}
