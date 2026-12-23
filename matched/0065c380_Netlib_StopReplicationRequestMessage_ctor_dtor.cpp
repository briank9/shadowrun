// STATUS: MATCH
// DOES: [Network] Asks a peer to stop replicating game objects, unless a check on the connection says no, and logs the request.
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
struct Conn { char pad[0x8080]; Peer* peer; bool HasActiveSubobjFlag(); };
extern int g_stopReplReqId;

struct MsgData {
    int id;
    Conn* conn;
    int flags;
    MsgData(Conn* const& c) : id(g_stopReplReqId), conn(*(Conn* const volatile*)&c), flags(0) {}
};
struct StopReplicationRequestMessage : MsgData {
    bool migrating;
    virtual void Send();
    StopReplicationRequestMessage(Conn* const& c, bool m) : MsgData(c), migrating(m) {}
};
void __stdcall Net_SerializeAndSendBitstream(StopReplicationRequestMessage* m);

struct NetSession {
    char pad0[0xb08];
    Conn* conn;
    char pad1[0xb14 - 0xb0c];
    bool b14;
    bool b15;
    bool b16;
    void BeginMigration();
    void RequestStopReplication(bool migrating);
};

// FUNCTION: 0065c380
void NetSession::RequestStopReplication(bool migrating)
{
    if (!conn->HasActiveSubobjFlag()) {
    if (migrating)
        BeginMigration();
    StopReplicationRequestMessage m(conn, migrating);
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
        Log_FormatMessage(p, "requesting %s to stop replication", conn->peer->name);
    }
    b14 = true;
    } else {
        b15 = false;
        b16 = false;
    }
}
