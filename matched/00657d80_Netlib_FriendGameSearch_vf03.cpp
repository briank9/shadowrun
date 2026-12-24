// STATUS: MATCH
// DOES: [Network] Per-tick update of the search for matches of friends; a new round starts every 30 seconds.
// NAME: Netlib::FriendGameSearch::Update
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

static LogObj* g_fgsLog;                         // 0x153dc74

__forceinline LogObj* FgsLog()
{
    LogObj* p = g_fgsLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_fgsLog;
        if (p == 0) {
            static LogObj s(1, "network:GameSearch");
            p = &s;
            g_fgsLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Tm64 {
    unsigned lo;
    unsigned hi;
};
struct Dur {
    unsigned lo;
    volatile unsigned hi;
};
struct Stamp {
    unsigned lo;
    unsigned hi;
    bool IsSet() const { return !(lo == 0 && hi == 0x80000000); }
};
__forceinline Dur Since(const Tm64& now, const Stamp& t)
{
    Dur d;
    unsigned lo = 0; d.hi = 0x80000000;
    if (t.IsSet()) { lo = now.lo - t.lo; d.hi = 0; }
    d.lo = lo;
    return d;
}
void __cdecl w_timeGetTime(Tm64* out);           // 0x6325a0
void __cdecl Netlib_ProcessPendingSlots();

struct Task {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual bool IsDone();
};

namespace Netlib {
struct FriendGameSearch {
    virtual void vf00();
    virtual bool vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual bool vf05();
    virtual bool vf06();
    virtual void vf07();
    char pad_4[0x1c];
    unsigned f20;                                // +0x20
    char pad_24[0x14];
    Stamp stamp;                                 // +0x38
    char pad_40[0x50];
    Task* task;                                  // +0x90
    bool f94;                                  // +0x94
    bool f95;                                    // +0x95
    char pad_96[0x2a];
    int state;                                   // +0xc0
    void ProcessPending();                       // 0x657ba0
};

// FUNCTION: 00657d80
void FriendGameSearch::vf03()
{
    bool act = f94;
    if (act == false) return;
    Tm64 now;
    w_timeGetTime(&now);
    vf07();
    if (!vf01()) {
        Stamp t = stamp;
        Dur d = Since(now, t);
        bool expired = !t.IsSet() || d.lo > 30000;
        if (!vf06() && (!f95 || expired)) {
            if (vf05()) {
                stamp.lo = now.lo;
                stamp.hi = now.hi;
                LogObj* p = FgsLog();
                if (p->level >= p->cfg->level)
                    Log_FormatMessage(p, "FriendGameSearch started from service tick.");
            } else {
                vf04();
            }
        }
    }
    if (vf01()) {
        switch (state) {
        case 2:
            ProcessPending();
            break;
        case 3:
            if (!task || task->IsDone() || f20 < 1) {
                state = 4;
                stamp.lo = now.lo;
                stamp.hi = now.hi;
                f95 = true;
            }
            break;
        }
    }
}
}
