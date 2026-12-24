// STATUS: 99.7% only the growth-path UpdateLatencyBackoff(3,4) esp-save slots differ (ours reuse the dead `bits` arg slot, original uses the 0x18 temp slot; a later memory read of bits fixes it but breaks regs)
// DOES: [Network] Sets the wanted bandwidth of a connection (at least 16 default packets) and its growth step. A connection that is just starting begins at 80 percent of it, a lower limit takes effect at once, and a higher one changes the latency backoff.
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

extern LogObj* g_conduitLog;                     // 0x17b7830

unsigned DefaultPacketSize();
inline const unsigned& Max(const unsigned& a, const unsigned& b) { return a > b ? a : b; }
struct State {
    int value;
    ~State() {}
    State(int x) : value(x) {}
};
struct Conduit {
    virtual void BuildName();
    char name[0x1dc];
    int state;
    char pad1e4[0x514 - 0x1e4];
    unsigned timer, bandwidth;
    bool active;
    char pad51d[0x538 - 0x51d];
    unsigned desired, step;
    char pad540[0x20];
    float delay, target;
    int interval;
    const char* Name() { if (!name[0]) BuildName(); return name; }
    void UpdateLatencyBackoff(State, State);
    void RecomputeBandwidth(unsigned bits);
    void AdjustWindowSize(unsigned bits, unsigned increment);
};

// FUNCTION: 0066c030
void Conduit::AdjustWindowSize(unsigned bits, unsigned increment)
{
    unsigned requested = Max(bits, 16 * DefaultPacketSize());
    (volatile unsigned&)bits = requested;
    if (state == 0 || state == 4) {
        timer = 0;
        delay = 2000.0f;
        target = 1000.0f;
        interval = 2000;
        UpdateLatencyBackoff(2, 4);
        unsigned initial = unsigned(requested * 0.8f);
        unsigned first = Max(initial, 16 * DefaultPacketSize());
        (volatile unsigned&)initial = first;
        RecomputeBandwidth(first);
    } else if (state == 2 && requested > bandwidth) {
        UpdateLatencyBackoff(3, 4);
    } else if (requested < bandwidth) {
        RecomputeBandwidth(requested);
    }
    desired = requested;
    LogObj* p = g_conduitLog;
    step = increment;
    active = true;
    if (p == 0) {
        GetCS()->Enter();
        p = g_conduitLog;
        if (p == 0) {
            static LogObj s(1, "conduit:bandwidth");
            p = &s;
            g_conduitLog = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level)
        Log_FormatMessage(p, "%s: desired bandwidth set to %fkbps, growth step=%fkbps",
                          Name(), desired / 1000.0f, step / 1000.0f);
}
