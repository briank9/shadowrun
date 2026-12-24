// STATUS: MATCH
// DOES: [Network] Starts the search for the best bandwidth of the host with the rate known from earlier matches.
// NAME: Netlib::DyconetConnection::StartBandwidthControl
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

extern LogObj* g_bwLog4;                          // 0x153cf6c

struct BwCfg {
    bool enabled;
    int GetTarget();                             // 0x661b20
};
extern BwCfg g_bwCfg;                            // 0x153e260

struct NetBw {
    char pad_0[0x6f8];
    const char* name;                            // +0x6f8
    char pad_6fc[0xed8 - 0x6fc];
    bool dynamic;                                // +0xed8
    int target;                                  // +0xedc
    void StartDynamic();
};

// FUNCTION: 0063d750
void NetBw::StartDynamic()
{
    dynamic = true;
    if (g_bwCfg.enabled)
        target = g_bwCfg.GetTarget();
    else
        target = 64000;
    LogObj* p = g_bwLog4;
    if (p == 0) {
        GetCS()->Enter();
        p = g_bwLog4;
        if (p == 0) {
            static LogObj s(1, "dyconet:bandwidth");
            p = &s;
            g_bwLog4 = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "%s: dynamic bandwidth control started, initial target %dkbps", name, target);
    }
}
