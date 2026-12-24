// STATUS: MATCH
// DOES: [Network] The host adds a player to the match on the request of a machine.
// NAME: PCNetwork::GameConnection::HandleUserCreateRequest
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_gameConnCh;            // 0x193e4f4

struct Name { char c[0x40]; };
extern void* UserIndex_vftable;
struct UserIndex {
    void* vptr;
    Name name;
    unsigned idx;
    UserIndex() {}
    void Reset() { idx = 0x80000000; name.c[0] = 0; vptr = &UserIndex_vftable; }
};

struct Moniker {
    UserIndex* Next(UserIndex* out);        // 0x65b610
};

struct Request {
    char pad_0[0x10];
    char a[0x50];                           // +0x10
    char b[0x48];                           // +0x60
    char c[4];                              // +0xa8
    char d[0x40];                           // +0xac
    char e[4];                              // +0xec
    char f[0x48];                           // +0xf0
    char g[4];                              // +0x138
    char h[4];                              // +0x13c
    char i[4];                              // +0x140
};

void* Netlib_UserCtor(void* a0, UserIndex* a1, void* a2, void* a3, void* a4, void* a5, int a6,
                      UserIndex* a7, void* a8, void* a9, void* a10, bool a11, bool a12, bool a13,
                      void* a14, bool a15);   // 0x6866e0

namespace PCNetwork {
struct TeamIdentifier {
    char pad_0[0x6f8];
    const char* name;                       // +0x6f8
    char pad_6fc[0xf60 - 0x6fc];
    int state;                              // +0xf60
    Moniker* GetMoniker();                  // 0x63d480
    void AuthorizeTransaction(void* t);     // 0x64b460
    void OnCreateRequest(Request* r);
};

// FUNCTION: 00688a80
void TeamIdentifier::OnCreateRequest(Request* r)
{
    LogChannel* ch = g_gameConnCh;
    if (!ch) {
        LogLock();
        ch = g_gameConnCh;
        if (!ch) {
            static LogChannel s_ch(1, "game-connection");
            ch = &s_ch;
            g_gameConnCh = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled())
        Log_FormatMessage(ch, "%s: received game user create request", name);
    UserIndex u;
    GetMoniker()->Next(&u);
    if ((state == 0 || state == 1) && u.idx != 0x80000000) {
        UserIndex t;
        t.Reset();
        AuthorizeTransaction(Netlib_UserCtor(r->a, &u, r->b, r->c, r->d, r->e, 0, &t, r->f, r->g,
                                             r->h, false, false, false, r->i, false));
    }
}
}
