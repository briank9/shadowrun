// STATUS: MATCH
// DOES: [Network] Starts the move to a new host, or gives up when that machine is gone.
// NAME: Netlib::DyconetConnection::BeginMigration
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

extern LogObj* g_startLog;                       // 0x153d5b4
extern LogObj* g_failureLog;                     // 0x153d5a0

struct AddrStr {
    virtual void Format();
    char str[0x44];
    unsigned id[2];
    const char* Get() { if (str[0] == 0) Format(); return str; }
};

struct Session {
    bool Has(const AddrStr* target);             // 0x65a640
    AddrStr* Find(const AddrStr* target);        // 0x65a6a0
};
struct MigInfo { int pad[2]; Session* session; };

struct NetMig {
    char pad_0[0x6f8];
    const char* name;
    char pad_6fc[0xe28 - 0x6fc];
    MigInfo* mig;
    char pad_e2c[0xf10 - 0xe2c];
    AddrStr target;
    int state;
    int pad_f64;
    TimeStamp stateTime;
    void UpdateMigrationState();
};

// FUNCTION: 0064d270
void NetMig::UpdateMigrationState()
{
    Session* session = mig->session;
    AddrStr* tg = &target;
    if (session->Has(tg)) {
        AddrStr* dest = mig->session->Find(tg);
        state = 2;
        TimeStamp t;
        w_timeGetTime(&t);
        LogObj* p = g_startLog;
        stateTime = t;
        if (p == 0) {
            GetCS()->Enter();
            p = g_startLog;
            if (p == 0) {
                static LogObj s(1, "migration");
                p = &s;
                g_startLog = p;
            }
            GetCS()->Leave();
        }
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, "%s: starting migration to %s, waiting for new authority to get full connectivity", name, dest->Get());
        }
    } else {
        LogObj* p = g_failureLog;
        if (p == 0) {
            GetCS()->Enter();
            p = g_failureLog;
            if (p == 0) {
                static LogObj s(2, "migration");
                p = &s;
                g_failureLog = p;
            }
            GetCS()->Leave();
        }
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, "%s: migration to %s failed, target is not available", name, tg->Get());
        }
        state = 0;
        TimeStamp t;
        w_timeGetTime(&t);
        stateTime = t;
    }
}
