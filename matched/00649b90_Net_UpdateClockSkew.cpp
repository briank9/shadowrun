// STATUS: 93.2% improved from 88.3%: one union {Duration d; TickPod tick;} for both duration stamps + the ReadCounter temp gives the 0x40 frame, J_(name) on two log calls fixes the scratch rotation. Left: u has 3 refs so it sorts before the three time sret slots (orig puts it after: one extra real use per time local or one fewer u store fixes it), first-block eax/edx swap, add esp,8 placement in the tail.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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

extern LogObj* g_skewLog1;
extern LogObj* g_skewLog2;
extern LogObj* g_skewLog3;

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

struct Duration {
    unsigned value;
    volatile unsigned high;
};
struct TickPod { unsigned value, high; };
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Tick {
    unsigned value;
    unsigned high;
    Tick() {}
    unsigned Sub(const Tick& rhs, Duration& t) const { t.high = 0; t.value = value - rhs.value; return t.value; }
    Duration& SubR(const Tick& rhs, Duration& t) const { t.high = 0; t.value = value - rhs.value; return t; }
    Tick& operator=(const Tick& rhs) {
        value = rhs.value;
        high = rhs.high;
        return *this;
    }
};
Tick __cdecl ReadTime();
Tick* __cdecl ReadCounter(Tick*);
struct Sample {
    Tick clock;
    Tick counter;
    int skew;
    int pad;
    Sample& operator=(Sample other) {
        clock = other.clock;
        counter = other.counter;
        skew = other.skew;
        return *this;
    }
};
struct Stats {
    char pad[0x190];
    void Add(int);
    bool NonEmpty() const;
    int Average() const;
};
struct Peer {
    char pad0[0x68];
    int state;
    char pad6c[0x6f8 - 0x6c];
    const char* name;
    char pad6fc[0x71c - 0x6fc];
    int skew;
    int pad720;
    int instant;
    Stats skewStats;
    double counterRate, clockRate;
    Sample previous, current;
    int latency;
    int pad8fc;
    Stats latencyStats;

    void Net_UpdateClockSkew(Tick, Tick, Tick, Tick);
};

// FUNCTION: 00649b90
void Peer::Net_UpdateClockSkew(Tick sent, Tick received, Tick requestSent, Tick requestReceived)
{
    union { Duration d; TickPod tick; } u;
    u.d.high = 0;
    int flight = received.value - requestSent.value;
    u.d.high = 0;
    int process = sent.value - requestReceived.value;
    int half = (flight - process) / 2;
    latency = half < 0 ? 0 : half;
    int diff = sent.value - received.value;
    instant = diff + latency;

    LAZY_LOG(p, g_skewLog1, 1, "dyconet:skew")
    int lv = p->cfg->level;
    if (p->level >= lv)
        Log_FormatMessage(p, "%s: receiveTimestamp=%d, requestSentTimestamp=%d, sendTimestamp=%d, requestReceiveTimestamp=%d, timeInFlight=%d, remoteProcessTime=%d, instantaneousLatency=%d, instantaneousClockSkew=%d",
            J_(name), received.value, requestSent.value, sent.value, requestReceived.value, flight, process, latency, instant);
    latencyStats.Add(latency);
    skewStats.Add(instant);

    LAZY_LOG(q, g_skewLog2, 1, "dyconet:skew")
    int lv2 = q->cfg->level;
    if (q->level >= lv2) {
        Tick now = ReadTime();
        Log_FormatMessage(q, "%s: time:%d:instantaneous clock skew:%d:instantaneous latency:%d",
            J_(name), now.value, instant, latency);
    }
    if (state == 7) {
        LAZY_LOG(r, g_skewLog3, 1, "dyconet:skew")
        if (r->level >= r->cfg->level) {
            int old = skew;
            int target = skewStats.NonEmpty() ? skewStats.Average() : skew;
            Tick now = ReadTime();
            Log_FormatMessage(r, "%s: time:%d:instantaneous clock skew:%d:target skew:%d:skew:%d",
                name, now.value, instant, target, old);
        }
    }
    previous = current;
    Tick now = ReadTime();
    int offset = instant;
    Tick counter = *ReadCounter((Tick*)&u.tick);
    current.clock = now;
    current.counter = counter;
    current.skew = offset;

    _ReadWriteBarrier();
    double dc = current.counter.value - previous.counter.value;
    double dt = current.clock.value - previous.clock.value;
    _ReadWriteBarrier();
    double clockDelta = ((double)current.clock.value + current.skew) - ((double)previous.clock.value + previous.skew);
    double counterDelta = ((double)current.counter.value + current.skew) - ((double)previous.counter.value + previous.skew);
    if (dc < 1.0e-5) dc = 1.0e-5;
    if (dt < 1.0e-5) dt = 1.0e-5;
    counterRate = counterDelta / dc;
    clockRate = clockDelta / dt;
}
