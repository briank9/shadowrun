// STATUS: 67.5% existing peer logging and new peer register lifetimes differ (2078 vs 2081 bytes)
void __cdecl Network_EnterLock();          // 0x631550
void __cdecl Network_CheckLockHoldTime();  // 0x631560

struct LockGuard {
    LockGuard() { Network_EnterLock(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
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

extern LogObj *g_started, *g_complete, *g_count, *g_existing;
extern LogObj *g_new, *g_unjoinable, *g_stale, *g_ignored;

#define SEARCH_LOG(p, g) \
    LogObj* p = g; \
    INIT_LOG(p, g)
#define INIT_LOG(p, g) \
    if (p == 0) { \
        GetCS()->Enter(); \
        p = g; \
        if (p == 0) { \
            static LogObj s(1, "network:GameSearch"); \
            p = &s; \
            g = p; \
        } \
        GetCS()->Leave(); \
    } \
    int level = *(volatile int*)&p->cfg->level;

struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
                   virtual void Free(void* p, MemTag tag); };
extern Allocator* g_allocator;

void __cdecl Wrap_FreeWithAllocator(void* p);                          // 0x401217

struct NodeList { void Drain(); ~NodeList() { Drain(); } };           // 0x654fd0

struct TimeStamp {
    unsigned low, high;
    bool IsSet() const { return low || high != 0x80000000; }
};
void w_timeGetTime(TimeStamp*); // 0x6325a0

struct Overlapped {
    bool active;
    char pad[0x1f];
    bool Complete();         // 0x668f70
    int GetExtendedError();  // 0x668f90
    void Reset();            // 0x668ee0
};

namespace Netlib {
struct Name {
    virtual void Format();
    char text[64];
    Name() { text[0] = 0; }
};
#pragma pack(push, 2)
struct SessionId {
    bool empty;
    bool reserved;
    unsigned low, high;
    SessionId() : empty(true) {}
};
struct Key16 { char bytes[16]; };
struct SessionKey {
    bool empty;
    bool reserved;
    Key16 value;
    SessionKey() : empty(true) {}
};
#pragma pack(pop)
struct KeyPair : Name {
    virtual void Format();
    SessionId session;
    SessionKey key;
};

#pragma pack(push, 4)
struct Record {
    unsigned low, high;
    char address[0x24];
    Key16 key;
    char pad3c[0x5c - 0x3c];
};
#pragma pack(pop)
struct Results {
    unsigned count;
    Record* entries;
};

struct Address {
    virtual void Format();
    char text[64];
    bool unset;
    char pad45[0x6c - 0x45];
    Address() : unset(true) { text[0] = 0; }
    void Set(const void*);                 // 0x453890
    bool Differs(const Address*);          // 0x652ce0
};
struct AddressSource {
    Address* Get();                        // 0x631010
};
extern AddressSource g_localAddress;

struct Peer {
    virtual bool Unjoinable();
    virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Update(Record*);
    char pad4[0x44 - 4];
    NodeList list;
    char pad45[0x20c - 0x45];
    wchar_t name[32];
    static void operator delete(void* p) { Wrap_FreeWithAllocator(p); }
};
struct Listener {
    virtual void v0();
    virtual void Add(Peer*);
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual bool Done();
};
struct Ring {
    char data[0x14];
    bool Find(const SessionId&);           // 0x656270
};
struct PeerList {
    char data[0x1c];
    void Append(Peer* const&);              // 0x655020
    Peer* Find(const SessionId&);          // 0x656190
};
struct GameSearch {
    virtual void vf00(); virtual void vf01(); virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual bool Start();
    virtual bool Pending();
    virtual void Update();
    virtual void vf08();
    virtual Peer* Create(KeyPair&, Record*);
    int pad4;
    PeerList peers;
    Ring ring;
    TimeStamp stamp;
    char pad40[0x90 - 0x40];
    Listener* listener;
    bool active, finished;
    int resultCount;
    char pad9c[0xa9 - 0x9c];
    bool waiting;
    char padAa[2];
    Overlapped op;
    Results* results;
};

// FUNCTION: 00656fa0
void GameSearch::vf03()
{
    Listener* owner = listener;
    bool started = active;
    if (started) {
        __declspec(align(8)) TimeStamp now;
        w_timeGetTime(&now);
        if (!op.active && !finished && !stamp.IsSet()) {
            if (Start()) {
                LogObj* log = g_started;
                stamp = now;
                INIT_LOG(log, g_started)
                if (log->level >= level)
                    Log_FormatMessage(log, "Started search from service tick.");
            } else {
                vf04();
            }
        }
    }
    if (!active) return;
    Update();
    if (Pending()) {
        LockGuard lock;
        bool done = true;
        if (listener) done = listener->Done();
        waiting = !done;
        finished = !Pending();
    }
    if (!op.active || !op.Complete()) return;
    int result = op.GetExtendedError();
    {
        LockGuard lock;
        op.Reset();
        waiting = true;
    }
    SEARCH_LOG(completion, g_complete)
    if (completion->level >= level)
        Log_FormatMessage(completion, "Search finished with result %0x", result);
    if (result == 0) {
        Address* local = g_localAddress.Get();
        Results* found = results;
        SEARCH_LOG(countLog, g_count)
        if (countLog->level >= level)
            Log_FormatMessage(countLog, "Search came back with %d results", found->count);
        for (unsigned i = 0; i < found->count; ++i) {
            Record* r = &found->entries[i];
            KeyPair keys;
            keys.session.empty = false;
            keys.session.low = r->low;
            keys.session.high = r->high;
            keys.session.reserved = false;
            keys.key.empty = false;
            keys.key.value = r->key;
            keys.key.reserved = false;
            if (!ring.Find(keys.session)) {
                Peer* peer = peers.Find(keys.session);
                if (peer) {
                    LogObj* log = g_existing;
                    if (log == 0) {
                        GetCS()->Enter();
                        log = g_existing;
                        if (!log) {
                            static LogObj s(1, "network:GameSearch");
                            log = &s;
                            g_existing = log;
                        }
                        GetCS()->Leave();
                    }
                    Peer* current = peer;
                    int level = log->cfg->level;
                    if (log->level >= level)
                        Log_FormatMessage(log, "search returned existing session %S, updating", current->name);
                    current->Update(r);
                } else {
                    Address addr;
                    addr.Set(r->address);
                    if (addr.Differs(local)) {
                        Peer* created = Create(keys, r);
                        if (!created->Unjoinable()) {
                            ++resultCount;
                            peer = created;
                            peers.Append(peer);
                            if (owner) owner->Add(created);
                            SEARCH_LOG(log, g_new)
                            if (log->level >= level)
                                Log_FormatMessage(log, "search returned new session %S", peer->name);
                        } else {
                            SEARCH_LOG(log, g_unjoinable)
                            if (log->level >= level)
                                Log_FormatMessage(log, "discarding unjoinable advertisement %I64x", r->low, r->high);
                            Peer* stale = created;
                            stale->~Peer();
                            Wrap_FreeWithAllocator(stale);
                        }
                    } else {
                        SEARCH_LOG(log, g_stale)
                        if (log->level >= level)
                            Log_FormatMessage(log, "ignoring our own stale advertisement");
                    }
                }
            } else {
                SEARCH_LOG(log, g_ignored)
                if (log->level >= level)
                    Log_FormatMessage(log, "ignoring unjoinable session %I64x", r->low, r->high);
            }
        }
    }
    Allocator* a = g_allocator;
    a->Free(results, MemTag(0x7f));
    results = 0;
}
}
