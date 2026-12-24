// STATUS: MATCH
// DOES: [Network] Confirms the wish of a machine to stop the sending of the shared game state.
// NAME: Netlib::DyconetClient::HandleStopReplicationRequest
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
extern int g_stopReplRespId;

struct MigrationMgr { void CheckMigrationWait(); };

struct MsgData {
    int id;
    Conn* conn;
    int flags;
    MsgData(Conn* const& c) : id(g_stopReplRespId), conn(c), flags(0) {}
};
struct StopReplicationResponseMessage : MsgData {
    virtual void Send();
    StopReplicationResponseMessage(Conn* const& c) : MsgData(c) {}
};
void __stdcall Net_SerializeAndSendBitstream(StopReplicationResponseMessage* m);

struct StopMsg { char pad[0x10]; bool migrating; };

struct NetSession {
    char pad0[0x44];
    MigrationMgr* mig;
    char pad1[0xb08 - 0x48];
    Conn* conn;
    void OnStopReplication(StopMsg* msg);
};

// FUNCTION: 0065a090
void NetSession::OnStopReplication(StopMsg* msg)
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
        Log_FormatMessage(p, "received stop replication request from %s, isMigrationInProgress=%d", conn->peer->name, msg->migrating);
    }
    if (msg->migrating)
        mig->CheckMigrationWait();
    StopReplicationResponseMessage m(conn);
    Net_SerializeAndSendBitstream(&m);
}
