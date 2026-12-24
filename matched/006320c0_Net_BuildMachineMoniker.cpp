// STATUS: MATCH
// DOES: [Network] Builds the name of this machine from computer name and player name, as used for log files.
// NAME: Netlib::NetworkManager::BuildMachineName
template<class T> __forceinline T Tn(T x) { return x ? x : x; }   // no code, shifts register choice
extern "C" __declspec(dllimport) int __stdcall GetComputerNameA(char* buf, unsigned long* size);
void* __cdecl w_memset(void* p, int v, unsigned int n);          // 0x636b80

struct NetCS { void Enter(); };                  // 0x658720
extern NetCS g_netCS;                            // 0x127a000
void __cdecl Network_CheckLockHoldTime(void);    // 0x631560
struct NetLockGuard {
    NetLockGuard() { g_netCS.Enter(); }
    ~NetLockGuard() { Network_CheckLockHoldTime(); }
};

struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_statusLog;                      // 0x153b2fc

__forceinline LogObj* StatusLog()
{
    LogObj* p = g_statusLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_statusLog;
        if (p == 0) {
            static LogObj s(1, "network:status");
            p = &s;
            g_statusLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Str { int pad_0; char* buf; };
void __cdecl Str_FormatAppend(Str* s, const char* fmt, ...);   // 0x65ed60
extern Str g_moniker;                            // 0x127a0ec

struct NetCfg { char pad_0[0x20]; unsigned int user; };
extern NetCfg* g_netCfg;                         // 0x1279fd8
extern char g_netOffline;                        // 0x1279ff8
extern char* g_users[4];                         // 0x153cdc0

// FUNCTION: 006320c0
void Net_BuildMachineMoniker()
{
    NetLockGuard lock;
    unsigned long size;
    char name[256];
    char* user = 0;
    if (!g_netOffline && g_netCfg->user < 4)
        user = g_users[Tn(*(volatile unsigned*)&g_netCfg->user)];
    size = 0x100;
    w_memset(name, 0, 0x100);
    GetComputerNameA(name, &size);
    if (user)
        Str_FormatAppend(&g_moniker, "%s#%S", name, user + 0x58);
    else
        Str_FormatAppend(&g_moniker, "%s#nouser", name);
    LogObj* l = StatusLog();
    int lv = l->cfg->level;
    if (l->level >= lv)
        Log_FormatMessage(l, "machine moniker=%s", g_moniker.buf);
}
