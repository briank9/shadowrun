// STATUS: MATCH
// DOES: [Network] The host checks its own change of the shared network data and records it.
// NAME: Netlib::DyconetConnection::AddLocalTransaction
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

extern LogObj* g_hiveLog;                        // 0x153d48c

__forceinline LogObj* HiveLog()
{
    LogObj* p = g_hiveLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_hiveLog;
        if (p == 0) {
            static LogObj s(2, "dyconet:hive");
            p = &s;
            g_hiveLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct State { void CopyFrom(void* src); };      // 0x454d40
struct TypeInfo { char pad_0[8]; const char* name; };
struct Transaction {
    virtual void Destroy(int flags);
    virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool Authorize(void* repl);          // slot 4
    int pad_4;
    TypeInfo* type;                              // +8
    char pad_c[0x18 - 0xc];
    State state;                                 // +0x18
};
struct Replication { void AddTransactionLogged(Transaction* t); };   // 0x646030

struct Dyconet {
    char pad_0[0xcac];
    char srcState[0xe28 - 0xcac];                // +0xcac
    Replication* repl;                           // +0xe28
    void AuthorizeTransaction(Transaction* t);
};

// FUNCTION: 0064b460
void Dyconet::AuthorizeTransaction(Transaction* t)
{
    t->state.CopyFrom(srcState);
    if (t->Authorize(repl)) {
        repl->AddTransactionLogged(t);
        return;
    }
    LogObj* p = HiveLog();
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "failed to authorize transaction type %s", t->type->name);
    }
    t->Destroy(1);
}
