// STATUS: MATCH
// DOES: [Network] Notes that a machine is ready to get the shared game state, and from which point on.
// NAME: Netlib::DyconetClient::HandleStartReplicationResponse
struct CS { void Enter(); void Leave(); };
CS* __cdecl GetCS(void);
struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;
    int level;
    void Assign(int, const char*);
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);
extern LogObj* g_netStatusLog;

struct Peer { char pad[0x1a0]; const char* name; };
struct Conn { char pad[0x8080]; Peer* peer; };
struct StartMsg { char pad[0x10]; int a; int b; };
struct NetSession {
    char pad0[0xb08];
    Conn* conn;
    char pad1[0xb15 - 0xb0c];
    bool b15;
    bool b16;
    char pad2;
    int f18;
    int f1c;
    void OnStartResponse(StartMsg* msg);
};

// FUNCTION: 00659fa0
void NetSession::OnStartResponse(StartMsg* msg)
{
    LogObj* p = g_netStatusLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_netStatusLog;
        if (p == 0) {
            static LogObj s(1, "network:status");
            p = &s;
            g_netStatusLog = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "received start replication response from %s", conn->peer->name);
    }
    f18 = msg->a;
    f1c = msg->b;
    b15 = false;
    b16 = true;
}
