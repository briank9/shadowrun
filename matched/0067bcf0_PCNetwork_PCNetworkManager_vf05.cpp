// STATUS: MATCH
// DOES: [Network] Leaves the match and notes the reason in the log.
// NAME: PCNetwork::PCNetworkManager::DisconnectFromGame
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
    bool Enabled2() { if (cfg->a || cfg->b || cfg->c) { int t = cfg->level; if (level >= t) return true; } return false; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_statusCh;
extern LogChannel* g_disconnectCh;

struct NetMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Post(int* msg);
};
struct NetBlob { int vt; };
extern NetBlob g_netMgr;     // 0x193e520
extern int g_netState;       // 0x193e588
extern char g_netBusy;       // 0x193f324

namespace Adept {
struct Network {
    void vf05(const char* reason);   // 0x4cdba0
};
}

namespace PCNetwork {
struct PCNetworkManager : Adept::Network {
    void vf05(const char* reason);
};

// FUNCTION: 0067bcf0
void PCNetworkManager::vf05(const char* reason)
{
    if (g_netState != 0 && g_netBusy == 0) {
        int msg = 0xf;
        ((NetMgr*)&g_netMgr)->Post(&msg);
    }
    Adept::Network::vf05(reason);
    LogChannel* ch = g_statusCh;
    if (!ch) {
        LogLock();
        ch = g_statusCh;
        if (!ch) {
            static LogChannel s_ch(1, "network:status");
            ch = &s_ch;
            g_statusCh = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled2())
        Log_FormatMessage(ch, "disconnected from game for reason '%s'", reason);
    ch = g_disconnectCh;
    if (!ch) {
        LogLock();
        ch = g_disconnectCh;
        if (!ch) {
            static LogChannel s_ch2(1, "srm:disconnect");
            ch = &s_ch2;
            g_disconnectCh = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled())
        Log_FormatMessage(ch, "'%s'", reason);
}
}
