// STATUS: MATCH
// DOES: [Network] Notes that the move to a new host runs and waits for the news of the new host.
// NAME: Netlib::DyconetConnection::WaitForChangeAuthority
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

extern LogObj* g_migLog;                          // 0x153d5dc

struct NetMig {
    char pad_0[0x6f8];
    const char* name;                            // +0x6f8
    char pad_6fc[0xf60 - 0x6fc];
    int state;                                   // +0xf60
    int pad_f64;
    TimeStamp stateTime;                         // +0xf68
    void CheckMigrationWait();
};

// FUNCTION: 0064d5d0
void NetMig::CheckMigrationWait()
{
    state = 7;
    TimeStamp t;
    w_timeGetTime(&t);
    LogObj* p = g_migLog;
    stateTime = t;
    if (p == 0) {
        GetCS()->Enter();
        p = g_migLog;
        if (p == 0) {
            static LogObj s(1, "migration");
            p = &s;
            g_migLog = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "%s: migration in progress, waiting for change authority message", name);
    }
}
