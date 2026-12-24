// STATUS: MATCH (implicit Stamp copy through a `Stamp& rt = recoveryTime;` ref bound before the state store)
// DOES: [Network] Changes how the bandwidth is recovering and logs the reason.
// NAME: Netlib::DyconetConnection::SetRecoveryState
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

extern LogObj* g_bwLog;                          // 0x153d0e0

__forceinline LogObj* BwLog()
{
    LogObj* p = g_bwLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_bwLog;
        if (p == 0) {
            static LogObj s(0, "dyconet:bandwidth");
            p = &s;
            g_bwLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

extern const char* g_recoveryNames[];            // 0x10f5924
extern const char* g_recoveredNames[];           // 0x10f5944
struct Stamp { unsigned lo; unsigned hi; };

struct Dyconet {
    char pad_0[0x6f8];
    const char* name;                            // +0x6f8
    char pad_6fc[0xe80 - 0x6fc];
    int recoveryState;                           // +0xe80
    char pad_e84[0xc];
    Stamp recoveryTime;                          // +0xe90
    int pad_e98;
    int recoveryCount;                           // +0xe9c
    char pad_ea0[0x30];
    Stamp now;                                   // +0xed0
    void SetRecoveryState(int state, int reason);
};

// FUNCTION: 00642190
void Dyconet::SetRecoveryState(int state, int reason)
{
    if (recoveryState != state) {
        LogObj* p = BwLog();
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, "%s: %s -> %s (%s)", name, g_recoveryNames[recoveryState],
                              g_recoveryNames[state], g_recoveredNames[reason]);
        }
        Stamp& rt = recoveryTime;
        recoveryState = state;
        rt = now;
        if (state == 0)
            recoveryCount++;
    }
}
