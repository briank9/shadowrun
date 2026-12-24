// STATUS: MATCH
// DOES: [Network] Asks the host to throw a player out.
// NAME: Netlib::DyconetConnection::RequestBoot
#include <intrin.h>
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

static LogObj* g_statusLog;                      // 0x153d248

__forceinline LogObj* StatusLog(LogObj* p)      // p = first read of g_statusLog
{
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
struct TrunkAddr { int f44, f48, f4c, f50; };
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
    PortAddress(const Host* h) { f48 = h->addr.f48; f4c = h->addr.f4c; port = h->addr.f50; }
    virtual void v0();
};
struct Moniker {
    char d[0xd0];
    Moniker(const Addr10* a, const ConnId* c, const int* x);   // 0x63f340
};
__forceinline void SendTo(Moniker& m, const Host* h) { PortAddress pa(h); g_messenger.SendAndLog(&m, &pa); }

struct Client {
    virtual void FillName();
    char name[0x44];
    ConnId id;          // +0x48
    char pad[0xb04 - 0x48 - sizeof(ConnId)];
    Host* host;         // +0xb04
    const char* Name() { if (!name[0]) FillName(); return name; }
};

// by-value pointer wrappers with a user copy ctor: the arguments stay in their stack slots (no /GS shadow copies)
struct ClientArg { Client* p; ClientArg(const ClientArg&); };
struct ReasonArg { const int* p; ReasonArg(const ReasonArg&); };
void ExtUse(void*);

struct Server {
    char pad[0xadc];
    Addr10 addr;        // +0xadc
    void RequestBoot(ClientArg clientArg, ReasonArg reasonArg);
};

// FUNCTION: 00648e40
void Server::RequestBoot(ClientArg clientArg, ReasonArg reasonArg)
{
    if (0) { ExtUse(&clientArg); ExtUse(&reasonArg); }   // no code: address taken, so both loads go up to the first block
    _ReadWriteBarrier();                                 // no code: this-spill stays above the argument loads
    LogObj* p = g_statusLog;
    Client* c = clientArg.p;
    const int* reason = reasonArg.p;
    p = StatusLog(p);
    if (p->level >= p->cfg->level) {
        const char* r = g_bootReasons[*reason];
        Log_FormatMessage(p, "requesting authority to boot client %s for reason %s", c->Name(), r);
    }
    Moniker m(&addr, &c->id, reason);
    SendTo(m, c->host);
}
}
