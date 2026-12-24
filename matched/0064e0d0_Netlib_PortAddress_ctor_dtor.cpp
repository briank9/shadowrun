// STATUS: MATCH
// DOES: [Network] The host throws a machine out of the session.
// NAME: Netlib::DyconetConnection::BootClient
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

template<class T> __forceinline T Tn(T x) { return x ? x : x; }   // no code, shifts register choice

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

static LogObj* g_statusLog;                      // 0x153d65c

__forceinline LogObj* StatusLog()
{
    LogObj* p = g_statusLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_statusLog;
        if (p == 0) {
            static LogObj s(1, "dyconet:status");
            p = &s;
            g_statusLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

extern const char* g_bootReasons[];              // 0x10f58b0

struct Addr10 { int d[3]; };
struct ConnId { int d[0x14]; };

namespace Netlib {
struct NameBuf {
    char name[0x40];
    NameBuf() { name[0] = 0; }
};
struct Trio { int a, b, c; };
struct TrunkAddr { int f44; Trio t; };
struct Host { char pad[0x154]; TrunkAddr addr; };
struct Moniker;
struct PortAddress;
struct Messenger {
    bool SendAndLog(Moniker* m, PortAddress* addr);   // 0x65fc30
};
extern Messenger g_messenger;   // 0x10f91ac
struct PortAddress : NameBuf {
    int port;           // +0x44
    int f48;            // +0x48
    int f4c;            // +0x4c
    PortAddress(const Host* h) {
        int a = *(const volatile int*)&h->addr.t.a;   // volatile: loaded before b
        int b = h->addr.t.b;
        int c = Tn(h->addr.t.c);
        f48 = a; f4c = b; port = c;
    }
    virtual void v0();
};
struct Blob { int d[0xb8 / 4]; };
struct Moniker {
    char d[0x188];
    Moniker(const Addr10* a, const ConnId* c, const Blob& b, const int* x);   // 0x63f170 DyconetBootMessage
};
__forceinline void SendTo(Moniker& m, const Host* h) { PortAddress pa(h); g_messenger.SendAndLog(&m, &pa); }

struct Client {
    virtual void FillName();
    char name[0x44];
    ConnId id;          // +0x48
    char pad98[0xe4 - 0x48 - sizeof(ConnId)];
    Blob blob;          // +0xe4
    char pad[0xb04 - 0xe4 - sizeof(Blob)];
    Host* host;         // +0xb04
    const char* Name() { if (!name[0]) FillName(); return name; }
};

__forceinline void LogBoot(Client* c, const int& reason) {
    LogObj* p = StatusLog();
    if (p->level >= p->cfg->level) {
        const char* r = g_bootReasons[reason];
        Log_FormatMessage(p, "booting client %s for reason %s", c->Name(), r);
    }
}
struct Server {
    char pad[0xadc];
    Addr10 addr;        // +0xadc
    void RemoveClient(Client* c);                       // 0x648fd0
    void BootClient(Client* c, int* reason);
    __forceinline void Boot(Client* c, const int* reason) {
        Moniker m(&addr, &c->id, c->blob, reason);
        SendTo(m, c->host);
        RemoveClient(c);
    }
};

// FUNCTION: 0064e0d0
void Server::BootClient(Client* c, int* reason)
{
    LogBoot(c, *(const int*)reason);
    Boot(c, (const int*)reason);
}
}
