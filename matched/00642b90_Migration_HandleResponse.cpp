// STATUS: MATCH
// DOES: [Network] Notes the answer of a player about the move to a new host.
// NAME: Netlib::DyconetConnection::HandleClientMigrationResponse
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

extern LogObj* g_statusLog;                      // 0x153d184

__forceinline void StatusLog(LogObj*& p)
{
    if (p == 0) {
        GetCS()->Enter();
        p = g_statusLog;
        if (p == 0) {
            static LogObj s(1, "dyconet:status");
            p = &s;
            g_statusLog = p;
        }
        GetCS()->Leave();
    }
}

struct Client { char pad_0[0x1a0]; const char* name; char pad_1a4[0xb20 - 0x1a4]; int migState;
    void SetMig(const int& v) { migState = v; } };
struct Peer { char pad_0[0x8080]; Client* client; };
struct MigMsg { int pad_0; int pad_4; Peer* peer; int pad_c; unsigned char status; };

struct Migration {
    char pad_0[0x6f8];
    const char* name;                            // +0x6f8
    char pad_6fc[0xf60 - 0x6fc];
    int state;                                   // +0xf60
    void HandleResponse(MigMsg* m);
};

// FUNCTION: 00642b90
void Migration::HandleResponse(MigMsg* m)
{
    if (state == 10) {
        Client* c = m->peer->client;
        int st = m->status ? 1 : 2;
        LogObj* p = g_statusLog;
        volatile int keep = st;
        c->migState = st;
        StatusLog(p);
        LogCfg* cf = p->cfg; cf = cf ? cf : cf; if (p->level >= cf->level) {
            Log_FormatMessage(p, "%s: received a migration response from client %s with status %d",
                              name, c->name, m->status);
        }
    }
}
