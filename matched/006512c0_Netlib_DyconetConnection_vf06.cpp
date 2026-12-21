// STATUS: 47.6% Same length as the original; ebx zero-register/7-constant allocation after state 6, stack slots of the time temps and log-block register rotation still differ
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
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
#define STATUS(g, lvl, ...) do { \
    LAZY_LOG(logger, g, lvl, "dyconet:status") \
    int threshold = logger->cfg->level; \
    if (logger->level >= threshold) Log_FormatMessage(logger, __VA_ARGS__); \
} while (0)
#define JOIN(g, step) do { \
    LAZY_LOG(logger, g, 1, "srm:join") \
    int threshold = logger->cfg->level; \
    if (logger->level >= threshold) Log_FormatMessage(logger, "%d", step); \
    ChangeState(step); \
} while (0)
#define LEAVE(g, msg) do { \
    LAZY_LOG(logger, g, 1, "dyconet:status") \
    if (logger->level >= logger->cfg->level) Log_FormatMessage(logger, msg, name); \
} while (0)

extern LogObj *g_noType, *g_sessionError, *g_create, *g_noAddress, *g_join2, *g_wait;
extern LogObj *g_addressTimeout, *g_connected, *g_createTimeout, *g_server, *g_join3;
extern LogObj *g_sessionTimeout, *g_request, *g_joinTimeout, *g_received, *g_stopped;
extern LogObj *g_lost, *g_noCandidate, *g_alone, *g_leaveTimeout, *g_leave;

