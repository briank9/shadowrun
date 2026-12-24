// STATUS: MATCH
// DOES: [Network] Notes the result of a bandwidth test and works out the middle one of the last 20.
// NAME: BandwidthResults_Add
typedef long long __time64_t;
__time64_t* w__time64(__time64_t* p);            // 0x66a3b0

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

extern LogObj* g_bwTestLog;                      // 0x153df1c

__forceinline LogObj* BwTestLog()
{
    LogObj* p = g_bwTestLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_bwTestLog;
        if (p == 0) {
            static LogObj s(1, "bandwidth:test");
            p = &s;
            g_bwTestLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Entry {
    unsigned __int64 val;
    unsigned key;
    int extra;
    Entry& operator=(const Entry& o) {
        ((unsigned*)&val)[0] = ((const unsigned*)&o.val)[0];
        ((unsigned*)&val)[1] = ((const unsigned*)&o.val)[1];
        key = o.key;
        extra = o.extra;
        return *this;
    }
};

struct SortedArr {
    unsigned count;
    Entry e[20];
    void Insert(const unsigned __int64& v, unsigned key, int extra);   // 0x65f000
    __forceinline const Entry& Median() const { return e[count / 2]; }
};

struct BandwidthStats {
    int pad_0[2];
    SortedArr results;                           // +8
    void LogTestResults(unsigned good, int bad);
};

// FUNCTION: 0065f320
void BandwidthStats::LogTestResults(unsigned good, int bad)
{
    __time64_t t;
    SortedArr* s = &results;
    s->Insert(*(unsigned __int64*)w__time64(&t), good, bad);
    Entry m; m = s->Median();
    unsigned median = m.key;
    LogObj* p = BwTestLog();
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "bandwidth test results, good = %d, bad = %d, median good= %d", good, bad, median);
    }
}
