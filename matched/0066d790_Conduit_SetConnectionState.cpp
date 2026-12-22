// STATUS: 98.0% only the memset push ebx sits above the head stores in both inlined Ring::Clear (ours push 0x80, lea, push 0, head, push p; original pushes 0 after head). Packing off via volatile head.hi; restrict w_timeGetTime pointer form fixes the now copy; J_ on the second call result + p load before the copy fixes connectedTime; Owner* o local fixes logger registers
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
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

#define ENSURE_LOG(var, g, lvl, name) \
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
    TimeStamp& operator=(const TimeStamp& t) { lo = t.lo; hi = t.hi; return *this; }
};
__declspec(restrict) TimeStamp* __cdecl w_timeGetTime(TimeStamp*);               // 0x6325a0

extern LogObj* g_disconnect;
extern LogObj* g_connected;
extern LogObj* g_connecting;
extern LogObj* g_srm;
struct Session;
struct Owner { char pad_0[0xca8]; Session* active; };
struct Session { char pad_0[0x44]; Owner* owner; };
struct Fragments { void Start(); void Stop(); };
struct Token { unsigned lo, hi; void Generate(); };
struct PacketId { union { unsigned __int64 value; struct { unsigned lo, hi; }; }; };
struct Reason { int code; Reason(int x) : code(x) {} };
void w_memset(void*, unsigned char, unsigned);
struct Ring {
    PacketId head, tail;
    int count;
    unsigned char done[128];
    char pad94[0x898 - 0x94];
    bool Empty() const { return head.value == tail.value; }
    void Clear() {
        head.lo = 0;
        *(volatile unsigned*)&head.hi = 0;
        tail.lo = 0;
        tail.hi = 0;
        w_memset(done, 0, 128);
        *(volatile int*)&count = 0;
    }
};

struct Named {
    virtual void BuildName();
    char name[0x4c];
};
struct Conduit : Named {
    Session* session;
    char pad54[0x170 - 0x54];
    int state;
    int reason, count;
    bool pending;
    char pad17d[0x188 - 0x17d];
    Token first;
    TimeStamp connectedTime;
    int drops;
    char pad19c[0x1a8 - 0x19c];
    Token token;
    Token second;
    bool connected;
    char pad1b9[0x5e4 - 0x1b9];
    float rate;
    int timeout;
    char pad5ec[0x608 - 0x5ec];
    Ring outgoing, incoming;
    unsigned __int64 sequence;
    char pad1740[0x1768 - 0x1740];
    Fragments fragments;
    const char* Name() { if (name[0] == 0) BuildName(); return name; }
    const char* Description();
    void HandlePacketLoss(const TimeStamp&, const PacketId&, const Reason&);
    void SetConnectionState(int);
};

template<class T> inline T J_(T x) { return x ? x : x; }
// FUNCTION: 0066d790
void Conduit::SetConnectionState(int next)
{
    if (state == 2) {
        PacketId packet;
        TimeStamp now;
        TimeStamp t;
        TimeStamp* r = w_timeGetTime(&t);
        now = *r;
        while (!outgoing.Empty()) {
            packet = outgoing.tail;
            HandlePacketLoss(now, packet, Reason(3));
        }
        fragments.Stop();
        LogObj* p = g_disconnect;
        connected = false;
        ENSURE_LOG(p, g_disconnect, 1, "conduit:status")
        int level = p->cfg->level;
        if (p->level >= level)
            Log_FormatMessage(p, "%s: no longer connected", Name());
    }
    state = next;
    if (next == 2) {
        fragments.Start();
        connected = true;
        TimeStamp t;
        TimeStamp* r = J_(w_timeGetTime(&t));
        LogObj* p = g_connected;
        connectedTime = *r;
        timeout = 600000;
        rate = 10.0f;
        drops = 0;
        ENSURE_LOG(p, g_connected, 1, "conduit:status")
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "%s: connected", Name());
    } else if (next == 1) {
        LogObj* p = g_connecting;
        ENSURE_LOG(p, g_connecting, 1, "conduit:status")
        int level = p->cfg->level;
        if (p->level >= level)
            Log_FormatMessage(p, "%s: connecting", Name());
        Owner* o = session->owner;
        if (o->active && o->active == session) {
            LogObj* log = g_srm;
            ENSURE_LOG(log, g_srm, 1, "srm:conduit")
            if (log->level >= log->cfg->level)
                Log_FormatMessage(log, "cn:%s", Description());
        }
        pending = true;
        token.Generate();
        second.lo = 0;
        first.lo = 0;
        _ReadWriteBarrier();
        second.hi = 0x80000000u;
        first.hi = 0x80000000u;
        sequence = 0;
        outgoing.Clear();
        incoming.Clear();
    }
}
