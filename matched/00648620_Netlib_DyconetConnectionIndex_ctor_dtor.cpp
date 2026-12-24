// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] The server works out how voice chat travels between clients that cannot reach each other: picks well connected clients as repeaters and sends every client its list of destinations.
// NAME: Netlib::DyconetConnection::UpdateVoiceRoutes (own name)
// NOTE: the local reference `count` and the volatile high half of `elapsed` are guesses that the code order and the dead store need.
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

extern LogObj * volatile g_serverLog, * volatile g_relayLog, * volatile g_noRelayLog;

#define LAZYLOG(p, g) \
    LogObj* p = g; \
    if (p == 0) { \
        GetCS()->Enter(); \
        p = g; \
        if (p == 0) { \
            static LogObj s(1, "voice"); \
            p = &s; \
            g = p; \
        } \
        GetCS()->Leave(); \
    }

extern "C" __declspec(dllimport) void __cdecl qsort(void*, unsigned, unsigned, int (__cdecl*)(const void*, const void*));

struct TimeStamp {
    TimeStamp() {}
    TimeStamp(const TimeStamp& t) : lo(t.lo), hi(t.hi) {}
    unsigned lo, hi;
    void Assign(const TimeStamp& t) { lo = t.lo; hi = t.hi; }
    bool Invalid() const { return lo == 0 && hi == 0x80000000u; }
};
void __cdecl GetTime(TimeStamp*);                 // 0x6325a0
inline unsigned PopCount(unsigned x) {
    x -= (x >> 1) & 0x55555555u;
    x = ((x >> 2) & 0x33333333u) + (x & 0x33333333u);
    return (((x >> 4) + x) & 0x0f0f0f0fu) * 0x01010101u >> 24;
}

