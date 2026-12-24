// STATUS: MATCH
// DOES: [Network] Notes that a machine has confirmed the end of the sending of the shared game state.
// NAME: Netlib::DyconetClient::HandleStopReplicationResponse
struct Lock { void Enter(); void Leave(); };
Lock* GetLogLock();
struct LogCfg { char pad[0x20c]; int level; };
struct LogChannel {
    int f0;
    LogCfg* cfg;
    int level;
    LogChannel(int on, const char* name);
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);
extern LogChannel* g_netStatusCh;

__forceinline LogChannel* GetNetStatusChannel(LogChannel* ch)
{
    if (!ch) {
        GetLogLock()->Enter();
        ch = g_netStatusCh;
        if (!ch) {
            static LogChannel s_ch(1, "network:status");
            ch = &s_ch;
            g_netStatusCh = ch;
        }
        GetLogLock()->Leave();
    }
    return ch;
}

struct Peer { char pad[0x1a0]; const char* name; };
struct Conn { char pad[0x8080]; Peer* peer; };
struct NetSession {
    char pad0[0xb08];
    Conn* conn;
    char pad1[0xb14 - 0xb0c];
    bool b14;
    char pad2;
    bool b16;
    void OnStopReplicationAck(int msg);
};

// FUNCTION: 00659560
void NetSession::OnStopReplicationAck(int msg)
{
    LogChannel* ch = g_netStatusCh;
    b16 = false;
    b14 = false;
    ch = GetNetStatusChannel(ch);
    if (ch->level >= ch->cfg->level)
        Log_FormatMessage(ch, "received stop replication response from %s", conn->peer->name);
}
