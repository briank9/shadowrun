// STATUS: MATCH
// DOES: [Network] Per-tick update of the game connection: drives the join and create states with their timeouts, sends join, keep-alive
// and leave requests, drops stopped clients, starts host migration, and passes the oldest client time to the transaction manager.
// NAME: DyconetConnection::Update (guess)
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

// The log macros must be plain blocks: do { } while (0) counts as a loop and keeps the constant 0 out of ebx.
struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);
#define LAZY_LOG(var, g, lvl, category) \
    LogObj* var = g; \
    LOG_READY(var, g, lvl, category)
#define LOG_READY(var, g, lvl, category) \
    if (!var) { \
        GetCS()->Enter(); \
        var = g; \
        if (!var) { \
            static LogObj s(lvl, category); \
            var = &s; \
            g = var; \
        } \
        GetCS()->Leave(); \
    }
#define STATUS(g, lvl, ...) { \
    LAZY_LOG(logger, g, lvl, "dyconet:status") \
    int threshold = logger->cfg->level; \
    if (logger->level >= threshold) Log_FormatMessage(logger, __VA_ARGS__); \
}
#define JOIN(g, step) { \
    LAZY_LOG(logger, g, 1, "srm:join") \
    int threshold = logger->cfg->level; \
    if (logger->level >= threshold) Log_FormatMessage(logger, "%d", step); \
    ChangeState(step); \
}
#define LEAVE(g, msg) { \
    LAZY_LOG(logger, g, 1, "dyconet:status") \
    if (logger->level >= logger->cfg->level) Log_FormatMessage(logger, msg, name); \
}

static LogObj * volatile g_noType, * volatile g_sessionError, * volatile g_create, * volatile g_noAddress, * volatile g_join2, * volatile g_wait;
static LogObj * volatile g_addressTimeout, * volatile g_connected, * volatile g_createTimeout, * volatile g_server, * volatile g_join3;
static LogObj * volatile g_sessionTimeout, * volatile g_request, * volatile g_joinTimeout, * volatile g_received, * volatile g_stopped;
static LogObj * volatile g_lost, * volatile g_noCandidate, * volatile g_alone, * volatile g_leaveTimeout, * volatile g_leave;

typedef unsigned __int64 U64;
struct Tick {
    U64 value;
    Tick() {}
    Tick(U64 v) : value(v) {}
    Tick& operator=(const Tick& t) { value = t.value; return *this; }
    bool Invalid() const { return value == 0x8000000000000000ui64; }
    bool IsDefault() const;
    unsigned Low() const { return (unsigned)value; }
    Tick operator-(const Tick& t) const { Tick r = *this; r.value -= t.value; r.value &= 0xffffffff; return r; }
    bool operator<(const Tick& t) const { return value < t.value; }
    unsigned Since(const Tick& t) const { Tick r; r.value = (value - t.value) & 0xffffffff; return r.Low(); }
};
// Number of a recorded change; its IsDefault has the same code as the one of Tick, so the linker kept one copy (0x42a820).
struct ChangeNumber {
    U64 value;
    ChangeNumber() {}
    ChangeNumber(U64 v) : value(v) {}
    ChangeNumber& operator=(const ChangeNumber& n) { value = n.value; return *this; }
    bool Invalid() const { return value == 0x8000000000000000ui64; }
    bool IsDefault() const;
    unsigned Low() const { return (unsigned)value; }
    bool operator<(const ChangeNumber& n) const { return value < n.value; }
};
Tick __cdecl w_timeGetTime();
__forceinline unsigned Elapsed(const Tick& start) { return (w_timeGetTime() - start).Low(); }
struct Reason {
    int value;
    Reason(int v) : value(v) {}
};
struct Account { int pad; int first, last; };
struct Moniker {
    char text[0x44];
    bool waiting;
    char pad[0x27];
    Moniker(const Moniker&);
};
struct Gateway {
    bool Available(int*);
    const Moniker& GetMoniker();
};
extern Gateway g_gateway;
struct SlotId {
    unsigned value;
    SlotId(unsigned v) : value(v) {}
    unsigned Get() const { return value; }
    bool Valid() const { return value >= 0 && value < 4; }
};
struct Settings { char pad[0x2d0]; SlotId slot; };
extern Settings* g_settings;
struct Skills { void Update(); };
extern Skills g_skills;

