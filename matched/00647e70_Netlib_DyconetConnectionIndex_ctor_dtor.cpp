// STATUS: 88.2% Same size. Initial copy scheduling, temporary stores and register allocation differ.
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

extern LogObj* g_statusLogA;                        // 0x153d1cc
extern LogObj* g_statusLogB;                        // 0x153d1b8
extern LogObj* g_statusLogC;                        // 0x153d1a8

#define LAZYLOG(G, P, L) \
    P = G; \
    if (P == 0) { \
        GetCS()->Enter(); \
        P = G; \
        if (P == 0) { \
            static LogObj s(L, "dyconet:status"); \
            P = &s; \
            G = P; \
        } \
        GetCS()->Leave(); \
    }

struct Reason {
    int v;
    Reason(int x) : v(x) {}
    Reason(const Reason& other) : v(other.v) {}
};
struct Endpoint {
    unsigned char data[10];
};
struct Address {
    unsigned char data[18];
};
struct Session {
    virtual void Format();
    char pad0[0x40];
    Endpoint endpoint;
    Address address;
};
struct Registry {
    void Register(Session*);
};
extern Registry g_registry;
extern const char* g_trunkNames[];
struct TextValue {
    union { volatile char text[64]; int aligned[16]; };
    TextValue() { text[0] = 0; }
};
struct Id {
    unsigned lo, hi;
    void Generate();
};
struct Index {
    int value;
    Index(int n = 0) : value(n) {}
};
namespace Netlib {
struct PadId { int pad; };
struct IdString { union { char text[64]; int aligned[16]; }; };
struct DyconetConnectionIdentifier : IdString, PadId, Id {
    const char* String() {
        if (!text[0]) Format();
        return text;
    }
    virtual void Format();
    void Generate() { Id::Generate(); text[0] = 0; }
    void Set(const DyconetConnectionIdentifier* other) {
        const Id* src = other;
        lo = src->lo; hi = src->hi; text[0] = 0;
    }
};
struct DyconetConnectionIndex : TextValue, Index {
    virtual void Format();
    DyconetConnectionIndex(int n = 0) : Index(n) {}
    void Set(const DyconetConnectionIndex* other) {
        const Index* src = other;
        value = src->value;
        text[0] = 0;
    }
    void Advance() {
        value = (value + 1) & 31;
        text[0] = 0;
    }
};
struct Tick { int lo, hi; };
void GetTime(Tick*);
struct Hive { int pad; int party; };
struct Name { int pad; const char* value; };
void FormatName(Name*, const char*, ...);
Name* GetName();
struct DyconetConnection {
    virtual void v0();
    virtual void Disconnect(Reason r);
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void Initialize(int*, int*, int*, int*, int);
    char pad4[0x68 - 4];
    int state, pad6c;
    Tick started;
    char pad78[0x68c - 0x78];
    bool flag;
    char pad68d[0x6cc - 0x68d];
    Endpoint endpoint;
    Address address;
    char pad6e8[0x6f4 - 0x6e8];
    Name name;
    Hive* hive;
    char pad700[0xaf8 - 0x700];
    bool local;
    char padaf9[0xc10 - 0xaf9];
    DyconetConnectionIndex index;
    DyconetConnectionIdentifier id;
    char padca8[0xd68 - 0xca8];
    DyconetConnectionIdentifier localId;
    DyconetConnectionIndex localIndex;
    char pade00[0xe34 - 0xe00];
    DyconetConnectionIndex next;
    void Create(int*, int*, int*, int*, int, Session);
};

// FUNCTION: 00647e70
void DyconetConnection::Create(int* a, int* b, int* c, int* d, int trunk, Session session)
{
    flag = 0;
    endpoint = session.endpoint;
    address = session.address;
    LogObj* logger;
    if (state != 0) {
        LAZYLOG(g_statusLogA, logger, 2)
        int lv = logger->cfg->level;
        if (logger->level >= lv)
            Log_FormatMessage(logger, "%s: having to force disconnection before creation", name.value);
        Disconnect(Reason(16));
    }
    if (!session.endpoint.data[0] && !session.address.data[0])
        g_registry.Register(&session);
    local = true;
    Initialize(a, b, c, d, trunk);
    localId.Generate();
    {
        LAZYLOG(g_statusLogB, logger, 1)
        int lv = logger->cfg->level;
        if (logger->level >= lv)
            Log_FormatMessage(logger, "trunk %s local dyconet connection identifier=%s", g_trunkNames[trunk], localId.String());
    }
    DyconetConnectionIndex zero(0);
    next.Set(&zero);
    localIndex.Set(&next);
    next.Advance();
    const char* suffix = GetName()->value;
    FormatName(&name, "DYC#%s#%s", !hive->party ? "game" : "party", suffix);
    Tick now;
    GetTime(&now);
    started = now;
    state = 5;
    id.Set(&localId);
    index.Set(&localIndex);
    {
        LAZYLOG(g_statusLogC, logger, 1)
        if (logger->level >= logger->cfg->level)
            Log_FormatMessage(logger, "%s: dyconet created", name.value);
    }
}
}
