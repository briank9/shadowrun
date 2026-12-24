// STATUS: MATCH
// DOES: [Network] The host handles the wish to take a further player into the party.
// NAME: PCNetwork::PartyConnection::HandleUserCreateRequest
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
extern LogChannel* g_partyConnCh;           // 0x193fe44

struct Name { char c[0x40]; };
struct UserIndex {
    void* vptr;
    Name name;
    unsigned idx;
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
};

void* Netlib_CreateUserIdentifier(void* a, UserIndex* u, void* b, void* c, void* d, void* e, int f);   // 0x6932a0

struct PartyConnection {
    char pad_0[0x6f8];
    const char* name;                       // +0x6f8
    char pad_6fc[0xf60 - 0x6fc];
    int state;                              // +0xf60
    Moniker* GetMoniker();                  // 0x63d480
    void AuthorizeTransaction(void* t);     // 0x64b460
    void OnCreateRequest(Request* r);
};

// FUNCTION: 00697870
void PartyConnection::OnCreateRequest(Request* r)
{
    LogChannel* ch = g_partyConnCh;
    if (!ch) {
        LogLock();
        ch = g_partyConnCh;
        if (!ch) {
            static LogChannel s_ch(1, "party-connection");
            ch = &s_ch;
            g_partyConnCh = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled())
        Log_FormatMessage(ch, "%s: received party user create request", name);
    UserIndex u;
    GetMoniker()->Next(&u);
    if ((state == 0 || state == 1) && u.idx != 0x80000000)
        AuthorizeTransaction(Netlib_CreateUserIdentifier(r->a, &u, r->b, r->c, r->d, r->e, 0));
}
