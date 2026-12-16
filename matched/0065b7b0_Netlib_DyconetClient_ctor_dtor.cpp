// STATUS: 97.7% frame 0xc vs 0x8 only (Tag esp-save gets its own slot instead of the dead `it` slot; blocks, RemoveKey helpers, by-value iterator returns, Tag local all tried). Conduit eax fixed by `Conduit* c = conduit; if (c->active == 0)`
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

extern LogObj* g_dycLog;                         // 0x153de34

__forceinline LogObj* DycLog()
{
    LogObj* p = g_dycLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_dycLog;
        if (p == 0) {
            static LogObj s(1, "network:status");
            p = &s;
            g_dycLog = p;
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

struct PeerKey { char pad_0[0xb8]; };
struct Peer : PeerKey {
    int pad_b8;
    Peer* next;                                  // +0xbc
    Peer* prev;                                  // +0xc0
    static void operator delete(void* p) { Allocator* a = g_alloc; a->Free(p, Tag(0x37)); }
};

struct PeerList {
    char pad_0[0xc4];
    char end[0x188 - 0xc4];                      // +0xc4 sentinel
    int count;                                   // +0x188
    Peer* End() { return (Peer*)end; }
    Peer** FindMatchingPeer(Peer** out, const PeerKey& key);   // 0x65a360
    __forceinline Peer* FindPeer(const PeerKey& k) { Peer* it; FindMatchingPeer(&it, k); return it; }
    void Remove(Peer* p)
    {
        Peer* pr = p->prev;
        Peer* nx = p->next;
        pr->next = nx;
        nx->prev = pr;
        delete p;
        count--;
    }
};

struct Owner { char pad_0[0xd0]; PeerList peers; PeerList* Peers() { return &peers; } };

namespace Netlib { struct DyconetClient; }

struct Mgr {
    Owner* GetOwner();                           // 0x63d480
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e();
    virtual void RemoveClient(Netlib::DyconetClient* c);   // +0x3c
};

struct Conduit {
    char pad_0[0x174];
    int active;                                  // +0x174
    void Stop(Tag t);                            // 0x66dcf0
    void Release();                              // 0x66b980
};

struct Notifier { ~Notifier(); };                // 0x65eb00

namespace Netlib {
struct DyconetClient {
    virtual void Format();
    virtual ~DyconetClient();
    const char* GetName() { if (name[0] == 0) Format(); return name; }
    char name[0x40];                             // +0x4
    Mgr* mgr;                                    // +0x44
    char pad_48[0xe4 - 0x48];
    PeerKey key;                                 // +0xe4
    Notifier notifier;                           // +0x19c
    char pad_19d[0xb04 - 0x19d];
    Conduit* conduit;                            // +0xb04
};

// FUNCTION: 0065b7b0
DyconetClient::~DyconetClient()
{
    LogObj* l = DycLog();
    int lv = l->cfg->level;
    if (l->level >= lv) {
        Log_FormatMessage(l, "dyconet client removed %s", GetName());
    }
    PeerList* list = mgr->GetOwner()->Peers();
    Peer* it = list->FindPeer(key);
    if (it != list->End())
        list->Remove(it);
    Conduit* c = conduit;
    if (c->active == 0)
        conduit->Stop(Tag(2));
    mgr->RemoveClient(this);
    conduit->Release();
}
}
