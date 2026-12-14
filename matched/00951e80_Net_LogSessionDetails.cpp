// STATUS: 42.6% structure/flow right; block1 max value not coalesced into ebx (ours keeps -1 in ebx, temps shift); block2 level cmp ecx/edx and last two arg loads
// FLAGS: /O2 /Gy /EHsc
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad[9]; char b9, ba, bb; char pad2[0x6c - 0xc]; int level;
    int Th() const { return level; }
    bool On(int lvl) const { return (b9 != 0 || ba != 0 || bb != 0) && lvl >= Th(); } };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() const { LogCfg* c = cfg; char z = c->b9; return (z || c->ba != z || c->bb != z) && level >= c->Th(); }
    bool Enabled2() const { return (cfg->b9 || cfg->ba || cfg->bb) && level >= cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_ch1;  // 0x195aa50
extern LogChannel* g_ch2;  // 0x195aa3c

struct OptI { int v; int Get() const { return v == (int)0x80000000 ? -1 : v; }
    int GetA() const { int r = -1; if (v != (int)0x80000000) r = v; return r; } };
struct OptL { __int64 v; int Get() const { return v == (__int64)0x8000000000000000ULL ? -1 : (int)v; } };

struct SessionDetails {
    int sessionType;    // 0
    int hash;           // 4
    int matchType;      // 8
    int bandwidth;      // c
    float reliability;  // 10
    OptI avg;           // 14
    OptI max;           // 18
    OptI min;           // 1c
    OptL map;           // 20
    OptL nextMap;       // 28
    OptI maxNoSplit;    // 30
    OptI mostSlots;     // 34
    int maxPlayers;     // 38
    int curPlayers;     // 3c
    OptI uneven;        // 40
    OptI notFull;       // 44
    OptI round;         // 48
    OptI lineage;       // 4c
    OptI rna;           // 50
    char b54;
    bool autobalance;   // 55
    bool dedicated;     // 56
    unsigned maxSize;   // 58
    void Log(const char* what);
};

// FUNCTION: 00951e80
void SessionDetails::Log(const char* what)
{
    LogChannel* ch = g_ch1;
    if (!ch) {
        LogLock();
        ch = g_ch1;
        if (!ch) {
            static LogChannel s_ch1(1, "game:status");
            ch = &s_ch1;
            g_ch1 = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled()) {
        int mx = max.Get();
        Log_FormatMessage(ch, "%s: sessionType=%d, executable hash=%08x, match type=%d, autobalance=%d, dedicated=%d, bandwidth=%d, hosting reliability=%d%%, avg/min/max= %d/%d/%d",
            what, sessionType, hash, matchType, autobalance, dedicated, bandwidth, (unsigned)(reliability * 100.0),
            avg.Get(), min.Get(), mx);
    }
    int nm = -1;
    LogChannel* ch2 = g_ch2;
    if (!ch2) {
        LogLock();
        ch2 = g_ch2;
        if (!ch2) {
            static LogChannel s_ch2(1, "game:status");
            ch2 = &s_ch2;
            g_ch2 = ch2;
        }
        LogUnlock();
    }
    if (ch2->Enabled2()) {
        int nf = -1; if (notFull.v != (int)0x80000000) nf = notFull.v;
        int un = -1; if (uneven.v != (int)0x80000000) un = uneven.v;
        int ms = -1; if (mostSlots.v != (int)0x80000000) ms = mostSlots.v;
        int mns = -1; if (maxNoSplit.v != (int)0x80000000) mns = maxNoSplit.v;
        if (nextMap.v != (__int64)0x8000000000000000ULL) nm = (int)nextMap.v;
        Log_FormatMessage(ch2, "%s: current round=%d, lineage=%d, rna=%d, map=%d, next map=%d, max no split=%d, most slots=%d, max players=%d, current players=%d, uneven rounds=%d, not full rounds=%d, max size=%u",
            what, round.Get(), lineage.Get(), rna.Get(), map.Get(), nm, mns, ms,
            maxPlayers, curPlayers, un, nf, maxSize);
    }
}
