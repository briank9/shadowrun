// STATUS: MATCH
// DOES: [Network] Leaves the session when the host has thrown this player out.
// NAME: Netlib::DyconetConnection::HandleBoot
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

extern LogObj* g_log1;                           // 0x153d080
extern LogObj* g_log2;                           // 0x153d06c
extern LogObj* g_log3;                           // 0x153d05c
extern LogObj* g_log4;                           // 0x153d04c

#define LAZYLOG(p, g, a, n) \
    LogObj* p = g; \
    if (p == 0) { \
        GetCS()->Enter(); \
        p = g; \
        if (p == 0) { \
            static LogObj s(a, n); \
            p = &s; \
            g = p; \
        } \
        GetCS()->Leave(); \
    }

struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };

struct Id { unsigned a, b; };
struct Pad48 { char pad[0x48]; };
struct IdHolder : Pad48, Id {};
inline const Id* AsId(const IdHolder* p) { return p; }

struct SessRec {
    bool Compare(const void* other);             // 0x63ec50
};

struct BootReq {
    char pad_0[0xc0];
    Id id;                                       // +0xc0
    SessRec sess;                                // +0xc8
    char pad_c9[0x180 - 0xc9];
    int reason;                                  // +0x180
};

struct NetConn {
    virtual void vf0();
    virtual void Leave(MemTag t);
    char pad_4[0x64];
    int state;                                   // +0x68
    char pad_6c[0x10];
    int bootReason;                              // +0x7c
    char pad_80[0x6f8 - 0x80];
    const char* name;                            // +0x6f8
    char pad_6fc[0xaf8 - 0x6fc];
    bool authority;                              // +0xaf8
    char pad_af9[3];
    char rec[0xc58 - 0xafc];                     // +0xafc
    IdHolder auth;                               // +0xc58
    void HandleBootRequest(BootReq* req);
};

// FUNCTION: 00641530
void NetConn::HandleBootRequest(BootReq* req)
{
    if (state == 7) {
        bool au = authority;
        SessRec& ss = req->sess;
        if (!au) {
            const Id* a = AsId(&auth);
            if (req->id.a == a->a && req->id.b == a->b && ss.Compare(rec)) {
                LAZYLOG(p, g_log1, 1, "dyconet:status")
                if (p->level >= p->cfg->level)
                    Log_FormatMessage(p, "%s: booted by authoirty", name);
                bootReason = req->reason;
                Leave(MemTag(10));
                return;
            }
            LAZYLOG(p, g_log2, 2, "dyconet:status")
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "%s: someone we don't recognize as authority is trying to boot us ... ignoring", name);
        } else {
            LAZYLOG(p, g_log3, 2, "dyconet:status")
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "%s: we are the authority but someone is trying to boot us ... ignoring", name);
        }
    } else {
        LAZYLOG(p, g_log4, 2, "dyconet:status")
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "someone is booting us but we are not connected ... ignoring");
    }
}
