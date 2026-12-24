// STATUS: MATCH
// DOES: [Network] Works out from the earlier tests which bandwidth this machine can send reliably, 64 kbps at least.
// NAME: Netlib::BandwidthHistory::ComputeReliableBandwidth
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

static LogObj* g_bhLog;                          // 0x153e248

__forceinline LogObj* BhLog()
{
    LogObj* p = g_bhLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_bhLog;
        if (p == 0) {
            static LogObj s(1, "bandwidth-history:report");
            p = &s;
            g_bhLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct NamedObj { int pad_0; const char* name; };
NamedObj* __cdecl Singleton_GetLazy(void);       // 0x632250

struct Report {
    int a, b;
    unsigned bps;
    bool success;
};

template<class T> inline const T& minimum(const T& a, const T& b) {
    return b < a ? b : a;
}
template<class T> inline const T& maximum(const T& a, const T& b) {
    return a < b ? b : a;
}
static const unsigned minRate = 64000;

struct Flag {
    char value;
    Flag(bool b) : value(b) {}
    operator bool() const { return value != 0; }
};

struct BandwidthHistory {
    int flags;
    unsigned reliable, successes, count;
    Report entries[200];
    float ComputeHitRatio(unsigned rate);
    void ComputeSlotThreshold();
};

// FUNCTION: 00661ed0
void BandwidthHistory::ComputeSlotThreshold() {
    successes = 0;
    for (unsigned i = 0; i < count; ++i)
        if (entries[i].success)
            ++successes;
    unsigned failed = 0;
    for (unsigned i = count; i > 0;) {
        if (entries[--i].success)
            break;
        ++failed;
    }
    if (count == 0)
        reliable = 128000;
    else if (failed > 8)
        reliable = minRate;
    else if (failed > 1) {
        unsigned last = entries[count - 1].bps;
        unsigned drop = failed < 6 ? 16000 << (failed - 2) : 128000;
        if (drop > last)
            reliable = minRate;
        else {
            reliable = last - drop;
            reliable = maximum(minRate, reliable);
        }
    } else if (successes == 0) {
        unsigned rate = entries[0].bps;
        const Report* current = entries;
        for (unsigned i = 0; i < count; ++i, ++current)
            rate = minimum(current->bps, rate);
        reliable = rate - 16000;
        reliable = maximum(minRate, reliable);
    } else {
        reliable = minRate;
        Flag done = false;
        do {
            if (done)
                break;
            unsigned next = reliable + 16000;
            if (ComputeHitRatio(next) < 0.95f)
                done = true;
            else
                reliable = next;
        } while (true);
    }
    LogObj* p = BhLog();
    if (p->level >= p->cfg->level) {
        NamedObj* o = Singleton_GetLazy();
        Log_FormatMessage(p, "%s: outbound reliable bandwidth: %dkbps", o->name, reliable / 1000);
    }
}