struct Text {
    virtual void Format();
    char text[0x40];
    Text() { text[0] = 0; }
    const char* String() {
        if (!text[0]) Format();
        return text;
    }
};
struct Identifier { unsigned data[0x14]; };
struct Index { unsigned data[0x12]; };
struct ConnIdentity : Text {
    unsigned data[0x1d];
    void Populate(const Moniker&, int*, int*);
    void CopyFrom(const ConnIdentity&);
};
struct Endpoint { unsigned char bytes[10]; };
struct Key { unsigned char bytes[18]; };
struct PortData {
    int low, high, port;
    void SetHost(const PortData& o) { low = o.low; high = o.high; }
    void SetPort(int p) { port = p; }
};
struct Address : Text {
    virtual void Format();
    int mode;
    PortData data;
    int extra;
    Address() {
        mode = 4;
        data.low = 0;
        data.port = data.high = 0x80000000;
    }
    void Set(const Address& a) {
        text[0] = 0;
        mode = a.mode;
        data.SetHost(a.data);
        data.SetPort(a.data.port);
    }
};
struct PortAddress : Text {
    virtual void Format();
    int port, low, high;
    PortAddress(const PortData& data) {
        port = data.port;
        low = data.low;
        high = data.high;
    }
    PortAddress(const Address& a) { int l = a.data.low, h = a.data.high, p = a.data.port; port = p; low = l; high = h; }
    PortAddress(int, int, int);
};
struct SharedEndpoint { char pad[0x44]; Endpoint endpoint; Key key; };
struct Session {
    char pad[0x209];
    bool ready, unknown, error;
    char pad20c[0x27c-0x20c];
    SharedEndpoint address;
    char pada[0x2f0-0x2dc];
    int token;
    int* Token() { return &token; }
    void Create(int*, int*, int, bool, bool, void*);
    void Join(int*, int*, unsigned, void*, int*, bool, bool, void*);
};
struct Resolver { bool Lookup(ConnIdentity*, Endpoint*, Address*); };
extern Resolver g_resolver;
struct Conduit { char pad[0x174]; int stopped; void CheckInterval(); };
struct ClientInterface {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void Update(const Tick&);
};
struct Client : ClientInterface {
    char pad4[0x48-4];
    Identifier id;
    char pad98[0x1b0-0x98];
    bool local, inactive;
    char pad1b2[0xb04-0x1b2];
    Conduit* conduit; Conduit* GetConduit() const { return conduit; }
    char padb08[0x10];
    ChangeNumber stamp;
    bool HasStamp();
};
struct Node { char pad0[0xb8]; Client* client; Node* next; };
struct ClientList { char pad0[0xbc]; Node* first; int unused; Node end; };
struct Roster {
    char pad0[0x18c];
    Node* first;
    int unused;
    Node end;
    int extra;
    unsigned count;
    ClientList* L() { return (ClientList*)((char*)this + 0xd0); }
};
struct Transaction {
    virtual ~Transaction();
    int pad[3];
    unsigned number;
};
struct Manager {
    int unused[2];
    Roster* clients;
    unsigned capacity;
    bool empty;
    unsigned tail, head;
    Transaction** items;
    Tick initial;
    Roster* Clients() { return clients; }
    void SetInitial(const Tick& t) { initial = t; }
    void Add(Transaction*);
    void Expire(const ChangeNumber&);                // 0x63ebf0
};
void* GetLocalId();
void* GetSession();
Transaction* CreateTransaction(Identifier*, void*, void*, ConnIdentity*, Index*);

struct JoinRequestBuffer { int data[2]; ~JoinRequestBuffer(); };
struct JoinRequest {
    char prefix[0x11c];
    JoinRequestBuffer buffer;
    char suffix[0x230-0x124];
    JoinRequest(const Endpoint&, int*, Identifier*, void*, void*, ConnIdentity*, int, void*);
};
struct KeepAlive { char data[0x78]; KeepAlive(const Endpoint&); };
struct LeaveRequest {
    char data[0x180];
    LeaveRequest(const Endpoint&, Identifier*, ConnIdentity*);
};
struct Messenger { void Send(void*, const PortAddress*); };
extern Messenger g_messenger;

// The bodies of the two callees tell the compiler that the number passed to Expire is only read.
__declspec(noinline) bool ChangeNumber::IsDefault() const { return value == 0x8000000000000000ui64; }
__declspec(noinline) void Manager::Expire(const ChangeNumber& number) {
    while (!empty) {
        Transaction* item = items[head];
        if (!number.IsDefault() && item->number >= number.Low())
            break;
        delete item;
        head = (head + 1) % capacity;
        empty = tail == head;
    }
}

