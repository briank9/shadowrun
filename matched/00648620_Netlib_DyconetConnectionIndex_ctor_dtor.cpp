// STATUS: 84.0% Load initialization scheduling, index temporaries and relay-scan registers differ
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

extern LogObj *g_serverLog, *g_relayLog, *g_noRelayLog;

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
    volatile char text[64];
    Name() { text[0] = 0; }
};
struct DyconetConnectionIndex : Id, Name {
    virtual void Format();
    DyconetConnectionIndex();                            // 0x4d4030
    DyconetConnectionIndex(unsigned i) : Id(i) {}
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
    volatile unsigned connectivity;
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
    for (int j = 0; j < 32; ++j) load[j] = 0;
    unsigned i;
    for (i = 0; i < 32; ++i) {
        DyconetConnectionIndex key(i);
        if (manager->clients->Contains(key)) {
            Client* c = manager->clients->Find(key);
            clients[numClients].client = c;
            sorted[i].index = i;
            clients[numClients++].index = i;
            sorted[i].mask = c->connectivity & ~(1u << i);
            sorted[i].count = PopCount(sorted[i].mask);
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
                    routes[i] = DyconetConnectionIndex(relay);
                }
            }
        }
    }
    for (unsigned k = 0; k < numClients; ++k) {
        unsigned id = clients[k].index;
        if (routes[id].value == InvalidIndex)
            routes[id] = DyconetConnectionIndex(id);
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
            unsigned bit = 1u << id;
            if (mask & bit) {
                routes[id] = DyconetConnectionIndex(id);
                continue;
            }
            unsigned best = 32, bestLoad = 0;
            for (unsigned p = 0; p < 32; ++p) {
                unsigned r = sorted[p].index;
                if (r != server && (sorted[p].mask & bit) && (best == 32 || load[r] < bestLoad)) {
                    bestLoad = load[r];
                    best = r;
                }
            }
            if (best != 32) {
                ++load[best];
                routes[id] = DyconetConnectionIndex(best);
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
