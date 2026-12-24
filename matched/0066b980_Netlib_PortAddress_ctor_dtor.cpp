// STATUS: MATCH
// DOES: [Network] Closes a connection to a machine and gives its pipes back.
// NAME: Netlib::Conduit::Close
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

extern LogObj* g_conduitLog;                     // 0x17b77f8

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

struct Sprocket { void DeregisterMachine(PortAddress* p); };   // 0x662e10
extern Sprocket g_sprocket;                      // 0x153ef88

struct Buffer16K { int d; void ResetCounter(); };       // 0x66a5d0
struct RefStr { char* s; void ResetEmpty(); };            // 0x65ebe0

struct IA { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
            virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
            virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); };
struct IB { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
            virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
            virtual void v8(); };

struct Conduit {
    virtual void BuildName();
    char name[0x4c];                             // +4
    int f50;
    char pad_54[0x158 - 0x54];
    int addrB;                                   // +0x158
    int addrC;                                   // +0x15c
    int addrA;                                   // +0x160
    int pad_164;
    RefStr str;                                  // +0x168
    char pad_16c[0x1768 - 0x16c];
    Buffer16K buf;                               // +0x1768
    char pad_176c[0x97f0 - 0x176c];
    IA* ia;                                      // +0x97f0
    IB* ib;                                      // +0x97f4
    bool f97f8;
    const char* Name() { if (name[0] == 0) BuildName(); return name; }
    void Close();
};

// FUNCTION: 0066b980
void Conduit::Close()
{
    PortAddress addr(addrC, addrB, addrA);
    g_sprocket.DeregisterMachine(&addr);
    buf.ResetCounter();
    if (ia != 0) {
        ia->v11();
        ia->v9();
        ia = 0;
    }
    if (ib != 0) {
        ib->v8();
        ib->v6();
        ib = 0;
    }
    LogObj* p = ConduitLog();
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "closed %s", Name());
    }
    str.ResetEmpty();
    f50 = 0;
    f97f8 = false;
}
