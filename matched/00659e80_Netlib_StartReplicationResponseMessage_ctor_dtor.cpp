// STATUS: 93.9% register coloring only: id/conn loads (edx/ecx) and the a/b copy + &m push (edx/eax vs ecx/edx/eax); same issue as sister 00659d70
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
extern int g_replRespId;

struct Pair { int a; int b; };
struct Info { char pad[0x20]; Pair p; };
struct Sub { Info* GetInfo(); };

struct MsgId { int id; MsgId() : id(g_replRespId) {} };
struct MsgData : MsgId {
    Conn* conn;
    int flags;
    MsgData(Conn* const& c) : conn(c), flags(0) {}
};
struct StartReplicationResponseMessage : MsgData {
    Pair p;
    virtual void Send();
    StartReplicationResponseMessage(Conn* const& c, const Pair& q) : MsgData(c) { p.a = q.a; p.b = q.b; }
};
void __stdcall Net_SerializeAndSendBitstream(StartReplicationResponseMessage* m);

struct NetSession {
    char pad0[0x44];
    Sub* sub;
    char pad1[0xb08 - 0x48];
    Conn* conn;
    void RespondStartReplication(int unused);
};

// FUNCTION: 00659e80
void NetSession::RespondStartReplication(int unused)
{
    Info* info = sub->GetInfo();
    StartReplicationResponseMessage m(conn, info->p);
    Net_SerializeAndSendBitstream(&m);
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
        Log_FormatMessage(p, "responding to start replication from %s", conn->peer->name);
    }
}
