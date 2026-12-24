// STATUS: MATCH
// DOES: [Network] Lets a session adapt its bandwidth to the connection.
// NAME: Netlib::DyconetConnection::SetBandwidthDynamic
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

extern LogObj* g_bwLog2;                          // 0x153cf44

__forceinline LogObj* BwLog()
{
    LogObj* p = g_bwLog2;
    if (p == 0) {
        GetCS()->Enter();
        p = g_bwLog2;
        if (p == 0) {
            static LogObj s(1, "dyconet:bandwidth");
            p = &s;
            g_bwLog2 = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct NetBw {
    char pad_0[0x6f8];
    const char* name;                            // +0x6f8
    char pad_6fc[0xe7c - 0x6fc];
    int mode;                                    // +0xe7c
    void SetDynamic();
};

// FUNCTION: 0063d570
void NetBw::SetDynamic()
{
    LogObj* p = g_bwLog2;
    mode = 2;
    if (p == 0) {
        GetCS()->Enter();
        p = g_bwLog2;
        if (p == 0) {
            static LogObj s(1, "dyconet:bandwidth");
            p = &s;
            g_bwLog2 = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "%s: Bandwidth control set to be dynmanic", name);
    }
}