struct Tick {
    unsigned lo, hi;
    bool Invalid() const { return lo == 0 && hi == 0x80000000; }
    bool IsDefault() const;
    bool operator<(const Tick& t) const {
        return hi < t.hi || (hi == t.hi && lo < t.lo);
    }
    __forceinline unsigned Since(const Tick& t) const {
        unsigned elapsed = lo - t.lo;
        volatile unsigned upper = 0;
        return elapsed;
    }
};
Tick* __cdecl w_timeGetTime(Tick*);
__forceinline Tick Now() { Tick t; w_timeGetTime(&t); return t; }
__forceinline Tick NowP() { Tick t; return *w_timeGetTime(&t); }
__forceinline bool Due(const Tick& now, Tick last, unsigned ms) { return last.Invalid() || now.Since(last) > ms; }
__forceinline unsigned Elapsed(const Tick& start) {
    Tick temp;
    Tick* t = w_timeGetTime(&temp);
    unsigned elapsed = t->lo - start.lo;
    struct Duration { unsigned lo; volatile unsigned hi; } d;
    d.hi = t->hi;
    d.hi = 0;
    return elapsed;
}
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
struct Settings { char pad[0x2d0]; unsigned slot; };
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
struct State : Text {
    unsigned data[0x1d];
    void Populate(const Moniker&, int*, int*);
    void CopyFrom(const State&);
};
struct Endpoint { unsigned char bytes[10]; };
struct Key { unsigned char bytes[18]; };
struct PortData { int low, high, port; };
struct Address : Text {
    virtual void Format();
    int mode;
    PortData data;
    int extra;
    Address() {
        mode = 4;
        data.low = 0;
        data.high = data.port = 0x80000000;
    }
    void Set(const Address& a) {
        mode = a.mode;
        data.low = a.data.low;
        data.high = a.data.high;
        data.port = a.data.port;
        text[0] = 0;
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
    void Create(int*, int*, int, bool, bool, void*);
    void Join(int*, int*, unsigned, void*, int*, bool, bool, void*);
};
struct Resolver { bool Lookup(State*, Endpoint*, Address*); };
extern Resolver g_resolver;
struct Conduit { char pad[0x174]; int stopped; void CheckInterval(); };
struct Client {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void Update(const Tick&);
    char pad4[0x48-4];
    Identifier id;
    char pad98[0x1b0-0x98];
    bool local, inactive;
    char pad1b2[0xb04-0x1b2];
    Conduit* conduit;
    char padb08[0x10];
    Tick stamp;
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
struct Transaction;
struct Manager {
    int unused[2];
    Roster* clients;
    char padc[0x20-0xc];
    Tick initial;
    void Add(Transaction*);
    void Expire(const Tick&);
};
void* GetLocalId();
void* GetSession();
Transaction* CreateTransaction(Identifier*, void*, void*, State*, Index*);

struct Buffer { int data[2]; ~Buffer(); };
struct JoinRequest {
    char prefix[0x11c];
    Buffer buffer;
    char suffix[0x230-0x124];
    JoinRequest(const Endpoint&, int*, Identifier*, void*, void*, State*, int, void*);
};
struct KeepAlive { char data[0x78]; KeepAlive(const Endpoint&); };
struct LeaveRequest {
    char data[0x180];
    LeaveRequest(const Endpoint&, Identifier*, State*);
};
struct Messenger { void Send(void*, const PortAddress*); };
extern Messenger g_messenger;

namespace Netlib {
struct DyconetConnection {
    virtual void vf00();
    virtual void Disconnect(Reason);
    virtual void vf02(); virtual void vf03(); virtual void vf04(); virtual void vf05();
    virtual void vf06(); virtual void vf07(); virtual void vf08(); virtual void vf09();
    virtual void vf0a(); virtual void vf0b(); virtual void vf0c(); virtual void vf0d();
    virtual void vf0e(); virtual void vf0f(); virtual void Connected();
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
    State server;
    char padbb4[4];
    Address address;
    Index index;
    Identifier id;
    Client* authority;
    State localState;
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
    bool Stable() const { return stage == 0 || stage == 1; }
    __forceinline void SetState(int n) {
        Tick t;
        w_timeGetTime(&t);
        started = t;
        state = n;
    }
};

// FUNCTION: 006512c0
void DyconetConnection::vf06() {
    delta = 0;
    Tick temp;
    Tick current = *w_timeGetTime(&temp);
    Tick old = now;
    if (!old.Invalid()) {
        struct Duration { unsigned lo; volatile unsigned hi; };
        Duration d;
        d.lo = current.lo - old.lo;
        d.hi = 0;
        delta = d.lo;
    }
    now = current;

    if (!g_gateway.Available(&type)) {
        STATUS(g_noType, 1, "%s: focing a disconnect of the dyconet, connection type is no longer available", Tn(name));
        Disconnect(11);
    }
    if (state == 7 && session->error) {
        STATUS(g_sessionError, 1, "%s: focing a disconnect of the dyconet, game session is in an error state", Tn(name));
        Disconnect(3);
    }
    g_skills.Update();
    if (state == 5) {
        Moniker m(g_gateway.GetMoniker());
        if (!m.waiting) {
            session->Create(&type, &options, flags, flag1, flag2, event);
            Tick time;
            w_timeGetTime(&time);
            LogObj* logger = g_create;
            started = time;
            state = 6;
            LOG_READY(logger, g_create, 1, "dyconet:status")
            int threshold = logger->cfg->level;
            if (logger->level >= threshold) Log_FormatMessage(logger, "%s: waiting for game session to be created", Tn(name));
            localState.Populate(m, &account->first, &account->last);
            server.CopyFrom(localState);
        }
        if (Elapsed(started) > 10000) {
            STATUS(g_noAddress, 1, "%s: forcing a disconnect of the dyconet, failed to get network address", Tn(name));
            Disconnect(6);
        }
    }
    if (state == 1) {
        Moniker m(g_gateway.GetMoniker());
        Settings* settings = g_settings;
        if (!m.waiting && settings->slot < 4) {
            session->Join(&type, &options, Tn(*(volatile unsigned*)&settings->slot), server.data, &key, flag1, flag2, event);
            localState.Populate(m, &account->first, &account->last);
            JOIN(g_join2, 2);
            STATUS(g_wait, 1, "%s: waiting for game session to be created", Tn(name));
        }
        if (Elapsed(started) > 10000) {
            STATUS(g_addressTimeout, 1, "forcing a disconnect of the dyconet, timed out waiting for network address", Tn(name));
            Disconnect(6);
        }
    }
    if (state == 6) {
        if (session->ready) {
            void* user = GetLocalId();
            void* info = GetSession();
            text[0] = 0;
            const SharedEndpoint& source = session->address;
            endpoint = source.endpoint;
            secret = source.key;
            Tick initial;
            initial.lo = 1000;
            initial.hi = 0;
            manager->initial = initial;
            Transaction* tx = CreateTransaction(&localId, user, info, &localState, &localIndex);
            manager->Add(tx);
            Tick time = NowP();
            LogObj* logger = g_connected;
            started = time;
            state = 7;
            LOG_READY(logger, g_connected, 1, "dyconet:status")
            int threshold = logger->cfg->level;
            if (logger->level >= threshold) Log_FormatMessage(logger, "%s: connected", Tn(name));
            Connected();
        }
        if (Elapsed(started) > 10000) {
            STATUS(g_createTimeout, 1, "%s: forcing a disconnect of the dyconet, timed out waiting for game session creation", Tn(name));
            Disconnect(7);
        }
    }
    if (state == 2) {
        if (session->ready) {
            Address serverAddress;
            if (g_resolver.Lookup(&server, &session->address.endpoint, &serverAddress)) {
                address.Set(serverAddress);
                FormatKey();
                STATUS(g_server, 1, "%s: server address obtained (%s), joining server", Tn(name), address.String());
                JOIN(g_join3, 3);
            }
        }
        if (Elapsed(started) > 10000) {
            STATUS(g_sessionTimeout, 1, "%s: forcing a disconnect of the dyconet, time out waiting for game session join", Tn(name));
            Disconnect(8);
        }
    }
    if (state == 3) {
        Tick lj = lastJoin;
        if (lj.Invalid() || now.Since(lj) > 100) {
            SharedEndpoint& sa = session->address;
            g_resolver.Lookup(&server, &sa.endpoint, &address);
            void* user = GetLocalId();
            void* info = GetSession();
            JoinRequest msg(endpoint, Tn(&session->token), &localId, user, info, &localState, limit, config);
            PortAddress port(address.data);
            g_messenger.Send(&msg, &port);
            STATUS(g_request, 1, "%s: sent join request to %s", Tn(name), server.String());
        }
        if (Elapsed(started) > 5000) {
            STATUS(g_joinTimeout, 1, "%s: forcing a disconnect of the dyconet, timed out joining server", Tn(name));
            Disconnect(9);
        }
    }
    if (state == 4) {
        Tick ini = manager->initial;
        if (!ini.Invalid()) {
            STATUS(g_received, 1, "%s: initial state received, %dms spent waiting for initial state", Tn(name), Elapsed(started));
            SetState(7);
            Connected();
        } else if (authority->conduit->stopped) {
            STATUS(g_stopped, 2, "%s: conduit to authority stopped while waiting for initial state, disconnecting", Tn(name));
            Disconnect(9);
        }
    }
    if (state == 7) {
        if (!local && Stable() && Due(now, heartbeat, 2000)) {
            heartbeat = now;
            KeepAlive msg(endpoint);
            PortAddress port(address.data);
            g_messenger.Send(&msg, &port);
        }
        if (state == 7) {
            if (local) {
                if (Stable()) {
                    Roster* r = manager->clients;
                    for (Node* n = r->first; n != &((ClientList*)((char*)Tn(r) + 0xd0))->end; ) {
                        Client* c = n->client;
                        n = n->next;
                        if (c->conduit->stopped) {
                            if (c->local) Disconnect(13);
                            else RemoveClient(c);
                        }
                    }
                }
            } else {
                if (delta > 0) AdjustSkew(delta);
                if (Stable() && !leaving) {
                    Roster* r = manager->clients;
                    for (Node* n = r->first; n != &r->end; ) {
                        Client* c = n->client;
                        n = n->next;
                        Conduit* channel = c->conduit;
                        if (!c->local && !c->inactive && channel->stopped)
                            channel->CheckInterval();
                    }
                }
                if (authority->conduit->stopped) {
                    STATUS(g_lost, 1, "%s: forcing a disconnect of the dyconet, connection to authority is stopped", Tn(name));
                    Disconnect(2);
                }
            }
        }
    }
    if (state == 7) {
        if (leaving) {
            if (local) {
                if (manager->clients->count > 1) {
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
        if (state == 7) {
            Tick rc = recovery;
            if (rc.Invalid() || now.lo - rc.lo >= 1000) {
                recovery = now;
                UpdateRecovery();
            }
            Estimate();
            Bandwidth();
            if (state == 7) {
                Roster* r = manager->clients;
                for (Node* n = r->first; n != &r->end; ) {
                    Client* c = n->client;
                    n = n->next;
                    c->Update(now);
                }
            }
        }
    }
    if (!Stable() || stage == 1) UpdateMigration();
    if (state == 7 && local && Stable()) {
        UpdateAuthority();
        Roster* r = manager->clients;
        Tick oldest;
        unsigned olo = 0;
        oldest.hi = 0x80000000;
        for (Node* n = r->first; n != &r->end; ) {
            Client* c = n->client;
            n = n->next;
            if (c->HasStamp()) {
                Tick t = c->stamp;
                if (!(olo == 0 && oldest.hi == 0x80000000)) { if (t.hi > oldest.hi) continue; if (!(t.hi < oldest.hi) && t.lo >= olo) continue; }
                olo = t.lo; oldest.hi = t.hi;
            }
        }
        oldest.lo = olo;
        manager->Expire(oldest);
    }
}
}