namespace Netlib {
const unsigned InvalidIndex = 0x80000000u;
struct Id {
    unsigned value;
    Id(unsigned v) : value(v) {}
};
struct __declspec(novtable) Name {
    virtual void Format();
    char text[64];
    Name() { text[0] = 0; }
};
struct DyconetConnectionIndex : Id, Name {
    virtual void Format();
    DyconetConnectionIndex();                            // 0x4d4030
    DyconetConnectionIndex(unsigned i) : Id(i) {}
    DyconetConnectionIndex operator=(unsigned v) { value = v; DyconetConnectionIndex r(v); text[0] = 0; return r; }
    void operator=(const DyconetConnectionIndex& other) {
        const Id* src = &other;
        value = src->value;
        text[0] = 0;
    }
};
struct Channel;
struct SetVoiceDestinationsMessage {
    char data[0x910];
    SetVoiceDestinationsMessage(Channel*, const DyconetConnectionIndex*); // 0x640120
};
struct Channel {
    bool Active();                                       // 0x66ae70
    void Send(const SetVoiceDestinationsMessage*);         // 0x66a800
};
struct Client {
    char pad[0xdc];
    unsigned index;
    char padE0[0x1c0 - 0xe0];
    unsigned connectivity;
    char pad1c4[0xb08 - 0x1c4];
    Channel* channel;
    void SetDestinations(const DyconetConnectionIndex*);   // 0x659c90
};
struct List {
    bool Contains(const DyconetConnectionIndex&);          // 0x65a700
    Client* Find(const DyconetConnectionIndex&);           // 0x65a760
};
struct Manager { int pad[2]; List* clients; };
struct Connected {
    unsigned index;
    Client* client;
    Connected();                                         // 0x63c7f0
};
struct Candidate {
    unsigned index, mask, count;
    Candidate();                                         // 0x63c800
};
int __cdecl CompareCount(const void*, const void*);        // 0x63c850
struct DyconetConnection {
    char pad[0x6e8];
    TimeStamp lastUpdate;
    bool dirty;
    char pad6f1[0xaf8 - 0x6f1];
    bool local;
    char padAf9[0xca8 - 0xaf9];
    Client* authority;
    char padCac[0xe28 - 0xcac];
    Manager* manager;
    char padE2c[0xf60 - 0xe2c];
    int stage;
    void UpdateVoiceRoutes();
};

// FUNCTION: 00648620 ?UpdateVoiceRoutes@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::UpdateVoiceRoutes()
{
    TimeStamp now;
    GetTime(&now);
    if (!dirty || !local || (stage != 0 && stage != 1))
        return;
    TimeStamp prev = lastUpdate;
    if (!prev.Invalid()) {
        struct { unsigned lo; volatile unsigned hi; } elapsed;
        elapsed.lo = now.lo - prev.lo;
        elapsed.hi = 0;
        if (elapsed.lo <= 1000)
            return;
    }

    DyconetConnectionIndex routes[32];
    unsigned numClients = 0;
    Connected clients[32];
    Candidate sorted[32];
    unsigned load[32];
    unsigned i;
    for (i = 0; i < 32; ++i) {
        load[i] = 0;
        DyconetConnectionIndex key(i);
        List* l = manager->clients;
        if (l->Contains(key)) {
            List* l2 = manager->clients;
            Client* c = l2->Find(key);
            Candidate& s = sorted[i];
            clients[numClients].client = c;
            s.index = i;
            clients[numClients].index = i;
            unsigned cv = c->connectivity;
            numClients++;
            s.mask = cv & ~(1u << i);
            unsigned& count = s.count;
            count = PopCount(s.mask);
        }
    }
    qsort(sorted, 32, sizeof(Candidate), CompareCount);
    unsigned server = authority->index;
    unsigned covered = 0;
    for (unsigned j = 0; j < 32; ++j) {
        if (sorted[j].count < 2)
            break;
        unsigned relay = sorted[j].index;
        // 0x6488d8 uses the previous scan index for the mask. On entry i == 32,
        // so this mirrors the original one-past-end read into the adjacent key.
        unsigned mask = sorted[i].mask;
        unsigned extra = PopCount(mask & ~covered);
        if (relay != server && extra > 1) {
            LAZYLOG(log, g_serverLog)
            int level = log->cfg->level;
            if (log->level >= level)
                Log_FormatMessage(log, "Server using Client #%u as repeater [connectivity 0x%0x]; %u new clients covered",
                                  relay, mask, extra);
            covered |= mask;
            for (i = 0; mask && i < 32; mask >>= 1, ++i) {
                if ((mask & 1) && routes[i].value == InvalidIndex) {
                    ++load[relay];
                    routes[i] = relay;
                }
            }
        }
    }
    for (int k = 0; k < numClients; ++k) {
        unsigned id = clients[k].index;
        if (routes[id].value == InvalidIndex)
            routes[id] = id;
    }
    authority->SetDestinations(routes);
    for (unsigned src = 0; src < numClients; ++src) {
        unsigned sourceId = clients[src].index;
        if (sourceId == server)
            continue;
        unsigned mask = clients[src].client->connectivity;
        for (unsigned k = 0; k < 32; ++k)
            routes[k].value = InvalidIndex;
        for (unsigned dst = 0; dst < numClients; ++dst) {
            if (dst == src)
                continue;
            unsigned id = clients[dst].index;
            if (mask & (1u << id)) {
                routes[id] = id;
                continue;
            }
            unsigned best = 32, bestLoad = 0;
            for (unsigned p = 0; 32 > p; ++p) {
                unsigned r = sorted[p].index;
                if (r != server && (sorted[p].mask & (1u << id)) && (best == 32 || load[r] < bestLoad)) {
                    bestLoad = load[r];
                    best = r;
                }
            }
            if (best != 32) {
                routes[id] = best;
                ++load[best];
                LAZYLOG(log, g_relayLog)
                if (log->level >= log->cfg->level) {
                    unsigned fromMask = clients[src].client->connectivity;
                    Client* repeater = manager->clients->Find(routes[id]);
                    Log_FormatMessage(log, "Using Client #%u [connectivity 0x%0x] as repeater for Client #%u [connectivity 0x%0x] -> Client #%u",
                                      best, repeater->connectivity, clients[src].index, fromMask, id);
                }
            } else {
                LAZYLOG(log, g_noRelayLog)
                if (log->level >= log->cfg->level)
                    Log_FormatMessage(log, "Unable to find a repeater for Client #%u [connectivity 0x%0x] -> Client #%u",
                                      clients[src].index, clients[src].client->connectivity, id);
            }
        }
        Channel* channel = clients[src].client->channel;
        if (!channel->Active()) {
            SetVoiceDestinationsMessage message(channel, routes);
            channel->Send(&message);
        }
    }
    dirty = false;
    lastUpdate.Assign(now);
}
}
