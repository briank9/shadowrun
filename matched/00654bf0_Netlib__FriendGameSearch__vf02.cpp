// STATUS: MATCH twin of 006545b0
// DOES: [Network] Starts a new search for matches of friends.
// NAME: Netlib::FriendGameSearch::Start
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_gsLog2;                         // 0x153db58

__forceinline LogObj* GsLog()
{
    LogObj* p = g_gsLog2;
    if (p == 0) {
        GetCS()->Enter();
        p = g_gsLog2;
        if (p == 0) {
            static LogObj s(1, "network:GameSearch");
            p = &s;
            g_gsLog2 = p;
        }
        GetCS()->Leave();
    }
    return p;
}

void __cdecl Network_Lock(void);                 // 0x631550
void __cdecl Network_CheckLockHoldTime(void);    // 0x631560

struct NetLockGuard {
    NetLockGuard() { Network_Lock(); }
    ~NetLockGuard() { Network_CheckLockHoldTime(); }
};

namespace Netlib {
struct FriendGameSearch {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    char pad_4[0x34];
    int f38;                                     // +0x38
    unsigned f3c;                                // +0x3c
    char pad_40[0x54];
    bool f94;                                    // +0x94
    bool f95;                                    // +0x95
};

// FUNCTION: 00654bf0
void FriendGameSearch::vf02()
{
    NetLockGuard lock;
    f38 = 0;
    f3c = 0x80000000;
    f94 = true;
    f95 = false;
    LogObj* p = GsLog();
    int lv = p->cfg->level;
    if (p->level >= lv) {
        Log_FormatMessage(p, "FriendGameSearch started");
    }
}
}
