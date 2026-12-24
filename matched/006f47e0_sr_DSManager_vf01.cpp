// STATUS: MATCH
// DOES: [Network] Regular update of the manager for dedicated servers: carries out the next step of the server or of the server list.
// NAME: sr::DSManager::Update
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};

__int64 __cdecl w_QueryPerformanceCounter(void);   // 0x671b90
double __cdecl Math_ScaleInt64ToFloat(__int64* p); // 0x671bd0
inline double Time_Now() { __int64 t = w_QueryPerformanceCounter(); return Math_ScaleInt64ToFloat(&t); }

struct Hd { int lo, hi; Hd() : lo(0), hi(0x80000000) {} };
namespace Netlib {
struct IdData {
    char flag;              // +4
    char pad[0x40];
    Hd h;                   // +0x48
    IdData() { flag = 0; }
};
struct IdPoly { virtual void v0(); };
struct UserIdentifier : IdData, IdPoly {
    virtual void v0();
};
}

struct Game {
    bool GetLocalUser(Netlib::UserIdentifier* id, bool* out);   // 0x6414d0
};
extern Game g_game;              // 0x193e520

namespace sr {
struct DSManager {
    void vf01();
    void Case0();       // 0x6f22a0
    void Case1();       // 0x6f3be0
    void Case3();       // 0x6eeb20
    void Case4();       // 0x6f3490
    void Case5();       // 0x6ef5a0
    void Case6();       // 0x6ef820
    void Case7();       // 0x6efa70
    void HandleUser(Netlib::UserIdentifier* id, bool b);  // 0x6f4280
    void State8();      // 0x6f04f0
    void State10();     // 0x6f38c0
    void State12();     // 0x6eea90
    char pad0[0x4c];
    unsigned counter;   // +0x4c
    char pad50[0x320 - 0x50];
    int mode;           // +0x320
    int state;          // +0x324
    char pad328[0x340 - 0x328];
    double t340;        // +0x340
    double now;         // +0x348
    double t350;        // +0x350
    char pad358[0x369 - 0x358];
    bool f369;
    bool f36a;
    bool f36b;
    bool f36c;
};

// FUNCTION: 006f47e0
void DSManager::vf01()
{
    double n = Time_Now();
    now = n;
    if (counter++ < 10)
        return;
    counter = 0;
    if (t340 == 0.0)
        t340 = n;
    NetLock lock;
    switch (mode) {
    case 1:
        Case1();
        break;
    case 0:
        Case0();
        break;
    case 3:
        Case3();
        break;
    case 4:
        Case4();
        break;
    case 5:
        Case5();
        break;
    case 6:
        Case6();
        break;
    case 7:
        Case7();
        break;
    case 12:
        if (!f36b) {
            state = 12;
            t350 = now;
        }
        break;
    default: {
        Netlib::UserIdentifier id;
        bool b = false;
        if (g_game.GetLocalUser(&id, &b))
            HandleUser(&id, b);
        break;
    }
    }
    if (f369) {
        switch (state) {
        case 8:
            State8();
            break;
        case 10:
            State10();
            break;
        case 12:
            if (!f36b) {
                State12();
                f36b = true;
            }
            break;
        default:
            f36c = true;
        case 2:
            if (now - t350 > 120.0) {
                f36a = true;
                state = 8;
                t350 = now;
            }
            break;
        }
    }
}
}
