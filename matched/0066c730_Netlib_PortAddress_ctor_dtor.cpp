// STATUS: MATCH
// DOES: [Network] Opens a connection to a machine.
// NAME: Netlib::Conduit::Open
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

extern LogObj* g_conduitLog;                     // 0x17b7858

__forceinline LogObj* ConduitLog()
{
    LogObj* p = g_conduitLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_conduitLog;
        if (p == 0) {
            static LogObj s(1, "conduit:status");
            p = &s;
            g_conduitLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct NameBuf {
    int name[0x10];
    NameBuf() { *(char*)name = 0; }
};
struct PortAddress : NameBuf {
    virtual void v0();
    int a, b, c;
    PortAddress(int z, int y, int x) { a = x; b = y; c = z; }
};

struct StrBuf64 {
    int data[16];
    StrBuf64() {} StrBuf64(const char* src) { SetCopy(src); } StrBuf64* SetCopy(const char* src);              // 0x670500
};
struct Sprocket { void RegisterMachine(PortAddress*, StrBuf64*); };
extern Sprocket g_sprocket;

struct Source { int size; const char* text; };
struct NetStr { int len; char* buf; void CopyStringField(Source* src); };
struct State { int data[0xc0 / 4]; void Copy(const State* src); };
struct Peer { char pad[0x1b0]; bool flag; bool GetFlag() const { return flag; } };
struct Buffer { int data; void SetPendingValue(Peer*); };
struct Endpoint { char pad[0x44]; int kind, b, c, a; };

struct Conduit;
struct IA {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void Attach(Peer*, Conduit*);
};
struct IB {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void Attach(Peer*, Conduit*);
};

struct Conduit {
    virtual void BuildName();
    char name[0x40];
    int f44;
    bool f48;
    char pad49[7];
    Peer* peer;
    State state;
    char name114[0x40];
    int kind, addrB, addrC, addrA;
    int pad164;
    NetStr str;
    int f170, f174, count;
    char pad17c[0x1b8 - 0x17c];
    bool f1b8;
    char pad1b9[0x1768 - 0x1b9];
    Buffer buf;
    char pad176c[0x97f0 - 0x176c];
    IA* ia;
    IB* ib;
    bool active, flag;
    const char* Name() { if (name[0] == 0) BuildName(); return name; }
    void Open(Peer*, Source*, const State*, const Endpoint*, IB*, IA*);
};

// FUNCTION: 0066c730
void Conduit::Open(Peer* p, Source* src, const State* s, const Endpoint* ep, IB* b, IA* a)
{
    state.Copy(s);
    name114[0] = 0;
    kind = ep->kind;
    addrB = ep->b;
    addrC = ep->c;
    addrA = ep->a;
    str.CopyStringField(src);
    f44 = 0;
    f48 = false;
    peer = p;
    f1b8 = false;
    f174 = 1;
    f170 = 0;
    buf.SetPendingValue(p);
    ia = a;
    if (a) a->Attach(peer, this);
    ib = b;
    if (b) b->Attach(peer, this);
    count = 0;
    active = true;
    flag = p->GetFlag();
    BuildName();
    StrBuf64 machine(src->text);
    PortAddress addr(addrC, addrB, addrA);
    g_sprocket.RegisterMachine(&addr, &machine);
    LogObj* log = ConduitLog();
    if (log->level >= log->cfg->level)
        Log_FormatMessage(log, "opened %s", Name());
}
