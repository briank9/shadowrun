// STATUS: MATCH
// DOES: [Network] Leaves the party, and also a private match that the player is in.
// NAME: PCNetwork::PartyConnection::Disconnect
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogChannel {
    void* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled();                         // 0x43e760
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_partyCh;

__forceinline LogChannel* GetPartyChannel(LogChannel* ch)
{
    if (!ch) {
        LogLock();
        ch = g_partyCh;
        if (!ch) {
            static LogChannel s_ch(1, "party");
            ch = &s_ch;
            g_partyCh = ch;
        }
        LogUnlock();
    }
    return ch;
}

struct NetMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Post(int* msg);
};
struct NetBlob { int vt; };
extern NetBlob g_netMgr;     // 0x193e520
extern int g_netState;       // 0x193e588
extern char g_netBusy;       // 0x193f324
extern int g_netA;           // 0x193e52c
extern int g_netB;           // 0x193e530

namespace Netlib {
struct DyconetConnection {
    void vf01(int a);        // 0x641e50
};
}

namespace PCNetwork {
struct PartyConnection : Netlib::DyconetConnection {
    void vf01(int a);
};

// FUNCTION: 0068e2d0
void PartyConnection::vf01(int a)
{
    if (g_netState == 7 && g_netBusy == 0 && g_netA == 1 && g_netB == 1) {
        LogChannel* ch = GetPartyChannel(g_partyCh);
        if (ch->Enabled())
            Log_FormatMessage(ch, "forcing private game leave due to disconnecting from the party");
        int msg = 0x13;
        ((NetMgr*)&g_netMgr)->Post(&msg);
    }
    Netlib::DyconetConnection::vf01(a);
}
}
