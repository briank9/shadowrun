// STATUS: MATCH
// DOES: [Network] Stops the search for matches and throws the results away.
// NAME: Netlib::GameSearch::Stop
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

extern LogObj* g_gsLog;                          // 0x153dc88

__forceinline LogObj* GsLog()
{
    LogObj* p = g_gsLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_gsLog;
        if (p == 0) {
            static LogObj s(1, "network:GameSearch");
            p = &s;
            g_gsLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

void __cdecl Network_Lock(void);                 // 0x631550
void __cdecl Network_CheckLockHoldTime(void);    // 0x631560

struct NetLockGuard {
    NetLockGuard() { Network_Lock(); }
    ~NetLockGuard() { Network_CheckLockHoldTime(); }
};

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Free(void* p, Tag tag);
};
extern Allocator* g_alloc;

struct Query {
    bool active;
    void Stop();                                 // 0x668f50
};
struct Listener {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void OnStop();                       // +0x24
};

namespace Netlib {
struct GameSearch {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    char pad_4[0x90 - 4];
    Listener* listener;                          // +0x90
    bool f94;                                    // +0x94
    bool f95;                                    // +0x95
    char pad_96[0xa9 - 0x96];
    bool fa9;                                    // +0xa9
    char pad_aa[0xac - 0xaa];
    Query query;                                 // +0xac
    char pad_ad[0xcc - 0xad];
    void* buf;                                   // +0xcc
    void ClearResults();                         // 0x657ac0
};

// FUNCTION: 006582a0
void GameSearch::vf04()
{
    NetLockGuard lock;
    fa9 = false;
    if (query.active) query.Stop();
    if (buf) { Allocator* al = g_alloc; al->Free(buf, Tag(0x7f)); }
    buf = 0;
    f94 = false;
    f95 = true;
    if (listener) listener->OnStop();
    ClearResults();
    LogObj* p = GsLog();
    int lv = p->cfg->level;
    if (p->level >= lv) {
        Log_FormatMessage(p, "Search stopped");
    }
}
}
