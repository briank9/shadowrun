// STATUS: MATCH
// DOES: [Network] Takes over the news that another machine is the host now.
// NAME: Netlib::DyconetConnection::HandleChangeAuthority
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
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);   // 0x6337a0

extern LogObj* g_authLogA;                       // 0x153d14c
extern LogObj* g_authLogB;                       // 0x153d138

#define LAZY_LOG(var, g, lvl, name) \
    LogObj* var = g; \
    if (var == 0) { \
        GetCS()->Enter(); \
        var = g; \
        if (var == 0) { \
            static LogObj s(lvl, name); \
            var = &s; \
            g = var; \
        } \
        GetCS()->Leave(); \
    }

struct TimeStamp {
    unsigned lo, hi;
    TimeStamp() {}
    TimeStamp(const TimeStamp& o) : lo(o.lo), hi(o.hi) {}
};
TimeStamp __cdecl w_timeGetTime();               // 0x6325a0
struct TimeStamp2 { unsigned lo, hi; };
TimeStamp2* __cdecl w_timeGetTime2(TimeStamp2* p);  // 0x6325a0
TimeStamp* __cdecl w_timeGetTime3(TimeStamp* p);  // 0x6325a0

struct A44 { int d[0x44 / 4]; };
struct B4 { int v; };
struct D98 : A44, B4 {};
struct A48 { int d[0x48 / 4]; };
struct P8 { int a, b; };
struct D48 : A48, P8 {};
inline const B4* AsB(const D98* p) { return p; }
inline const P8* AsP(const D48* p) { return p; }

struct Thing { int d; };
struct Rect { int a, b, c, d; };
struct Ext { char pad[0x154]; Rect r; };

struct Peer {
    virtual void BuildName();
    char name[0x20];                             // +4
    int pad_24[(0x48 - 0x24) / 4];
    D48 m48;                                     // +0x48
    D98 m98;                                     // +0x98
    int pad_e0;
    Thing e4;                                    // +0xe4
    int pad_e8[(0xb04 - 0xe8) / 4];
    Ext* ext;                                    // +0xb04
    const char* Name() { if (!name[0]) BuildName(); return name; }
    void SetAuthority(bool b);                   // 0x659530
};
struct Client { char pad[0x1750]; int a; int b; int A() const { return a; } int B() const { return b; } };
struct Src { char pad[0x8078]; Client* client; int pad_807c; Peer* peer; Client* GetClient() const { return client; } Peer* GetPeer() const { return peer; } };
struct AuthMsg { int pad_0; int pad_4; Src* src; int pad_c; int data; Src* GetSrc() const { return src; } };

struct Str { int d; void Assign(const Thing* t); };     // 0x454d40
struct Sub { int d; void Reset(); };                     // 0x669fc0
struct Mgr { void Notify(void* a, int* b); };            // 0x635080
struct Flag { char pad[0x28]; bool b; };

struct NetSession {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
    virtual void OnAuthorityChanged();           // +0x64
    virtual void OnReset();                      // +0x68
    char pad_8[0x6f8 - 8];
    const char* name;                            // +0x6f8
    char pad_6fc[0x71c - 0x6fc];
    int f71c;
    int pad_720;
    int f724;
    Sub s728;                                    // +0x728
    char pad_72c[0x8b8 - 0x72c];
    double d8b8;
    double d8c0;
    int z8c8[5];
    int pad_8dc;
    int z8e0[5];
    int pad_8f4;
    int f8f8;
    int pad_8fc;
    Sub s900;                                    // +0x900
    char pad_904[0xa94 - 0x904];
    Mgr* mgr;                                    // +0xa94
    char pad_a98[0xaf8 - 0xa98];
    volatile bool pending;                                // +0xaf8
    Str hostName;                                // +0xafc
    char pad_b00[0xb40 - 0xb00];
    int b40;                                     // +0xb40
    char pad_b44[0xbbc - 0xb44];
    bool fbbc;
    char pad_bbd[0xbfc - 0xbbd];
    Rect rect;                                   // +0xbfc
    char pad_c0c[0xc14 - 0xc0c];
    bool fc14;
    char pad_c15[0xc54 - 0xc15];
    int fc54;
    int pad_c58;
    bool fc5c;
    char pad_c5d[0xca0 - 0xc5d];
    int fca0;
    int fca4;
    Peer* host;                                  // +0xca8
    char pad_cac[0xe04 - 0xcac];
    bool leaving;                                // +0xe04
    char pad_e05[0xe10 - 0xe05];
    TimeStamp stamp;                             // +0xe10
    char pad_e18[0xe28 - 0xe18];
    Flag* flag;                                  // +0xe28
    char pad_e2c[0xf60 - 0xe2c];
    int state;                                   // +0xf60
    int pad_f64;
    TimeStamp2 stateTime;                        // +0xf68
    const char* SName() const { return name; }
    void HandleAuthorityChanged(AuthMsg* msg);
};

// FUNCTION: 00642670
void NetSession::HandleAuthorityChanged(AuthMsg* msg)
{
    bool pd = pending;
    if (pd != false) {
        Flag* f = flag; f->b = false;
        pending = false;
        if (leaving) {
            TimeStamp t;
            stamp = *w_timeGetTime3(&t);
        }
    }
    Client* client = msg->GetSrc()->GetClient();
    Peer* peer = msg->GetSrc()->GetPeer();
    Peer* old = host;
    {
        LAZY_LOG(p, g_authLogA, 1, "migration")
        int t = p->cfg->level;
        if (p->level >= t)
            Log_FormatMessage(p, "%s: received an authority changed message, changing authority from %s to %s",
                              SName(), old->Name(), peer->Name());
    }
    old->SetAuthority(false);
    peer->SetAuthority(true);
    Ext* e = peer->ext;
    fbbc = false;
    rect.a = e->r.a;
    rect.b = e->r.b;
    rect.c = e->r.c;
    rect.d = e->r.d;
    hostName.Assign(&peer->e4);
    fc54 = AsB(&peer->m98)->v;
    fc14 = false;
    const P8* pp = AsP(&peer->m48);
    fca0 = pp->a;
    fca4 = pp->b;
    { bool& q = fc5c; q = false; }
    host = peer;
    OnAuthorityChanged();
    f8f8 = client->B();
    int a = client->A();
    f724 = a;
    f71c = a;
    s900.Reset();
    s728.Reset();
    d8b8 = 1.0;
    d8c0 = 1.0;
    for (int i = 0; i < 5; i++) z8e0[i] = 0;
    for (int i = 0; i < 5; i++) z8c8[i] = 0;
    OnReset();
    mgr->Notify(&b40, &msg->data);
    state = 8;
    TimeStamp2 ts;
    w_timeGetTime2(&ts);
    LogObj* p = g_authLogB;
    stateTime = ts;
    if (p == 0) {
        GetCS()->Enter();
        p = g_authLogB;
        if (p == 0) {
            static LogObj s(1, "migration");
            p = &s;
            g_authLogB = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level)
        Log_FormatMessage(p, "%s: waiting for game session migration", name);
}