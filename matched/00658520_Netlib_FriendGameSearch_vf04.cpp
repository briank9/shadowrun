// STATUS: MATCH
// DOES: [Network] Stops the search for matches of friends and throws the results away.
// NAME: Netlib::FriendGameSearch::Stop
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

extern LogObj* g_fgsLog;                         // 0x153dc9c

__forceinline LogObj* FgsLog()
{
    LogObj* p = g_fgsLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_fgsLog;
        if (p == 0) {
            static LogObj s(1, "network:GameSearch");
            p = &s;
            g_fgsLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} ~Tag() {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Free(void* p, Tag tag);
};
extern Allocator* g_alloc;

struct Query {
    volatile bool active;
    void Stop();                                 // 0x668f50
};
struct Listener {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void OnStop();                       // +0x24
};

namespace Netlib {
struct FriendGameSearch {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    char pad_4[0x90 - 4];
    Listener* listener;                          // +0x90
    bool f94;                                    // +0x94
    bool f95;                                    // +0x95
    char pad_96[0xb4 - 0x96];
    void* bufA;                                  // +0xb4
    int fb8;
    void* bufB;                                  // +0xbc
    char pad_c0[0xcc - 0xc0];
    Query query;                                 // +0xcc
    void ClearResults();                         // 0x657ac0
};

// FUNCTION: 00658520
void FriendGameSearch::vf04()
{
    bool a = query.active; if (a) query.Stop();
    if (bufB) { Allocator* al = g_alloc; al->Free(bufB, Tag(0x7f)); }
    bufB = 0;
    if (bufA) { Allocator* al = g_alloc; al->Free(bufA, Tag(0x7f)); }
    bufA = 0;
    f94 = false;
    f95 = true;
    if (listener) listener->OnStop();
    ClearResults();
    LogObj* p = FgsLog();
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "FriendGameSearch stopped");
    }
}
}
