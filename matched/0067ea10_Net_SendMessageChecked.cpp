// STATUS: MATCH
// DOES: [Network] Sends a message to the host of the match; notes in the log when there is no connection.
// NAME: PCNetwork::PCNetworkManager::SendToServer
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad[9]; char b9, ba, bb; char pad2[0x6c - 0xc]; int level;
    int Th() const { return level; }
    bool On(int lvl) const { return (b9 != 0 || ba != 0 || bb != 0) && lvl >= Th(); } };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() const { return cfg->On(level); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_netStatusCh;

__forceinline LogChannel* GetNetStatusChannel(LogChannel* ch)
{
    if (!ch) {
        LogLock();
        ch = g_netStatusCh;
        if (!ch) {
            static LogChannel s_ch(2, "network:status");
            ch = &s_ch;
            g_netStatusCh = ch;
        }
        LogUnlock();
    }
    return ch;
}

struct NetClient {
    void Send(int conn, int msg, int a, int b, int c, int d);   // 0x67db50
};
extern NetClient* g_netClient;   // 0x1278c34
extern int g_netConn;            // 0x193f65c
extern int g_netState;           // 0x193e588

// FUNCTION: 0067ea10
void __stdcall Net_SendMessageChecked(int msg)
{
    if (g_netState == 7) {
        g_netClient->Send(g_netConn, msg, 1, 0, 0, 0);
        return;
    }
    LogChannel* ch = GetNetStatusChannel(g_netStatusCh);
    if (ch->Enabled())
        Log_FormatMessage(ch, "unable to send net message, no longer connected to game");
}
