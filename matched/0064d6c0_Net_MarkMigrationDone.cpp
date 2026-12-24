// STATUS: MATCH
// DOES: [Network] Notes that the move to a new host is finished.
// NAME: Netlib::DyconetConnection::FinishMigration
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

struct TimeStamp { unsigned long time; unsigned long hi; };
TimeStamp* __cdecl w_timeGetTime(TimeStamp* p);  // 0x6325a0

extern LogObj* g_migDoneLog;                          // 0x153d5f0

struct NetMig {
    char pad_0[0x6f8];
    const char* name;                            // +0x6f8
    char pad_6fc[0xf60 - 0x6fc];
    int state;                                   // +0xf60
    int pad_f64;
    TimeStamp stateTime;                         // +0xf68
    void MarkMigrationDone();
};

// FUNCTION: 0064d6c0
void NetMig::MarkMigrationDone()
{
    state = 0;
    TimeStamp t;
    w_timeGetTime(&t);
    LogObj* p = g_migDoneLog;
    stateTime = t;
    if (p == 0) {
        GetCS()->Enter();
        p = g_migDoneLog;
        if (p == 0) {
            static LogObj s(1, "migration");
            p = &s;
            g_migDoneLog = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "%s: migration finished", name);
    }
}
