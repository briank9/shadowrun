// STATUS: MATCH
// DOES: [Network] Stops the search for the best bandwidth of the host.
// NAME: Netlib::DyconetConnection::StopBandwidthControl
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

extern LogObj* g_bwLog;                          // 0x153d0f4

__forceinline LogObj* BwLog(LogObj* p)
{
    if (p == 0) {
        GetCS()->Enter();
        p = g_bwLog;
        if (p == 0) {
            static LogObj s(1, "dyconet:bandwidth");
            p = &s;
            g_bwLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Stamp { unsigned lo; unsigned hi; };

struct Dyconet {
    char pad_0[0x6f8];
    const char* name;                            // +0x6f8
    char pad_6fc[0xed8 - 0x6fc];
    bool active;                                 // +0xed8
    char pad_ed9[7];
    Stamp stamp;                                 // +0xee0
    void StopBandwidthControl();
};

// FUNCTION: 006422c0
void Dyconet::StopBandwidthControl()
{
    LogObj* p = g_bwLog;
    active = false;
    stamp.lo = 0;
    stamp.hi = 0x80000000;
    p = BwLog(p);
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "%s: dynamic bandwidth control stopped", name);
    }
}
