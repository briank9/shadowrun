// STATUS: MATCH
// DOES: [Network] Opens the two network ports of the game, one for all machines and one for direct messages.
// NAME: Netlib::NetworkManager::OpenPorts
void __cdecl Network_CheckLockHoldTime();

struct CritSec { void EnterWithTimestamp(); };
extern CritSec g_netCritSec;   // 0x127a000

struct LockGuard {
    LockGuard() { g_netCritSec.EnterWithTimestamp(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void* Alloc(unsigned int size, Tag tag);
    virtual void Free(void* p, Tag tag);
};
extern Allocator* g_allocator;   // 0x153caa8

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

extern LogObj* g_netStatusLogA;                  // 0x153b330
extern LogObj* g_netStatusLogB;                  // 0x153b31c
extern LogObj* g_netStatusLogC;                  // 0x153b30c

#define NET_STATUS_LOG(p, g)                         \
    LogObj* p = g;                                   \
    if (p == 0) {                                    \
        GetCS()->Enter();                            \
        p = g;                                       \
        if (p == 0) {                                \
            static LogObj s(1, "network:status");    \
            p = &s;                                  \
            g = p;                                   \
        }                                            \
        GetCS()->Leave();                            \
    }

struct G153cc80 { void Stub(); };                // 0x6399e0
extern G153cc80 g_153cc80;
struct LiveCtx { void Stub(); };                 // 0x6379d0
extern LiveCtx* g_liveCtx;                       // 0x153cb1c
struct G153df20 { void Stub(); };                // 0x65ee30
extern G153df20 g_153df20;

struct PortAddress;
struct RefPairMgr { void Init(PortAddress* a, PortAddress* b); };   // 0x65f670
extern RefPairMgr g_refPairMgr;                  // 0x10f91ac

struct Addr { int a; int b; };
extern Addr g_localAddr;                         // 0x1279fd0
struct Moniker { int d; };
extern Moniker g_moniker10f55f8;

struct PortAddress {
    void Open(Addr* a, Moniker* m);              // 0x666560
    char pad[0x10];
};

struct SockList {
    SockList();                                  // 0x64df90
    static void* operator new(unsigned int sz) { Allocator* a = g_allocator; return a->Alloc(sz, Tag(0x1e)); }
    static void operator delete(void* p) { Allocator* a = g_allocator; a->Free(p, Tag(0x1e)); }
    int d[7];
};

struct NetMgr {
    char pad_0[9];
    bool started;                                // +9
    char pad_a[0xb8 - 0xa];
    PortAddress broadcast;                       // +0xb8
    char pad_c8[0xa928 - 0xc8];
    PortAddress directed;                        // +0xa928
    char pad_a938[0x2c1228 - 0xa938];
    unsigned lastLo;                             // +0x2c1228
    unsigned lastHi;                             // +0x2c122c

    bool InitSprockets();
};

// FUNCTION: 00632270
bool NetMgr::InitSprockets()
{
    LockGuard lock;
    g_153cc80.Stub();
    g_liveCtx->Stub();
    g_153df20.Stub();
    started = 1;
    lastLo = 0;
    lastHi = 0x80000000;
    g_refPairMgr.Init(&directed, &broadcast);
    new SockList;
    Addr a = g_localAddr;
    broadcast.Open(&a, &g_moniker10f55f8);
    {
        NET_STATUS_LOG(p, g_netStatusLogA)
        int lv = p->cfg->level; if (p->level >= lv)
            Log_FormatMessage(p, "opened broadcast sprocket");
    }
    directed.Open(&a, &g_moniker10f55f8);
    {
        NET_STATUS_LOG(p, g_netStatusLogB)
        int lv = p->cfg->level; if (p->level >= lv)
            Log_FormatMessage(p, "opened directed sprocket");
    }
    {
        NET_STATUS_LOG(p, g_netStatusLogC)
        int lv = p->cfg->level; if (p->level >= lv)
            Log_FormatMessage(p, "networking started");
    }
    return started;
}
