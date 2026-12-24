// STATUS: MATCH
// DOES: [Network] Carries out the first change of the shared network data, which sets it up.
// NAME: Netlib::DyconetHive::OnInitialized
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

extern LogObj* g_hiveLog;                        // 0x153dcd4

__forceinline LogObj* HiveLog()
{
    LogObj* p = g_hiveLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_hiveLog;
        if (p == 0) {
            static LogObj s(1, "DyconetHive");
            p = &s;
            g_hiveLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

namespace Netlib {
struct DyconetHive {
    virtual void vf0();
    virtual void vf1();
    void EnsureInitialized(void* tx);
};
}

// FUNCTION: 006593d0
void Netlib::DyconetHive::EnsureInitialized(void* tx)
{
    vf1();
    LogObj* p = HiveLog();
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "dyconet hive initialized");
    }
}
