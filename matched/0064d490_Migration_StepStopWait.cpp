// STATUS: MATCH
// DOES: [Network] Breaks the move to a new host off and lets the shared game state flow again.
// NAME: Netlib::DyconetConnection::StopMigration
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

extern LogObj* g_migLog;                          // 0x153d5c8

struct Repl { char pad_0[0x174]; int started; };
struct Msg {
    char pad_0[0x1b0];
    char done;                                   // +0x1b0
    char pad_1b1[0xb04 - 0x1b1];
    Repl* repl;                                  // +0xb04
    Repl* GetReplication() const { return repl; }
    void Start();                                // 0x659d70
};
struct Node {
    char pad_0[0xb8];
    Msg* msg;                                    // +0xb8
    Node* next;                                  // +0xbc
};
struct Session {
    char pad_0[0x18c];
    Node* first;                                 // +0x18c
    int pad_190;
    char endMark;                                // +0x194
};
struct MigInfo {
    char pad_0[8];
    Session* session;                            // +0x8
    char pad_c[0x28 - 0xc];
    char active;                                 // +0x28
};

struct NetMig {
    char pad_0[0x6f8];
    const char* name;                            // +0x6f8
    char pad_6fc[0xe28 - 0x6fc];
    MigInfo* mig;                                // +0xe28
    char pad_e2c[0xf60 - 0xe2c];
    int state;                                   // +0xf60
    int pad_f64;
    TimeStamp stateTime;                         // +0xf68
    MigInfo* GetMigration() const { return mig; }
    void StepStopWait();
};

// FUNCTION: 0064d490
void NetMig::StepStopWait()
{
    Session* s = mig->session;
    Node* n = s->first;
    while (n != (Node*)&s->endMark) {
        Msg* m = n->msg;
        n = n->next;
        if (!m->done && m->GetReplication()->started == 0)
            m->Start();
    }
    GetMigration()->active = 0;
    state = 6;
    TimeStamp t;
    w_timeGetTime(&t);
    LogObj* p = g_migLog;
    stateTime = t;
    if (p == 0) {
        GetCS()->Enter();
        p = g_migLog;
        if (p == 0) {
            static LogObj ls(1, "migration");
            p = &ls;
            g_migLog = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "%s: migration stopping, waiting for client replication to start", name);
    }
}
