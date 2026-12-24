// STATUS: MATCH
// DOES: [Network] The host handles the wish of a machine to change the shared network data, unless the host is moving.
// NAME: Netlib::DyconetConnection::HandleTransactionRequest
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

extern LogObj* g_hiveLog1;                       // 0x153d478

__forceinline LogObj* HiveLog1()
{
    LogObj* p = g_hiveLog1;
    if (p == 0) {
        GetCS()->Enter();
        p = g_hiveLog1;
        if (p == 0) {
            static LogObj s(1, "dyconet:hive");
            p = &s;
            g_hiveLog1 = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct State { void CopyFrom(void* src); };      // 0x454d40
struct Replication;
struct Transaction {
    virtual void Destroy(int flags);
    virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool Authorize(Replication* repl);   // slot 4
    char pad_4[0x18 - 0x4];
    State state;                                 // +0x18
};
struct Replication { void AddTransactionLogged(Transaction* t); };   // 0x646030

struct Peer { char pad_0[0x8078]; char* data; };
struct Request {
    char pad_0[0x8];
    Peer* peer;                                  // +0x8
    char pad_c[0x10 - 0xc];
    Transaction* trans;                          // +0x10
};

struct Dyconet {
    char pad_0[0x6f8];
    const char* name;                            // +0x6f8
    char pad_6fc[0xe28 - 0x6fc];
    Replication* repl;                           // +0xe28
    char pad_e2c[0xf60 - 0xe2c];
    int migrationState;                          // +0xf60
    void HandleMigrationRequest(Request* r);
};

// FUNCTION: 0064b320
void Dyconet::HandleMigrationRequest(Request* r)
{
    int st = migrationState;
    if (st != 0 && st != 1 && st != 2) {
        LogObj* p = HiveLog1();
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, "%s: unable to satisfy transaction request, migration in process", name);
        }
        return;
    }
    Transaction* t = r->trans;
    t->state.CopyFrom(r->peer->data + 0x54);
    if (t->Authorize(repl)) {
        r->trans = 0;
        repl->AddTransactionLogged(t);
    }
}
