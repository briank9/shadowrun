// STATUS: 99.5% left: after the lazy log's Leave() the original reloads sent.lo before the log pointer, ours after
// DOES: [Network] Uses the send and receive times of a message exchange to estimate latency and the clock difference to the other machine, and updates the clock and counter rates.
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
    bool Enabled() const { return level >= cfg->level; }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);   // 0x6337a0

extern LogObj* volatile g_skewLog1;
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

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Time {
    union { unsigned __int64 value; struct { unsigned lo, hi; }; };
    Time() {}
    void SetLH(unsigned l, unsigned h) { lo = l; hi = h; }
    Time& operator=(const Time& t) { lo = t.lo; hi = t.hi; return *this; }
    Time Since(Time t) const { Time d; d.value = (unsigned)(value - t.value); return d; }
    unsigned Lo() const { return lo; }
};
__declspec(noalias) Time __cdecl ReadTime();
struct TimeP { unsigned lo, hi; TimeP(const Time& t) : lo(t.lo), hi(t.hi) {} };
Time* __cdecl ReadCounterP(Time*);
Time __cdecl ReadCounter();
struct Sample {
    Time clock;
    Time counter;
    int skew;
    int pad;
    void Set(const Time& a, const Time& b, int k) { clock = a; counter = b; skew = k; }
    void Set(const Time& a, int k, const Time& b) { clock = a; counter = b; skew = k; }
    Sample() {}
    double ClockR() const { const Time& t = clock; const int& k = skew; return t.lo + (double)k; }
    double CounterR() const { const Time& t = counter; const int& k = skew; return t.lo + (double)k; }
    double ClockL() const { return clock.Lo() + (double)skew; }
    double CounterL() const { return counter.Lo() + (double)skew; }
    double At(const Time& t) const { return t.lo + (double)skew; }
    double At2(const unsigned& t) const { return t + (double)skew; }
    void Set3(const Time& a, unsigned l, unsigned h, int k) { clock = a; counter.lo = l; counter.hi = h; skew = k; }
    void SetP(const Time& a, const Time& t, int k) { unsigned l = t.lo, h = t.hi; clock = a; counter.lo = l; counter.hi = h; skew = k; }
    Sample(const Time& a, int k, const Time& b) : clock(a), counter(b), skew(k) {}
    double Clock() const { return (double)clock.lo + skew; }
    double Counter() const { return (double)counter.lo + skew; }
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
__forceinline double Diff(const Time& a, const Time& b) { return a.lo - b.lo; }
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

    void Net_UpdateClockSkew(Time, Time, Time, Time);
};

__forceinline int Clamp0(int a) { return a < 0 ? 0 : a; }
__forceinline int Max(int a, int b) { return a < b ? b : a; }
__forceinline const int& MaxR(const int& a, const int& b) { return a < b ? b : a; }
#define LL_A(var, g, lvl, name) \
    static LogObj* volatile cached; \
    LogObj* var = cached; \
    if (var == 0) { \
        GetCS()->Enter(); \
        var = cached; \
        if (var == 0) { \
            static LogObj s(lvl, name); \
            var = &s; \
            cached = var; \
        } \
        GetCS()->Leave(); \
    }
#define LL_B(var, g, lvl, name) \
     \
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
#define LL_C(var, g, lvl, name) \
     \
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
__forceinline double DiffT(const Time& a, const Time& b) { return a.lo - b.lo; }
__forceinline double DiffV(unsigned a, unsigned b) { return a - b; }
// FUNCTION: 00649b90
void Peer::Net_UpdateClockSkew(Time sent, Time received, Time requestSent, Time requestReceived)
{
    int flight = received.Since(requestSent).lo;
    int process = sent.Since(requestReceived).lo;
    int half = (flight - process) / 2;
    int lat = half < 0 ? 0 : half; latency = lat;
    instant = sent.lo - received.lo + latency;

    LL_A(p, g_skewLog1, 1, "dyconet:skew")
    int lv = p->cfg->level;
    if (p->level >= lv)
        Log_FormatMessage(p, "%s: receiveTimestamp=%d, requestSentTimestamp=%d, sendTimestamp=%d, requestReceiveTimestamp=%d, timeInFlight=%d, remoteProcessTime=%d, instantaneousLatency=%d, instantaneousClockSkew=%d",
            J_(name), received.lo, requestSent.lo, sent.lo, requestReceived.lo, flight, process, latency, instant);
    latencyStats.Add(latency);
    skewStats.Add(instant);

    LL_B(q, g_skewLog2, 1, "dyconet:skew")
    int lv2 = q->cfg->level;
    if (q->level >= lv2) {
        Time now = ReadTime();
        Log_FormatMessage(q, "%s: time:%d:instantaneous clock skew:%d:instantaneous latency:%d",
            J_(name), now.lo, instant, latency);
    }
    if (state == 7) {
        LL_C(r, g_skewLog3, 1, "dyconet:skew")
        if (r->level >= r->cfg->level) {
            int old = skew;
            int target = skewStats.NonEmpty() ? skewStats.Average() : skew;
            Time now = ReadTime();
            Log_FormatMessage(r, "%s: time:%d:instantaneous clock skew:%d:target skew:%d:skew:%d",
                name, now.lo, instant, target, old);
        }
    }
    previous = current;
    Time now = ReadTime();
    int offset = instant;
    Time tmp; Time* c = ReadCounterP(&tmp);
    unsigned lo = c->lo, hi = c->hi;
    Time& ck = current.clock; ck = now;
    Time& cc = current.counter; cc.lo = lo; cc.hi = hi;
    int& sk = current.skew; sk = offset;
    double dc = current.counter.lo - previous.counter.lo;
    double dt = current.clock.lo - previous.clock.lo;
    const Sample& cs = current; const Sample& pv = previous;
    double clockDelta = (cs.clock.lo + (double)cs.skew) - (pv.clock.lo + (double)pv.skew);
    double counterDelta = (cs.counter.lo + (double)cs.skew) - (pv.counter.lo + (double)pv.skew);
    if (dc < 1.0e-5) dc = 1.0e-5;
    if (dt < 1.0e-5) dt = 1.0e-5;
    counterRate = counterDelta / dc;
    clockRate = clockDelta / dt;
}
