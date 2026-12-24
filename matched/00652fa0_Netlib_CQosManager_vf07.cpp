// STATUS: MATCH
// DOES: [Network] Starts the connection tests of found matches.
// NAME: Netlib::CQosManager::Start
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

extern LogObj* g_gsLog;                          // 0x153dab4

__forceinline LogObj* GsLog()
{
    LogObj* p = g_gsLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_gsLog;
        if (p == 0) {
            static LogObj s(1, "network:GameSearch");
            p = &s;
            g_gsLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct CQosManager {
    char pad_0[0x2738];
    bool active;                                 // +0x2738
    void vf07();
};

// FUNCTION: 00652fa0
void CQosManager::vf07()
{
    LogObj* p = GsLog();
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "QosManager started");
    }
    active = true;
}
