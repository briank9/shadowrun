// STATUS: MATCH - returns 0x3ec; Tn(a8) (x ? x : x) is a no-code knob
// DOES: [Network] Joins a match directly at a known address.
// NAME: PCNetwork::PCNetworkManager::JoinGame
void LogLock();     // 0x471d60
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    int Lvl() const { return cfg->level; } bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= Lvl(); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_netCh;                  // 0x1941890

struct Sing { short a; short b; const char* f4; };
Sing* Singleton_GetLazy();                   // 0x632250

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };

struct NetMgr {
    virtual int Init(int a0, int a1, int a2, int a3, Tag t, int a4, int a5, int a6, int a7, int a8);
};
struct NetBlob { int vt; };
extern NetBlob g_netMgr; extern NetMgr g_netMgr2;                     // 0x193e520

namespace Adept {
struct Network {
    void StopSessionEnum();                  // 0x679c10
    void vf04();                             // 0x4cdad0
    int NetworkInit(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
};

// FUNCTION: 0069d900
int Network::NetworkInit(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
    LogChannel* ch = g_netCh;
    if (!ch) {
        LogLock();
        ch = g_netCh;
        if (!ch) {
            static LogChannel s_ch(1, "network:status");
            ch = &s_ch;
            g_netCh = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled())
        Log_FormatMessage(ch, "connected to game, %s joining game", Singleton_GetLazy()->f4);
    ((NetMgr*)&g_netMgr)->Init(a0, a1, a2, a3, Tag(0), a4, a5, a6, a7, Tn(a8));
    StopSessionEnum();
    vf04();
    return 0x3ec;
}
}
