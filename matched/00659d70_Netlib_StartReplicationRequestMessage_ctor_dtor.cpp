// STATUS: MATCH
// DOES: [Network] Asks a peer to start replicating game objects and logs the request.
// NOTE: the volatile read of the connection in the inlined message constructor only fixes the load order (connection before the message id); it is not known from the original.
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
struct NetSession;
extern int g_replId;

struct MsgId { int id; MsgId() : id(g_replId) {} };
struct MsgData : MsgId {
    Conn* conn;
    int flags;
    MsgData(Conn* const& c) : conn(*(Conn* const volatile*)&c), flags(0) {}
};
struct StartReplicationRequestMessage : MsgData {
    virtual void Send();
    StartReplicationRequestMessage(Conn* const& c) : MsgData(c) {}
};
void __stdcall Net_SerializeAndSendBitstream(StartReplicationRequestMessage* m);

struct NetSession {
    char pad0[0xb08];
    Conn* conn;
    char pad1[0xb15 - 0xb0c];
    bool b15;
    void RequestStartReplication();
};


// FUNCTION: 00659d70
void NetSession::RequestStartReplication()
{
    StartReplicationRequestMessage m(conn);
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
        Log_FormatMessage(p, "requesting %s to start replication", conn->peer->name);
    }
    b15 = true;
}
