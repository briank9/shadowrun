// STATUS: MATCH
// DOES: [Network] Changes the rating of a connection (good, high delay, loss and so on) and sets new limits for the delay.
// NAME: Netlib::Conduit::SetBandwidthState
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

extern LogObj* g_highLatencyLog;                 // 0x17b781c
extern LogObj* g_stateLog;                       // 0x17b7808
extern const char* g_states[];                   // 0x10fca40
extern const char* g_reasons[];                  // 0x10fca58

struct TimeStamp {
    unsigned low, high;
    TimeStamp() {}
    TimeStamp& operator=(const TimeStamp& t) {
        low = t.low;
        high = t.high;
        return *this;
    }
};
TimeStamp Now();                                 // 0x6325a0

inline const char* StateName(int i) { return g_states[i]; }
inline const char* ReasonName(int i) { return g_reasons[i]; }

struct Conduit {
    virtual void BuildName();
    char name[0x1dc];
    int state;
    char pad1e4[0x548 - 0x1e4];
    TimeStamp changed;
    TimeStamp reset;
    char pad558[8];
    float highLimit, lowLimit;
    char pad568[0x1758 - 0x568];
    float latency, deviation;
    const char* Name() { if (!name[0]) BuildName(); return name; }
    __forceinline void SetLimits() {
        if (deviation <= 10.0f) {
            highLimit = latency + 30.0f;
            lowLimit = latency + 15.0f;
        } else {
            highLimit = latency + deviation * 3.0f;
            lowLimit = deviation * 3.0f * 0.5f + latency;
        }
    }
    void Net_UpdateLatencyBackoff(int, int);
};

// FUNCTION: 0066baf0
void Conduit::Net_UpdateLatencyBackoff(int next, int reason)
{
    float previousLimit = highLimit;
    int previousState = state;
    if (next == 3) {
        SetLimits();
        reset.low = 0;
        reset.high = 0x80000000u;
    } else if (next == 2 && previousState == 1) {
        SetLimits();
    }

    if (reason == 1) {
        LogObj* p = g_highLatencyLog;
        if (!p) {
            GetCS()->Enter();
            p = g_highLatencyLog;
            if (!p) {
                static LogObj log(1, "conduit:bandwidth");
                p = &log;
                g_highLatencyLog = p;
            }
            GetCS()->Leave();
        }
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "%s: %s -> %s (%s) (%dms>%dms) (latency limits %dms/%dms)",
                Name(), StateName(previousState), StateName(next), ReasonName(reason),
                unsigned(latency), unsigned(previousLimit), unsigned(highLimit), unsigned(lowLimit));
    } else {
        LogObj* p = g_stateLog;
        if (!p) {
            GetCS()->Enter();
            p = g_stateLog;
            if (!p) {
                static LogObj log(0, "conduit:bandwidth");
                p = &log;
                g_stateLog = p;
            }
            GetCS()->Leave();
        }
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "%s: %s -> %s (%s) (latency limits %dms / %dms)",
                Name(), StateName(previousState), StateName(next), ReasonName(reason),
                unsigned(highLimit), unsigned(lowLimit));
    }
    state = next;
    changed = Now();
}
