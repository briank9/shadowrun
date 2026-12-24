// STATUS: MATCH
// DOES: [Network] Opens a match on this machine as the host.
// NAME: PCNetwork::PCNetworkManager::StartServer
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() { if (cfg->a || cfg->b || cfg->c) { int t = cfg->level; if (level >= t) return true; } return false; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_hostCh;    // 0x193e114
struct Session { int f0; int id; };
Session* GetSession();          // 0x632250

struct C10 { short s[5]; };
struct C18 { short s[9]; };
namespace Netlib {
struct MonikerBase {
  virtual void v0();
  int data[16];
};
struct Moniker : MonikerBase {
  C10 f44;
  C18 f4e;
  virtual void v0();
};
}
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct NetMgr {
  void Start(void* a0, void* a1, void* a2, void* a3, Tag t, Netlib::Moniker m);  // 0x68bba0
};
extern NetMgr g_netMgr;         // 0x193e520
extern char g_hostFlag;         // 0x193f670

struct HostConn {
  void Reset();                 // 0x67a440
  void Begin();                 // 0x4cda00
  int Host(void* a0, void* a1, void* a2, void* a3, int a4, char a5, Netlib::Moniker m);
};

__forceinline void StartHost(void* a0, void* a1, void* a2, void* a3, const Netlib::Moniker& m)
{
    LogChannel* ch = g_hostCh;
    if (!ch) {
        LogLock();
        ch = g_hostCh;
        if (!ch) {
            static LogChannel s_ch(1, "network:status");
            ch = &s_ch;
            g_hostCh = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled())
        Log_FormatMessage(ch, "connected to game, %s starting up game as server", GetSession()->id);
    g_netMgr.Start(a0, a1, a2, a3, Tag(0), m);
}

// FUNCTION: 0067bb30
int HostConn::Host(void* a0, void* a1, void* a2, void* a3, int a4, char a5, Netlib::Moniker m)
{
    StartHost(a0, a1, a2, a3, m);
    Reset();
    g_hostFlag = a5;
    Begin();
    return 1;
}
