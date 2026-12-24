// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Once a second checks this client's peer connectivity, outbound bandwidth and hosting reliability, and sends change requests to the server when a value moved.
// NOTE: the volatile log settings pointer keeps the reload order of the log blocks; type3 (pointer read) keeps the second load of the connection type.
// FUNCTION: 0065c770
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; int Level() const { return level; } };
struct LogObj {
    int pad_0;
    LogCfg* volatile cfg;                        // +4
    int level;                                   // +8
    bool Enabled() const { return level >= cfg->level; } bool Enabled2() const { int t = cfg->level; return level >= t; } bool Enabled3() const { LogCfg* c = cfg; int t = c->level; return level >= t; }
    int Threshold() const { return cfg->level; } LogCfg* Cfg() const { return cfg; }
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);   // 0x6337a0

#define LAZY_LOG(var, g, lvl, name) \
    LogObj* var = g; \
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

extern LogObj *g_connectLog, *g_rateLog, *g_reliabilityLog;
inline bool Enabled(const LogObj* p) { return p->level >= p->cfg->level; } inline bool Enabled(const LogObj& p) { return p.level >= p.cfg->level; }
struct Time {
    union { unsigned __int64 value; struct { unsigned lo, hi; }; float f; };
    Time() {}
    Time(const Time& t) : lo(t.lo), hi(t.hi) {}
    bool Invalid() const { return value == 0x8000000000000000ui64; }
    Time Diff(const Time& t) const { Time d; d.value = (unsigned)(value - t.value); return d; } unsigned Since(const Time& t) const { return Diff(t).lo; }
};
struct Link {
    char pad[0x170];
    int state;
    char pad174[0x1754-0x174];
    unsigned ping;
    unsigned Ping() const { return ping; }
};
struct Peer {
    char pad[0xdc];
    unsigned index;
    unsigned Index() const { return index; }
    char padE0[0xb04-0xe0];
    Link* link;
};
struct Node {
    char pad[0xb8];
    Peer* peer;
    Node* next;
};
struct Peers {
    char pad[0x18c];
    Node* head;
    int size;
    Node end;
};
struct Request;
struct Client {
    Peers* GetPeers();
    void Send(Request*);
};
struct NetConfig { char pad[12]; unsigned type; };
extern NetConfig* g_network;
extern const char* g_typeNames[];
struct Rate { bool enabled; unsigned Get(); };
extern Rate g_rate;
extern bool g_useReliability;
extern float g_reliability;
__declspec(noalias) Request* MakeConnection(void*, unsigned, unsigned, const Time*);
Request* MakeBandwidth(void*, unsigned, unsigned);
Request* MakeReliability(void*, float);

namespace Netlib {
struct DyconetClient {
    char pad[0x44];
    Client* client;
    char pad48[0x50];
    char address[0x118];
    bool enabled;
    char pad1b1[7];
    Time connectionTick;
    unsigned mask, unknown;
    Time type, latency;
    Time rateTick, bandwidth;
    char pad1e8[0x10];
    Time reliabilityTick;
    float reliability;
    char pad204[0xb14-0x204];
    bool ready, flag, pending;
    void UpdatePending();
    void vf04(const Time& now);
};

void DyconetClient::vf04(const Time& now)
{
    bool requested = pending;
    if (requested && !ready) UpdatePending();
    if (!enabled) return;

    Time connectionTime = connectionTick;
    if (connectionTime.Invalid() || now.Since(connectionTime) > 1000) {
        connectionTick = now;
        unsigned bits = 0, count = 0, total = 0;
        Peers* list = client->GetPeers();
        Node* n = list->head;
        Node* end = &list->end;
        while (n != end) {
            Peer* peer = n->peer;
            Link* link = peer->link;
            n = n->next;
            if (link->state == 2) {
                bits |= 1u << peer->Index();
                ++count;
                total += link->Ping();
            }
        }
        unsigned average = 0;
        if (count > 0) average = total / count;
        int diff = average - latency.lo;
        Time kind;
        const NetConfig* nc = g_network;
        kind.hi = 0;
        kind.lo = 2;
        const unsigned* type3 = &nc->type;
        if (nc->type < 3) kind.lo = *type3;
        if (bits != mask || (diff < 0 ? -diff : diff) > 20 || kind.lo != type.lo) {
            LAZY_LOG(p, g_connectLog, 1, "network:status")
            int threshold = p->cfg->level; if (p->level >= threshold)
                Log_FormatMessage(p, "Requesting connectivity change, new=(0x%x,%dms, %s), old=(0x%x, %dms, %s)",
                                  bits, average, g_typeNames[kind.lo], mask, latency, g_typeNames[kind.lo]);
            client->Send(MakeConnection(address, bits, average, &kind));
        }
    }
    Time rate;
    Time rateTime = rateTick;
    if (rateTime.Invalid() || (rate = now.Diff(rateTime)).lo > 1000) {
        rateTick = now;
        rate.lo = 0;
        rate.hi = 0x80000000u;
        if (g_rate.enabled) {
            rate.lo = g_rate.Get();
            rate.hi = 0;
        }
        if (rate.lo != bandwidth.lo || rate.hi != bandwidth.hi) {
            LAZY_LOG(p, g_rateLog, 1, "network:status")
            int threshold = p->cfg->level;
            if (p->level >= threshold)
                Log_FormatMessage(p, "Requesting outbound reliable bandwidth change, new=%d, old=%d", rate.lo, bandwidth.lo);
            client->Send(MakeBandwidth(address, rate.lo, rate.hi));
        }
    }
    Time b;
    Time reliabilityTime = reliabilityTick;
    if (reliabilityTime.Invalid() || (b = now.Diff(reliabilityTime)).lo > 1000) {
        reliabilityTick = now;
        b.f = 0;
        if (g_useReliability) b.f = g_reliability;
        if (b.f != reliability) {
            LAZY_LOG(p, g_reliabilityLog, 1, "network:status")
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "Requesting hosting reliability change, new=%d%%, old=%d%%",
                                  (unsigned)(b.f * 100.0f), (unsigned)(reliability * 100.0f));
            client->Send(MakeReliability(address, b.f));
        }
    }
}
}
