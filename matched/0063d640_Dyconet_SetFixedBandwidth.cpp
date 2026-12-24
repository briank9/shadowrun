// STATUS: MATCH
// DOES: [Network] Limits a session to a fixed bandwidth.
// NAME: Netlib::DyconetConnection::SetBandwidthFixed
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

extern LogObj* g_bwLog3;                          // 0x153cf58

struct NetBw {
    char pad_0[0x6f8];
    const char* name;                            // +0x6f8
    char pad_6fc[0xe7c - 0x6fc];
    int mode;                                    // +0xe7c
    int pad_e80[2];
    unsigned fixedBw;                            // +0xe88
    void SetFixed(unsigned bw);
};

// FUNCTION: 0063d640
void NetBw::SetFixed(unsigned bw)
{
    LogObj* p = g_bwLog3;
    mode = 1;
    fixedBw = bw;
    if (p == 0) {
        GetCS()->Enter();
        p = g_bwLog3;
        if (p == 0) {
            static LogObj s(1, "dyconet:bandwidth");
            p = &s;
            g_bwLog3 = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "%s: Bandwidth control set to be fixed at %dkbps", name, fixedBw / 1000);
    }
}
