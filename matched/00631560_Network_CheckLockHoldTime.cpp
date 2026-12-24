// STATUS: MATCH
// DOES: [Network] Leaves the global network lock and logs a warning when it was held longer than 20 ms.
// NAME: NetLock_Leave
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

extern LogObj* g_netLog;                         // 0x153b2e8

__forceinline LogObj* NetLog()
{
    LogObj* p = g_netLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_netLog;
        if (p == 0) {
            static LogObj s(2, "network:status");
            p = &s;
            g_netLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct NetLock {
    unsigned ElapsedMs();                        // 0x658760
    void Leave();                                // 0x6586e0
};
extern NetLock g_netLock;                        // 0x127a000

// FUNCTION: 00631560
void Network_CheckLockHoldTime()
{
    unsigned ms = g_netLock.ElapsedMs();
    if (ms > 20) {
        LogObj* p = NetLog();
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, "global network lock held for too long (%dms)", ms);
        }
    }
    g_netLock.Leave();
}
