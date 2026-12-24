// STATUS: MATCH
// DOES: [Network] Notes that a sent packet was lost: its content is sent again, and the bandwidth is lowered when that happens often.
// NAME: Netlib::Conduit::OnPacketLost
struct CS { void Enter(); void Leave(); };
CS* GetCS();
struct LogCfg { char pad[0x20c]; int level; };
struct LogObj {
    int pad;
    LogCfg* cfg;
    int level;
    void Assign(int, const char*);
    LogObj(int a, const char* n) { Assign(a, n); }
};
void Log_FormatMessage(LogObj*, const char*, ...);

extern LogObj *g_keepLog, *g_lostLog, *g_reduceLog;
extern LogObj* volatile g_resetLog;
#define GET_LOG(p, g, level, category) \
    LogObj* p = g; \
    if (!p) { \
        GetCS()->Enter(); \
        p = g; \
        if (!p) { \
            static LogObj log(level, category); \
            p = &log; \
            g = p; \
        } \
        GetCS()->Leave(); \
    }

struct TimeStamp {
    unsigned lo, hi;
    TimeStamp& operator=(const TimeStamp& t) {
        lo = t.lo;
        hi = t.hi;
        return *this;
    }
};
inline unsigned Elapsed(unsigned now, unsigned start) {
    unsigned __int64 delta = now - start;
    delta &= 0xffffffff;
    return (unsigned)delta;
}
struct State {
    int value;
    State(int n) : value(n) {}
    State(const State& o) : value(o.value) {}
};
struct Ring { void AdvanceClearSlots(unsigned __int64); };
struct Fragments { void LostIfIdle(unsigned __int64); };
struct Listener {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void OnLoss(unsigned __int64);
};
struct PacketId { unsigned __int64 value; unsigned Id() const { return (unsigned)value; } };
struct LossReason { int index; const char* Text() const; };
extern const char* g_reasons[];
inline const char* LossReason::Text() const { return g_reasons[index]; }
unsigned DefaultPacketSize();

inline const unsigned& Max(const unsigned& a, const unsigned& b) { return a > b ? a : b; }
struct Conduit {
    virtual void BuildName();
    char name[0x1d0 - 4];
    TimeStamp keepAlive;
    unsigned duration;
    unsigned maxRate;
    int state;
    char pad1e4[0x378 - 0x1e4];
    unsigned throughput;
    char pad37c[0x514 - 0x37c];
    unsigned maximum, bandwidth;
    char pad51c[0x5f0 - 0x51c];
    unsigned lossWindow;
    int pad5f4;
    TimeStamp lossStart;
    unsigned lossCount;
    int pad604;
    Ring ring;
    char pad609[0x1768 - 0x609];
    Fragments fragments;
    char pad1769[0x97f4 - 0x1769];
    Listener* listener;

    const char* Name() { if (!name[0]) BuildName(); return name; }
    const char* GetName();
    void UpdateLatencyBackoff(State, State);
    void RecomputeBandwidth(unsigned);
    void HandlePacketLoss(const TimeStamp&, const PacketId&, const LossReason&);
};

// FUNCTION: 0066cb50
void Conduit::HandlePacketLoss(const TimeStamp& now, const PacketId& id, const LossReason& reason) {
    bool active = false;
    unsigned low = keepAlive.lo, high = keepAlive.hi;
    if ((low || high != 0x80000000u) && Elapsed(now.lo, low) <= duration) {
        active = true;
        GET_LOG(p, g_keepLog, 1, "conduit:packet")
        int level = p->cfg->level;
        if (p->level >= level)
            Log_FormatMessage(p, "%s: packet #%d lost, reason = %s but keep alive is active",
                              Name(), id.Id(), reason.Text());
    } else {
        GET_LOG(p, g_lostLog, 2, "conduit:packet")
        int level = p->cfg->level;
        if (p->level >= level)
            Log_FormatMessage(p, "%s: packet #%d lost, reason = %s, no keep alive active",
                              Name(), id.Id(), reason.Text());
    }
    ring.AdvanceClearSlots(id.value);
    fragments.LostIfIdle(id.value);
    if (listener) listener->OnLoss(id.value);
    if (!state || state == 4 || active) return;

    low = lossStart.lo;
    high = lossStart.hi;
    if ((!low && high == 0x80000000u) || Elapsed(now.lo, low) > lossWindow) {
        lossCount = 0;
        lossStart = now;
    }
    if (++lossCount != 3) return;
    // The rate and its lower bound occupy adjacent stack slots for Max.
    struct Rates { unsigned next; unsigned floor; } rates;
    if (state == 3) {
        if (!maximum) (volatile unsigned&)rates.next = unsigned(float(bandwidth) * double(0.8f));
        else (volatile unsigned&)rates.next = unsigned(float(maximum) * double(0.8f));
        UpdateLatencyBackoff(1, 5);
    } else if (state == 2) {
        if (!maximum) (volatile unsigned&)rates.next = unsigned(float(bandwidth) * double(0.6f));
        else (volatile unsigned&)rates.next = unsigned(float(maximum) * double(0.6f));
        UpdateLatencyBackoff(1, 5);
    } else {
        GET_LOG(p, g_reduceLog, 1, "conduit:bandwidth")
        int level = p->cfg->level;
        if (p->level >= level)
            Log_FormatMessage(p, "%s: reducing bandwidth further (congestion)", GetName());
        rates.next = unsigned(float(bandwidth) * double(0.8f));
        maximum = throughput;
        GET_LOG(q, g_resetLog, 0, "conduit:bandwidth")
        if (q->level >= q->cfg->level)
            Log_FormatMessage(q, "%s: reset maximum measured throughput = %fkbps", GetName(), float(maximum) / 1000.0);
    }
    rates.floor = DefaultPacketSize() * 16;
    unsigned value = Max(rates.next, rates.floor);
    if (value < bandwidth)
        RecomputeBandwidth(value);
}
