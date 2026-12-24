// STATUS: MATCH
// DOES: [Network] Starts to leave a session.
// NAME: Netlib::DyconetConnection::Leave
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

extern LogObj* g_dycoLog;                        // 0x153d0cc

__forceinline LogObj* DycoLog()
{
    LogObj* p = g_dycoLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_dycoLog;
        if (p == 0) {
            static LogObj s(1, "dyconet:status");
            p = &s;
            g_dycoLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct TimeStamp {
    unsigned lo, hi;
    TimeStamp() {}
    TimeStamp(const TimeStamp& o) : lo(o.lo), hi(o.hi) {}
};
TimeStamp __cdecl w_timeGetTime();               // 0x6325a0

namespace Netlib {
struct DyconetConnection {
    char pad_4[0x6f4];
    const char* name;                            // +0x6f8
    char pad_6fc[0xe04 - 0x6fc];
    bool leaving;                                // +0xe04
    int leaveArg;                                // +0xe08
    int pad_e0c;
    TimeStamp stamp;                             // +0xe10
    unsigned h_lo, h_hi;                         // +0xe18
    virtual void vf05(int* p);
};

// FUNCTION: 00642070
void DyconetConnection::vf05(int* arg)
{
    if (leaving) return;
    LogObj* p = DycoLog();
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "%s: starting to leave", name);
    }
    stamp = w_timeGetTime();
    h_lo = 0;
    h_hi = 0x80000000;
    leaving = true;
    leaveArg = *arg;
}
}
