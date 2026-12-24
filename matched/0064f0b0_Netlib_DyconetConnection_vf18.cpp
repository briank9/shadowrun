// STATUS: MATCH
// DOES: [Network] Takes over as the host during host migration: swaps the authority's identity, removes the old host, boots clients that failed to migrate and waits for replication to finish.
// NAME: Netlib::DyconetConnection::OnBecomeAuthority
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

static LogObj *g_assume, *g_leave, *g_boot, *g_wait;

#define LAZYLOG(G, P, L) \
    P = G; \
    if (P == 0) { \
        GetCS()->Enter(); \
        P = G; \
        if (P == 0) { \
            static LogObj s(L, "migration"); \
            P = &s; \
            G = P; \
        } \
        GetCS()->Leave(); \
    }

struct Endpoint {
    unsigned char data[10];
};
struct __declspec(novtable) TextValue {
    union { volatile char text[64]; int aligned[16]; };
    virtual void Format();
    TextValue() { text[0] = 0; }

};
struct Id {
    unsigned lo, hi;
};
struct Index {
    int value;
    Index(int n = 0) : value(n) {}
};
namespace Netlib {
struct PadId { int pad; };
struct IdString { union { char text[64]; int aligned[16]; }; };
struct DyconetConnectionIdentifier : IdString, PadId, Id {
    virtual void Format();
    void Set(const DyconetConnectionIdentifier* other) {
        const Id* src = other;
        lo = src->lo; hi = src->hi; text[0] = 0;
    }
};
struct DyconetConnectionIndex : Index, TextValue {
    virtual void Format();
    DyconetConnectionIndex(int n = 0) : Index(n) { }
    void Set(const DyconetConnectionIndex* other) {
        const Index* src = other;
        value = src->value;
        text[0] = 0;
    }
};
struct Tick { int lo, hi; };
void GetTime(Tick*);

struct PortData { int low, high, port; };
struct HostAddress {
    char text[64];
    virtual void Format();
    int mode;
    PortData data;
    int extra;
    void SetMode(int m) { mode = m; text[0] = 0; }
};
struct NameBuf {
    char text[0x40];
    NameBuf() { text[0] = 0; }
};
struct PortAddress : NameBuf {
    virtual void Format();
    int port, low, high;
    PortAddress(const PortData& data) {
        port = data.port;
        high = data.high;
        low = data.low;
    }
};
struct State {
    char bytes[0xb8];
    State* CopyFrom(const State& other);                  // 0x454d40
};
struct Client {
    char pad0[0x48];
    DyconetConnectionIdentifier id;
    char pad98[0x1a0 - 0x98];
    const char* name;
    char pad1a4[0x1b0 - 0x1a4];
    bool local;
    char pad1b1[0xb20 - 0x1b1];
    int migration;
    bool Local() const { return local; }
    const char* Name() const { return name; }
    void SetFlag(bool value);                            // 0x659530
    void RequestStartReplication();                       // 0x659d70
};
struct DyconetLeaveResponseMessage {
    char header[0x68];
    Endpoint endpoint;
    char pad72[0x78 - 0x72];
    DyconetConnectionIdentifier id;
    int status;
    int reserved;
    DyconetLeaveResponseMessage();                                           // 0x63f980
};
struct Messenger {
    bool SendAndLog(DyconetLeaveResponseMessage*, const PortAddress*);         // 0x65fc30
};
extern Messenger g_messenger;
struct Node { char pad0[0xb8]; Client* client; Node* next; };
struct ClientList {
    char pad0[0x18c];
    Node* first;
    int pad190;
    Node end;
};
struct Manager { int pad0[2]; ClientList* clients; };

struct DyconetConnection {
    char pad0[0x6f8];
    const char* name;
    char pad6fc[0xadc - 0x6fc];
    Endpoint endpoint;
    char padae6[0xaf8 - 0xae6];
    bool local;
    char padaf9[3];
    State state;
    char padbb4[0xbb8 - 0xbb4];
    HostAddress address;
    DyconetConnectionIndex index;
    DyconetConnectionIdentifier id;
    Client* authority;
    State localState;
    int padd64;
    DyconetConnectionIdentifier localId;
    DyconetConnectionIndex localIndex;
    Client* localClient;
    char pade04[0xe28 - 0xe04];
    Manager* manager;
    char pade2c[0xe34 - 0xe2c];
    DyconetConnectionIndex next;
    char pade7c[0xf60 - 0xe7c];
    int stage;
    bool leave;
    Tick started;
    void RemoveClient(Client*);                            // 0x648fd0
    void BootClient(Client*, const int*);                  // 0x64e0d0
    void vf18();
    const char* Name() { return name; }
};

// FUNCTION: 0064f0b0
void DyconetConnection::vf18()
{
    local = true;
    LogObj* log;
    LAZYLOG(g_assume, log, 1)
    int level = log->cfg->level;
    if (log->level >= level)
        Log_FormatMessage(log, "%s: assuming authority", Name());

    Client* old = authority;
    old->SetFlag(false);
    HostAddress saved;
    saved.data.low = address.data.low;
    saved.data.high = address.data.high;
    saved.data.port = address.data.port;
    saved.mode = address.mode;
    saved.text[0] = 0;
    state.CopyFrom(localState);
    index.Set(&localIndex);
    id.Set(&localId);
    authority = localClient;
    authority->SetFlag(true);
    address.SetMode(4);
    if (leave) {
        LAZYLOG(g_leave, log, 1)
        int level = log->cfg->level;
        if (log->level >= level)
            Log_FormatMessage(log, "%s: removing old authority, migration with leave requested", Name());
        DyconetLeaveResponseMessage message;
        message.endpoint = endpoint;
        message.id.Set(&old->id);
        message.status = 0;
        PortAddress dest(saved.data);
        g_messenger.SendAndLog(&message, &dest);
        RemoveClient(old);
    }

    ClientList* clients = manager->clients;
    Node* end = &clients->end;
    Node* it = clients->first;
    while (it != end) {
        Client* client = it->client;
        it = it->next;
        if (client->Local()) continue;
        if (client->migration == 1) {
            client->RequestStartReplication();
        } else {
            LAZYLOG(g_boot, log, 1)
            int level = log->cfg->level;
            if (log->level >= level)
                Log_FormatMessage(log, "%s: booting %s due to failure to migrate", Name(), client->Name());
            int reason = 3;
            BootClient(client, &reason);
        }
    }

    next.value = 0;
    { DyconetConnectionIndex zero(0); next.text[0] = 0; }
    LAZYLOG(g_wait, log, 1)
    if (log->level >= log->cfg->level)
        Log_FormatMessage(log, "%s: waiting for client replication to start", name);
    stage = 11;
    Tick now;
    GetTime(&now);
    started = now;
}
}
