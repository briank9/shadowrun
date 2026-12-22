// STATUS: MATCH
// DOES: [Network] Handles the reply to a join request: stores ids and addresses and corrects the clock, or fails with a reason.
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

extern LogObj* g_log1;
extern LogObj* g_log2;
extern LogObj* g_log3;
extern LogObj* g_log4;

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

extern LogObj* g_log5;

struct Id { unsigned lo, hi; };
struct Name {
    virtual void Format();
    char text[64];
};
struct Name48 : Name { int reserved; };
struct ConnectionId : Name48, Id {
    void CopyFrom(const ConnectionId*);                 // 0x50edd0
};
struct Index { unsigned value; };
struct ConnectionIndex : Name, Index {
    __forceinline void Set(const ConnectionIndex* other) {
        const Index* src = other;
        value = src->value;
        text[0] = 0;
    }
};
struct Record {
    char data[0xb8];
    Record(const Record& src);                         // 0x63ef50
};
struct Tick { unsigned lo, hi; };
struct Response {
    char pad0[8];
    Tick sent, received;
    char pad18[0xc0 - 0x18];
    Id destination;
    ConnectionIndex localIndex;
    int port, kind;
    const char* name;
    Record record;
    int pad1d4;
    ConnectionId remoteId;
    ConnectionIndex remoteIndex;
    int code, pad274;
    Tick requestSent, requestReceived;
};
struct Manager { char pad0[8]; void* clients; };
struct NetworkAddress {
    virtual void Release(int);
    virtual void v1();
    virtual void SetClients(void*);
    virtual void Attach(Manager*);
    __forceinline void Register(Manager* mgr) {
        SetClients(mgr->clients);
        Attach(mgr);
        Release(1);
    }
};
NetworkAddress* CreateNetworkAddress(ConnectionId*, const int*, const int*, Record*, ConnectionIndex*);
const int* GetLocalKind();
const int* GetLocalPort();
struct Reason {
    int code;
    Reason(int c) : code(c) {}
    Reason(const Reason& r) : code(r.code) {}
};

struct Session {
    virtual void v0();
    virtual void Fail(Reason);
    virtual void v2(); virtual void v3();
    virtual void Complete();
    char pad4[0x68 - 4];
    int state;
    int pad6c;
    Tick stateSince;
    char pad78[0x80 - 0x78];
    int status;
    char pad84[0x6f8 - 0x84];
    const char* name;
    char pad6fc[0x71c - 0x6fc];
    unsigned skew, pad720, measuredSkew;
    char pad728[0xafc - 0x728];
    Record remote;
    char padbb4[0xc10 - 0xbb4];
    ConnectionIndex remoteIndex;
    ConnectionId remoteId;
    int padca8;
    Record local;
    int padd64;
    ConnectionId localId;
    ConnectionIndex localIndex;
    char pade00[0xe28 - 0xe00];
    Manager* manager;
    void FormatDycKey();
    void UpdateClockSkew(Tick, Tick, Tick, Tick);
    void SetState(const int&);
    unsigned MeasuredSkew() const { return measuredSkew; }
    void ConfigureNetState(Response*);
};

void w_timeGetTime(Tick* now);

// 00641000: stores the state and when it was entered. Called, but its body is visible here,
// so cl knows that the constant's temporary does not escape.
__declspec(noinline) void Session::SetState(const int& newState)
{
    Tick now;
    w_timeGetTime(&now);
    stateSince = now;
    state = newState;
}

// FUNCTION: 0064e270
void Session::ConfigureNetState(Response* r)
{
    const ConnectionId* connection = &localId;
    const Id* id = connection;
    if (r->destination.lo != id->lo || r->destination.hi != id->hi || state != 3)
        return;
    int code = r->code;
    if (code == 0) {
        Record copy(r->record);
        remoteId.CopyFrom(&r->remoteId);
        remoteIndex.Set(&r->remoteIndex);
        localIndex.Set(&r->localIndex);
        FormatDycKey();
        NetworkAddress* a = CreateNetworkAddress(&remoteId, &r->port, &r->kind, &remote, &remoteIndex);
        a->Register(manager);
        const int* kind = GetLocalKind();
        const int* port = GetLocalPort();
        NetworkAddress* b = CreateNetworkAddress(&localId, port, kind, &local, &localIndex);
        b->Register(manager);
        UpdateClockSkew(r->sent, r->received, r->requestSent, r->requestReceived);
        skew = MeasuredSkew();
        SetState(4);
        LogObj* p = g_log1;
        status = 6;
        if (!p) {
            GetCS()->Enter();
            p = g_log1;
            if (!p) {
                static LogObj s(1, "dyconet:status");
                p = &s;
                g_log1 = p;
            }
            GetCS()->Leave();
        }
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "%s: join success received from %s", name, r->name);
    } else if (code == 3) {
        LAZYLOG(p, g_log2, 1, "dyconet:status")
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "%s: join failed received from %s, already joined to server", name, r->name);
        status = 2;
    } else if (code == 4) {
        status = 3;
        Fail(Reason(12));
    } else if (code == 5) {
        status = 3;
        Fail(Reason(12));
    } else if (code == 2) {
        status = 3;
        Fail(Reason(13));
    } else if (code == 1) {
        LAZYLOG(p, g_log3, 1, "dyconet:status")
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "%s: join failed received from %s, session full", name, r->name);
        status = 7;
        Fail(Reason(5));
    } else if (code == 6) {
        LAZYLOG(p, g_log4, 1, "dyconet:status")
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "%s: join failed received from %s, user banned", name, r->name);
        status = 8;
        Fail(Reason(21));
    } else {
        LAZYLOG(p, g_log5, 1, "dyconet:status")
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "join failed received from %s, unknown error", name, r->name);
        status = 5;
        Fail(Reason(14));
    }
    Complete();
}
