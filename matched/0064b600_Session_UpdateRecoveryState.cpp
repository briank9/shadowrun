// STATUS: 98.9% only stack slots differ: fast/total (later step/rate) sit 8 bytes below the shared 8-byte conversion temp, orig above it; plus one `mov eax,esi` in the reserve ternary; VOL_, J_ and the volatile iterator read are stand-ins
// DOES: [Network] Adaptive bandwidth of the host: from the state of all client conduits it decides whether to grow quickly,
// grow slowly, hold or back off, marks slow conduits as bad, and spreads the resulting rate over the clients.
// NAME: DyconetConnection::UpdateRecoveryState (guess)
template<class T> __forceinline volatile T& VOL_(T& x) { return (volatile T&)x; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// Real size 5021 bytes through the return at 0064c99c. The function table lists 4994.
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

static LogObj *g_mark, *g_bad, *g_recover, *g_goodRapid, *g_rapid;
static LogObj *g_limit, *g_goodSlow, *g_slow, *g_backoff;

unsigned PacketSize();                                 // 0x6632f0
unsigned DefaultPacketSize();                          // 0x663970
void w_memset(void*, int, unsigned);
inline const unsigned& Min(const unsigned& a, const unsigned& b) { return a < b ? a : b; }
inline const unsigned& MinR(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
inline const unsigned& Max(const unsigned& a, const unsigned& b) { return a > b ? a : b; }

struct State {
    int value;
    State(int n) : value(n) {}
    State(const State& other) : value(other.value) {}
};
struct Stamp {
    union { unsigned __int64 value; struct { unsigned lo, hi; }; };
    bool IsDefault();
    Stamp() {}
    
    
    Stamp Since(const Stamp& t) const { Stamp d; d.value = (value - t.value) & 0xffffffff; return d; }
    unsigned Elapsed(const Stamp& t) const { return Since(t).lo; }
};
struct Conduit {
    char pad0[0x44];
    int strikes;
    int Strikes() const { return strikes; }
    bool bad;
    char pad49[0x170 - 0x49];
    int state;
    char pad174[0x1dc - 0x174];
    int flags, mode;
    char pad1e4[0x378 - 0x1e4];
    unsigned throughput;
    char pad37c[0x518 - 0x37c];
    unsigned bandwidth;
    char pad51c[0x538 - 0x51c];
    unsigned desired;
    const char* Name();                                // 0x4d3430
    void InitBufferSizes();                            // 0x66bf70
    void InitDefaultBounds(unsigned, bool);             // 0x66bfc0
    void AdjustWindowSize(unsigned, unsigned);          // 0x66c030
};
struct Transport { char pad0[0x8078]; Conduit* channel; };
struct ClientIndex {
    char pad0[0x44];
    int value;
};
struct Client {
    char pad0[0xdc];
    int index;
    char padE0[0x1b0 - 0xe0];
    bool local, authority;
    char pad1b2[0x1e0 - 0x1b2];
    unsigned target, targetHigh;
    char pad1e8[0x204 - 0x1e8];
    ClientIndex slots[32];
    Conduit* conduit;
    Transport* transport;
};
struct Node { char pad0[0xb8]; Client* client; Node* next; int padC0; };
struct ClientList {
    char pad0[0x18c];
    Node* first;
    int pad190;
    Node end;
    unsigned count;
    bool Contains(const ClientIndex*);
    Client* Find(const ClientIndex*);
};
struct Manager { int pad0[2]; ClientList* clients; };
namespace Netlib {
struct DyconetInterface {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual bool CanRecover();
};
struct DyconetConnection : DyconetInterface {
    char pad4[0x6f8 - 4];
    const char* name;
    const char* Name() const { return name; }
    char pad6fc[0x710 - 0x6fc];
    Stamp now;
    char pad718[0xaf8 - 0x718];
    bool local;
    char padAf9[0xca8 - 0xaf9];
    Client* authority;
    char padCac[0xe28 - 0xcac];
    Manager* manager;
    char padE2c[0xe7c - 0xe2c];
    int enabled;
    int mode;
    int flags;
    char padE88[0xe98 - 0xe88];
    unsigned target, recoveryCount, current, knownBad, knownGood;
    bool good;
    Stamp goodSince;
    bool congested;
    int padEbc;
    Stamp congestedSince, lastReduction;
    char padEd0[0xef0 - 0xed0];
    bool adaptive;
    void SetRecoveryState(State, State);                // 0x642190
    void Session_UpdateRecoveryState();
};

// FUNCTION: 0064b600
void DyconetConnection::Session_UpdateRecoveryState()
{
    bool adaptiveEnabled = adaptive;
    if (!adaptiveEnabled) {
        // The first live log uses guard bit 2. A compiled-out log reserves bit 1.
        static const bool trace = false;
        if (trace) { static LogObj event(0, "dyconet:bandwidth"); }
        if (enabled && CanRecover()) {
            if (mode != 4 && !local && mode != 6)
                SetRecoveryState(6, 4);
        } else if (mode != 5) {
            SetRecoveryState(5, 4);
        }
    }
    Node* it;
    ClientList* clients = manager->clients;
    if (mode == 5) {
        for (it = clients->first; it != &clients->end; it = it->next) {
            Client* client = it->client;
            if (client->local) continue;
            Conduit* channel = client->transport->channel;
            channel->flags = flags;
            if (channel->mode != 0)
                channel->InitBufferSizes();
        }
        return;
    }
    if (mode == 4) {
        unsigned rate = target;
        if (clients->count > 1) rate /= clients->count - 1;
        if (rate > PacketSize() * 240) rate = PacketSize() * 240;
        for (it = clients->first; it != &clients->end; it = it->next) {
            Client* client = it->client;
            if (client->local) continue;
            Conduit* channel = client->transport->channel;
            channel->flags = flags;
            if (channel->mode != 4 || channel->bandwidth != rate)
                channel->InitDefaultBounds(rate, true);
        }
        return;
    }
    if (mode == 6) {
        unsigned source = 64000;
        if (*(unsigned __int64*)&authority->target != 0x8000000000000000ull)
            source = authority->target;
        unsigned rate = unsigned(float(source) * 0.85);
        if (clients->count > 1) rate /= clients->count - 1;
        if (rate > PacketSize() * 240) rate = PacketSize() * 240;
        for (it = clients->first; it != &clients->end; it = it->next) {
            Client* client = it->client;
            if (client->local) continue;
            Conduit* channel = client->transport->channel;
            channel->flags = flags;
            if (client->authority) {
                if (channel->mode != 4 || channel->bandwidth != rate)
                    channel->InitDefaultBounds(rate, false);
            } else if (channel->mode != 0) {
                channel->InitBufferSizes();
            }
        }
        return;
    }

    // Measure the remote connections before updating the bandwidth state.
    bool healthy = true;
    bool overloaded = false;
    unsigned total = 0;
    float threshold = mode == 1 ? 0.8f : 0.95f;
    unsigned count = 0, slow = 0, fast = 0, bad = 0;

    for (it = clients->first; it != &clients->end; it = it->next) {
        Client* client = it->client;
        if (client->local) continue;
        Conduit* channel = client->transport->channel;
        if (channel->state != 2) continue;
        if (channel->mode != 0) {
            if (channel->bad) {
                total += channel->desired;
                ++bad;
            } else {
                total += channel->throughput;
                if (channel->bandwidth >= channel->desired * 0.95f)
                    ++fast;
                if (channel->bandwidth < channel->desired) healthy = false;
                if (channel->mode == 1) ++slow;
            }
        }
        ++count;
    }
    if (total < current * threshold) healthy = false;
    if (slow > count / 2) {
        overloaded = true;
        healthy = false;
    }
    if (good != healthy) {
Stamp& t = goodSince;
good = healthy;
t = now;
    }
    if (congested != overloaded) {
Stamp& t = congestedSince;
congested = overloaded;
t = now;
    }
    if (fast > count / 2 && (mode == 3 || mode == 2 || mode == 1 || mode == 0)) {
        for (it = clients->first; it != &clients->end; it = it->next) {
            Client* client = ((Node* volatile&)it)->client;
            if (client->local) continue;
            Conduit* c = client->conduit;
            if (c->state != 2 || c->bad || c->mode == 0) continue;
            unsigned actual = c->bandwidth;
            unsigned expected = c->desired;
            if (float(actual) < float(expected) * 0.8 || c->mode == 1) {
                LogObj* p = g_mark;
                ++c->strikes;
                ENSURE_LOG(p, g_mark, 1, "conduit:status")
                int lv = p->cfg->level;
                if (p->level >= lv)
                    Log_FormatMessage(p, "%s: marking bad connection : %d", c->Name(), c->Strikes());
                if (c->strikes >= 60) {
                    LogObj* q = g_bad;
                    ENSURE_LOG(q, g_bad, 2, "conduit:status")
                    int lv = q->cfg->level;
                    if (q->level >= lv)
                        Log_FormatMessage(q, "%s: conduit Set to bad connection", c->Name());
                    ++bad;
                    c->bad = true;
                }
            } else if (c->strikes > 0) {
                c->strikes -= 10;
                if (c->strikes < 0) c->strikes = 0;
                LogObj* p = g_recover;
                ENSURE_LOG(p, g_recover, 1, "conduit:status")
                int lv = p->cfg->level;
                if (p->level >= lv)
                    Log_FormatMessage(p, "%s: conduit recovering bad connection : %d", c->Name(), c->Strikes());
            }
        }
    }
    unsigned regular = count - bad;
    if (mode == 3 && congested) SetRecoveryState(0, 2);
    if (mode == 1) {
        if (congested) SetRecoveryState(0, 2);
        if (good && now.Elapsed(goodSince) >= 3000) {
            if (knownGood < total) {
                LogObj* p = g_goodRapid;
                knownGood = total;
                ENSURE_LOG(p, g_goodRapid, 0, "dyconet:bandwidth")
                int lv = p->cfg->level;
                if (p->level >= lv)
                    Log_FormatMessage(p, "%s: new known good throughput %dkbps", Name(), knownGood / 1000);
            }
            unsigned limit = target;
            if (adaptive && knownBad > 0) {
                unsigned cap = unsigned(float(knownBad) * 0.8);
                if (limit > cap) limit = cap;
            }
            if (current >= limit) {
                if (current >= target) SetRecoveryState(2, 3);
            } else {
                unsigned step = unsigned(float(target) * 0.2);
Stamp& t = goodSince; unsigned next = current + step;
t.lo = now.lo; next = next > limit ? limit : next; t.hi = now.hi;
                if (next != current) {
                    LogObj* p = J_(g_rapid);
                    current = next;
                    ENSURE_LOG(p, g_rapid, 0, "dyconet:bandwidth")
                    int lv = p->cfg->level;
                    if (p->level >= lv)
                        Log_FormatMessage(p, "%s: rapid growth - new current bandwidth %fkbps (grow step = %d, growth limt=%d)",
                                          Name(), float(current) / 1000.0, step, limit);
                }
            }
        }
    }
    if (mode == 2) {
        if (congested) {
            if (knownBad == 0 || knownBad > current) {
                LogObj* p = g_limit;
                knownBad = current;
                ENSURE_LOG(p, g_limit, 0, "dyconet:bandwidth")
                int lv = p->cfg->level;
                if (p->level >= lv)
                    Log_FormatMessage(p, "%s: new known bad throughput %dkbps", Name(), knownBad / 1000);
            }
            SetRecoveryState(0, 2);
        } else if (good && now.Elapsed(goodSince) >= 5000) {
            if (knownGood < total) {
                LogObj* p = g_goodSlow;
                knownGood = total;
                ENSURE_LOG(p, g_goodSlow, 0, "dyconet:bandwidth")
                int lv = p->cfg->level;
                if (p->level >= lv)
                    Log_FormatMessage(p, "%s: new known good throughput %dkbps", Name(), knownGood / 1000);
            }
            unsigned limit = target;
            if (adaptive && knownBad > 0) {
                unsigned cap = unsigned(float(knownBad) * 0.85);
                if (limit > cap) limit = cap;
            }
            unsigned maxRate = PacketSize() * 240 * regular + bad * 50000;
            if (limit > maxRate) limit = maxRate;
            if (current >= target) {
                SetRecoveryState(3, 1);
            } else if (current < limit) {
Stamp& t = goodSince;
                unsigned next = unsigned(float(current) * 1.05);
                
t = now;                if (next > limit) next = limit;
                if (next != current) {
                    LogObj* p = g_slow;
                    current = next;
                    ENSURE_LOG(p, g_slow, 0, "dyconet:bandwidth")
                    int lv = p->cfg->level;
                    if (p->level >= lv)
                        Log_FormatMessage(p, "%s: slow adjustement - new current bandwidth %fkbps (growth limit = %d)",
                                          Name(), float(current) / 1000.0, limit);
                }
            }
        }
    }
    if (mode == 0) {
        if (congested && (lastReduction.IsDefault() || now.Elapsed(lastReduction) >= 5000)) {
            unsigned next = unsigned(float(current) * 0.9);
            if (next < 64000) next = 64000;
            { Stamp& t = lastReduction; t = now; }
            if (next != current) {
                LogObj* p = g_backoff;
                current = next;
                ENSURE_LOG(p, g_backoff, 0, "dyconet:bandwidth")
                int lv = p->cfg->level;
                if (p->level >= lv)
                    Log_FormatMessage(p, "%s: recovery - new current bandwidth %fkbps", Name(), float(current) / 1000.0);
            }
        }
        if (good && now.Elapsed(goodSince) >= 3000) SetRecoveryState(2, 0);
    }

    // Distribute the updated bandwidth, reserving extra capacity once per selected client.
    unsigned rate = current;
    unsigned step;
    if (mode == 4) step = unsigned(float(current) * 0.2);
    else if (mode == 1) step = unsigned(float(target) * 0.2);
    else step = unsigned(float(target) * 0.05);
    unsigned reserve = 0;
    unsigned extra = 0;
    bool selected[32];
    w_memset(selected, 0, sizeof(selected));
    if (count > 0) {
        if (local) {
            extra = 5500;
            ClientIndex* slot = authority->slots;
for (int i = 0; i < 32; ++i, ++slot) { if (slot->value != (int)0x80000000u && manager->clients->Contains(slot)) {
 Client* client = manager->clients->Find(slot);
 if (client && !client->local) { int index = slot->value; if (client->conduit->state == 2 && !selected[index]) { VOL_(selected[index]) = true; reserve += extra; } } } }
        }
        rate = (reserve < current ? current - reserve : 0u) / count;
        step /= count;
    }
    rate = Min(rate, PacketSize() * 240);
    rate = Max(rate, DefaultPacketSize() * 16);
    unsigned limited = rate;
    if (rate > 50000 && regular != 0) {
        limited = 50000;
        rate += unsigned(double(float((rate - limited) * bad)) / float(regular));
    }
    for (it = clients->first; it != &clients->end; it = it->next) {
        Client* client = it->client;
        if (client->local) continue;
        Conduit* c = client->transport->channel;
        if (client->conduit->state != 2) continue;
        unsigned bandwidth = rate;
        if (selected[client->index])
            bandwidth = MinR(PacketSize() * 240, rate + extra);
        if (c->bad) {
            if (c->mode != 4 || c->desired != bandwidth) c->InitDefaultBounds(limited, true);
        } else {
            if (c->mode == 4 || c->mode == 0 || c->desired != bandwidth)
                c->AdjustWindowSize(bandwidth, step);
        }
    }
}
}
