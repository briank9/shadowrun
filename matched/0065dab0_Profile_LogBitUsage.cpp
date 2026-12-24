// STATUS: MATCH
// DOES: [Debug] Writes to the log which parts of a message took how many bits.
// NAME: Netlib::Bitstream::LogBitUsage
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
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);
LogCfg* __cdecl Str_LowerHashName(const char* name);
void* __cdecl w_memset(void* p, int v, unsigned n);

extern LogObj* g_bitLogA;
extern LogObj* g_bitLogB;
extern LogObj* g_bitLogC;

#define LAZY_LOG(G, out) \
    { LogObj* p_ = G; \
      if (p_ == 0) { \
        GetCS()->Enter(); \
        p_ = G; \
        if (p_ == 0) { \
            static LogObj s(0, "bitUsage"); \
            p_ = &s; \
            G = p_; \
        } \
        GetCS()->Leave(); \
      } \
      out = p_; }

struct BitProfiler {
    char pad_0[0x18];
    unsigned total;          // 0x18
    char pad_1c[8];
    unsigned count;          // 0x24
    unsigned* marks;         // 0x28
    int* ids;                // 0x2c
    char pad_30[3];
    bool enabled;            // 0x33
    bool report;             // 0x34
    void LogBitUsage();
};

// FUNCTION: 0065dab0
void BitProfiler::LogBitUsage()
{
    if (!enabled) return;
    static LogCfg* s_cfg = Str_LowerHashName("bitUsage");
    if (!report || s_cfg->level > 0) return;
    if (marks[count] == total && count < 0x400) {
        unsigned usage[30];
        w_memset(usage, 0, sizeof(usage));
        for (unsigned i = 0; i < count; i++)
            usage[ids[i]] += marks[i + 1] - marks[i];
        unsigned t = total;
        LogObj* p;
        LAZY_LOG(g_bitLogA, p);
        int lvl = p->cfg->level;
        if (p->level >= lvl)
            Log_FormatMessage(p, "total bit usage %d", t);
        for (int i = 0; i < 30; i++) {
            if (usage[i] > 0) {
                LogObj* q;
                LAZY_LOG(g_bitLogB, q);
                if (q->Enabled())
                    Log_FormatMessage(q, "%d: %d(%03d%%)", i, usage[i], usage[i] * 100 / t);
            }
        }
    } else {
        LogObj* p;
        LAZY_LOG(g_bitLogC, p);
        if (p->Enabled())
            Log_FormatMessage(p, "ran out bit usage marks, unable to report usage: bits used %d", total);
    }
}