namespace Netlib {
struct DyconetInterface {
    virtual void vf00();
    virtual void Disconnect(Reason);
    virtual void vf02(); virtual void vf03(); virtual void vf04(); virtual void vf05();
    virtual void vf06(); virtual void vf07(); virtual void vf08(); virtual void vf09();
    virtual void vf0a(); virtual void vf0b(); virtual void vf0c(); virtual void vf0d();
    virtual void vf0e(); virtual void vf0f(); virtual void Connected();
};
struct DyconetConnection : DyconetInterface {
    virtual void vf06();
    int pad4, flags, type, options, limit;
    char config[0x68-0x18];
    int state, reserved;
    Tick started;
    char pad78[0x688-0x78];
    char event[0x70];
    const char* name;
    Account* account;
    Tick heartbeat;
    int delta, pad70c;
    Tick now;
    char pad718[0xa90-0x718];
    bool flag1, flag2;
    Session* session;
    int key;
    char text[0x40];
    Endpoint endpoint;
    Key secret;
    bool local;
    ConnIdentity server;
    char padbb4[4];
    Address address;
    Index index;
    Identifier id;
    Client* authority;
    ConnIdentity localState;
    int padd64;
    Identifier localId;
    Index localIndex;
    Client* ownClient;
    bool leaving;
    Reason reason;
    int pade0c;
    Tick leaveStart, leaveSent, lastJoin;
    Manager* manager;
    char pade2c[0xed0-0xe2c];
    Tick recovery;
    char paded8[0xf60-0xed8];
    int stage;
    void ChangeState(const int&);
    void FormatKey();
    void RemoveClient(Client*);
    void AdjustSkew(int);
    Client* PickServer(bool, bool);
    void Migrate(Identifier*);
    void UpdateRecovery();
    void Estimate();
    void Bandwidth();
    void UpdateMigration();
    void UpdateAuthority();
    const char* Name() const { return name; }
    bool InState(int n) const { return state == n; }
    bool Stable() const { return stage == 0 || stage == 1; }
    __forceinline void SetState(int n) {
        Tick t = w_timeGetTime();
        started = t;
        state = n;
    }
};

// FUNCTION: 006512c0
void DyconetConnection::vf06() {
    delta = 0;
    Tick current; current = w_timeGetTime();
    if (!now.Invalid()) delta = current.Since(now);
    now = current;

    if (!g_gateway.Available(&type)) {
        STATUS(g_noType, 1, "%s: focing a disconnect of the dyconet, connection type is no longer available", Name());
        Disconnect(11);
    }
    if (InState(7) && session->error) {
        STATUS(g_sessionError, 1, "%s: focing a disconnect of the dyconet, game session is in an error state", Name());
        Disconnect(3);
    }
    g_skills.Update();
    if (InState(5)) {
        Moniker m(g_gateway.GetMoniker());
        if (!m.waiting) {
            session->Create(&type, &options, flags, flag1, flag2, event);
            SetState(6);
            STATUS(g_create, 1, "%s: waiting for game session to be created", Name());
            localState.Populate(m, &account->first, &account->last);
            server.CopyFrom(localState);
        }
        if (Elapsed(started) > 10000) {
            STATUS(g_noAddress, 1, "%s: forcing a disconnect of the dyconet, failed to get network address", Name());
            Disconnect(6);
        }
    }
    if (InState(1)) {
        Moniker m(g_gateway.GetMoniker());
        Settings* settings = g_settings;
        if (!m.waiting && settings->slot.Valid()) {
            session->Join(&type, &options, settings->slot.Get(), server.data, &key, flag1, flag2, event);
            localState.Populate(m, &account->first, &account->last);
            JOIN(g_join2, 2);
            STATUS(g_wait, 1, "%s: waiting for game session to be created", Name());
        }
        if (Elapsed(started) > 10000) {
            STATUS(g_addressTimeout, 1, "forcing a disconnect of the dyconet, timed out waiting for network address", Name());
            Disconnect(6);
        }
    }
    if (InState(6)) {
        if (session->ready) {
            void* user = GetLocalId();
            void* info = GetSession();
            text[0] = 0;
            SharedEndpoint& source = session->address;
            endpoint = source.endpoint;
            secret = source.key;
            manager->SetInitial(1000);
            Transaction* tx = CreateTransaction(&localId, user, info, &localState, &localIndex);
            manager->Add(tx);
            SetState(7);
            STATUS(g_connected, 1, "%s: connected", Name());
            Connected();
        }
        if (Elapsed(started) > 10000) {
            STATUS(g_createTimeout, 1, "%s: forcing a disconnect of the dyconet, timed out waiting for game session creation", Name());
            Disconnect(7);
        }
    }
    if (InState(2)) {
        if (session->ready) {
            Address serverAddress;
            if (g_resolver.Lookup(&server, &session->address.endpoint, &serverAddress)) {
                address.Set(serverAddress);
                FormatKey();
                STATUS(g_server, 1, "%s: server address obtained (%s), joining server", Name(), address.String());
                JOIN(g_join3, 3);
            }
        }
        if (Elapsed(started) > 10000) {
            STATUS(g_sessionTimeout, 1, "%s: forcing a disconnect of the dyconet, time out waiting for game session join", Name());
            Disconnect(8);
        }
    }
    if (InState(3)) {
        if (lastJoin.Invalid() || now.Since(lastJoin) > 100) {
            SharedEndpoint& sa = session->address;
            g_resolver.Lookup(&server, &sa.endpoint, &address);
            void* user = GetLocalId();
            void* info = GetSession();
            JoinRequest msg(endpoint, session->Token(), &localId, user, info, &localState, limit, config);
            PortAddress port(address.data);
            g_messenger.Send(&msg, &port);
            STATUS(g_request, 1, "%s: sent join request to %s", Name(), server.String());
        }
        if (Elapsed(started) > 5000) {
            STATUS(g_joinTimeout, 1, "%s: forcing a disconnect of the dyconet, timed out joining server", Name());
            Disconnect(9);
        }
    }
    if (InState(4)) {
        if (!manager->initial.Invalid()) {
            STATUS(g_received, 1, "%s: initial state received, %dms spent waiting for initial state", Name(), Elapsed(started));
            SetState(7);
            Connected();
        }
        if (authority->GetConduit()->stopped) {
            STATUS(g_stopped, 2, "%s: conduit to authority stopped while waiting for initial state, disconnecting", Name());
            Disconnect(9);
        }
    }
    if (InState(7)) {
        if (!local && Stable() && (heartbeat.Invalid() || now.Since(heartbeat) > 2000)) {
            heartbeat = now;
            KeepAlive msg(endpoint);
            PortAddress port(address);
            g_messenger.Send(&msg, &port);
        }
    }
    if (InState(7)) {
        if (local) {
            if (Stable()) {
                Roster* r = manager->Clients();
                for (Node* n = r->first; n != &r->end; ) {
                    Client* c = n->client;
                    n = n->next;
                    if (c->GetConduit()->stopped) {
                        if (c->local) Disconnect(13);
                        else RemoveClient(c);
                    }
                }
            }
        } else {
            if (delta > 0) AdjustSkew(delta);
            if (Stable() && !leaving) {
                Roster* r = manager->Clients();
                for (Node* n = r->first; n != &r->end; ) {
                    Client* c = n->client;
                    n = n->next;
                    Conduit* channel = c->GetConduit();
                    if (!c->local && !c->inactive && channel->stopped)
                        channel->CheckInterval();
                }
            }
            if (authority->GetConduit()->stopped) {
                STATUS(g_lost, 1, "%s: forcing a disconnect of the dyconet, connection to authority is stopped", Name());
                Disconnect(2);
            }
        }
    }
    if (InState(7)) {
        if (leaving) {
            if (local) {
                if (manager->Clients()->count > 1) {
                    if (Stable() && stage != 1) {
                        Client* choice = PickServer(true, true);
                        if (!choice) {
                            LEAVE(g_noCandidate, "%s: forcing a disconnect, no clients are valid for migration");
                            Disconnect(reason);
                        } else Migrate(&choice->id);
                    }
                } else {
                    LEAVE(g_alone, "%s: forcing a disconnect, we are all alone");
                    Disconnect(reason);
                }
            } else {
                Tick t = now;
                if (t.Since(leaveStart) > 10000) {
                    LEAVE(g_leaveTimeout, "%s: forcing a disconnect, leave timeout reached");
                    Disconnect(reason);
                } else if (Stable() && (leaveSent.IsDefault() || t.Since(leaveSent) > 100)) {
                    LeaveRequest msg(endpoint, &localId, &localState);
                    PortAddress port(address.data.port, address.data.low, address.data.high);
                    g_messenger.Send(&msg, &port);
                    LEAVE(g_leave, "%s: sending leave request");
                    leaveSent = now;
                }
            }
        }
        if (InState(7)) {
            if (recovery.Invalid() || now.Since(recovery) >= 1000) {
                recovery = now;
                UpdateRecovery();
                Estimate();
                Bandwidth();
            }
        }
        if (InState(7)) {
            ClientList* r = manager->Clients()->L();
            for (Node* n = r->first; n != &r->end; ) {
                Client* c = n->client;
                n = n->next;
                c->Update(now);
            }
        }
    }
    if (!Stable() || stage == 1) UpdateMigration();
    if (InState(7) && local && Stable()) {
        UpdateAuthority();
        ClientList* r = manager->Clients()->L();
        ChangeNumber oldest(0x8000000000000000ui64);
        for (Node* n = r->first; n != &r->end; ) {
            Client* c = n->client;
            n = n->next;
            if (c->HasStamp()) {
                ChangeNumber t = c->stamp;
                if (oldest.Invalid() || t < oldest) oldest = t;
            }
        }
        manager->Expire(oldest);
    }
}
}
