// STATUS: MATCH
// DOES: [Network] Closes the network ports and connections.
// NAME: Netlib::NetworkManager::ClosePorts
#pragma intrinsic(memset)
extern "C" void* __cdecl memset(void*, int, unsigned int);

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

extern LogObj* g_netLog;                         // 0x153b344

__forceinline LogObj* NetLog()
{
    LogObj* p = g_netLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_netLog;
        if (p == 0) {
            static LogObj s(1, "network:status");
            p = &s;
            g_netLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Free(void* p, Tag t);
};
extern Allocator* g_alloc;                       // 0x153caa8

struct Sub { void Stop(); };                     // 0x664ab0
struct Party {
    ~Party();                                    // 0x64dfb0
    static void operator delete(void* p) { Allocator* al = g_alloc; al->Free(p, Tag(0x1e)); }
};
extern Party* g_party;                           // 0x153ceb4

struct A { void f(); };                          // 0x65f4b0
extern A g_a;                                    // 0x10f91ac
struct B { void f(); };                          // 0x65ee40
extern B g_b;                                    // 0x153df20
struct C { void f(); };                          // 0x6379e0
extern C* g_c;                                   // 0x153cb1c
struct D { void f(); };                          // 0x6399f0
extern D g_d;                                    // 0x153cc80
struct E { void f(); };                          // 0x65ebe0

template<class T> inline void Delete(T* p)
{
    if (p) {
        delete p;
    }
}

struct Network {
    char pad_0[9];
    bool b9;                                     // +0x9
    bool bA;                                     // +0xa
    char pad_b[0x34 - 0xb];
    bool b34;                                    // +0x34
    char pad_35[0x74 - 0x35];
    bool b74;                                    // +0x74
    char pad_75[0x9c - 0x75];
    bool b9c;                                    // +0x9c
    char z9d[8];                                 // +0x9d
    char pad_a5[0xac - 0xa5];
    E eac;                                       // +0xac
    char pad_ad[0xb8 - 0xad];
    Sub sub1;                                    // +0xb8
    char pad_b9[0xa91c - 0xb9];
    volatile bool on1;                                  // +0xa91c
    char pad_a91d[0xa928 - 0xa91d];
    Sub sub2;                                    // +0xa928
    char pad_a929[0x1518c - 0xa929];
    bool on2;                                    // +0x1518c
    void ShutdownAndLogStatus();
};

// FUNCTION: 00632ad0
void Network::ShutdownAndLogStatus()
{
    bool f1 = on1;
    if (f1)
        sub1.Stop();
    if (on2)
        sub2.Stop();
    Delete(g_party);
    g_a.f();
    g_b.f();
    g_c->f();
    g_d.f();
    b9c = true;
    memset(z9d, 0, 8);
    b74 = true;
    b34 = false;
    eac.f();
    b9 = false;
    bA = false;
    LogObj* l = NetLog();
    if (l->level >= l->cfg->level) {
        Log_FormatMessage(l, "networking shutdown");
    }
}
