// STATUS: 99.3% J_(t.lo) join in Time::operator= fixed one rotation; left: scratch regs in later blocks (edx/eax/ecx rotated), second-round joins no gain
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
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj *g_increase, *g_finish, *g_capacity, *g_partners;
extern LogObj *g_fail, *g_fixed, *g_begin;

#define BW_LOG(var, channel) \
    if (var == 0) { \
        GetCS()->Enter(); \
        var = channel; \
        if (var == 0) { \
            static LogObj s(1, "dyconet:bandwidth"); \
            var = &s; \
            channel = var; \
        } \
        GetCS()->Leave(); \
    } \
    int threshold = var->cfg->level; \
    if (var->level >= threshold)

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };

struct Time {
    union { __int64 value; struct { unsigned lo, hi; }; };
    Time& operator=(const Time& t) { lo = J_(t.lo); hi = t.hi; return *this; }
    Time() : value(0x8000000000000000i64) {}
    Time(const Time& t) : lo(t.lo), hi(t.hi) {}
    Time Since(const Time& t) const { Time d; d.value = (unsigned)(value - t.value); return d; }
    bool Valid() const { return value != 0x8000000000000000i64; }
    void Reset() { value = 0x8000000000000000i64; }
};
__int64* w__time64(__int64*);                     // 0x66a3b0
struct Report {
    Time stamp;
    unsigned rate;
    bool success;
};
struct Bandwidth {
    void AddReport(const Report&);                // 0x662330
    unsigned GetTarget();                        // 0x661b20
    bool LowHitRatio();                          // 0x661ea0
    unsigned RaisedTarget();                     // 0x661b30
};
extern Bandwidth g_bandwidth;                    // 0x153e260
struct Session { char pad[0x1c4]; unsigned count; };

struct Net {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual bool IsReady();                       // +0x20
    char pad8[0x6f8 - 8];
    const char* name;
    char pad6fc[0x710 - 0x6fc];
    Time now;
    char pad718[0xaf8 - 0x718];
    bool enabled;
    char padaf9[0xe00 - 0xaf9];
    Session* session;
    char pade04[0xe7c - 0xe04];
    int connection;
    int mode;
    int pade84;
    unsigned fixedRate;
    char pade8c[0xe98 - 0xe8c];
    unsigned target;
    unsigned recoveries;
    unsigned recoveryTarget;
    int ea4, ea8;
    bool eac;
    char padead[0xeb8 - 0xead];
    bool eb8;
    char padeb9[0xed8 - 0xeb9];
    bool dynamic;
    unsigned rate;
    Time started, stable;
    void StartDynamic();                          // 0x63d750
    void StopDynamic();                           // 0x6422c0
    unsigned ComputeTimeout();                    // 0x64f590
    void SetRecoveryState(Tag, Tag);               // 0x642190
    void SetTargetBandwidth(unsigned);            // 0x64c9a0
    const char* Name() const { return name; }
    void Net_UpdateBandwidthControl();
};

// FUNCTION: 0064f5d0
void Net::Net_UpdateBandwidthControl()
{
    if (connection == 2 && enabled && IsReady()) {
        if (!dynamic) StartDynamic();
    } else {
        if (dynamic) StopDynamic();
    }
    if (!dynamic) return;
    unsigned count = session->count;
    if (count > 0) --count;
    if (started.Valid()) {
        if (mode == 3) {
            Time period = stable;
            if (!period.Valid()) {
                stable = now;
            } else if (now.Since(period).lo > 120000) {
                if (recoveries == 0) {
                    Report report;
                    unsigned tg = target;
                    if (tg >= rate) {
                        __int64 stamp;
                        report.stamp.value = *w__time64(&stamp);
                        report.success = true;
                        report.rate = rate;
                        g_bandwidth.AddReport(report);
                    }
                    rate = g_bandwidth.GetTarget();
                    if (g_bandwidth.LowHitRatio())
                        rate = g_bandwidth.RaisedTarget();
                    LogObj* log = g_increase;
                    BW_LOG(log, g_increase)
                        Log_FormatMessage(log, "%s: dynamic bandwidth control target increased to %dkbps", Name(), rate / 1000);
                }
                LogObj* log = g_finish;
                started.Reset();
                BW_LOG(log, g_finish)
                    Log_FormatMessage(log, "%s: dynamic bandwidth control period finished with %d recoveries", Name(), recoveries);
            }
        } else {
            stable.Reset();
        }
        if (target > ComputeTimeout()) {
            LogObj* log = g_capacity;
            BW_LOG(log, g_capacity)
                Log_FormatMessage(log, "%s: dynamic bandwidth control period stopped, not enough partners to achieve target bandwidth", Name());
            started.Reset();
        }
        if (count < 5) {
            LogObj* log = g_partners;
            BW_LOG(log, g_partners)
                Log_FormatMessage(log, "%s: dynamic bandwidth control period stopped, not enough partners to require dynamic bandwidth control", Name());
            started.Reset();
        }
        if (recoveries >= 5) {
            Report report;
            __int64 stamp;
            report.stamp.value = *w__time64(&stamp);
            report.rate = rate;
            report.success = false;
            g_bandwidth.AddReport(report);
            unsigned next = g_bandwidth.GetTarget();
            started.hi = 0x80000000;
            LogObj* log = g_fail;
            rate = next;
            started.lo = 0;
            BW_LOG(log, g_fail)
                Log_FormatMessage(log, "%s: dynamic bandwidth control period failed, too many recoveries, dynamic bandwidth control target set to %dkbps", Name(), rate / 1000);
        }
    }
    if (!started.Valid()) {
        if (count < 5) {
            if (mode != 4 || target != 60000) {
                fixedRate = 60000;
                target = 60000;
                recoveryTarget = 60000;
                SetRecoveryState(Tag(4), Tag(4));
                LogObj* log = g_fixed;
                ea4 = 0;
                ea8 = 0;
                eac = false;
                eb8 = false;
                BW_LOG(log, g_fixed)
                    Log_FormatMessage(log, "%s: dynamic bandwidth control setting bandwidth to fixed at %dkbps", name, fixedRate / 1000);
            }
        } else {
            unsigned requested = rate;
            unsigned capacity = ComputeTimeout();
            if (capacity > 0) {
                if (requested > capacity) requested = capacity;
                SetTargetBandwidth(requested);
                const Time& time = now;
                unsigned lo = *(volatile unsigned*)&time.lo;
                LogObj* log = g_begin;
                stable.Reset();
                started.lo = lo;
                started.hi = time.hi;
                BW_LOG(log, g_begin)
                    Log_FormatMessage(log, "%s: dynamic bandwidth control period started", name);
            }
        }
    }
}
