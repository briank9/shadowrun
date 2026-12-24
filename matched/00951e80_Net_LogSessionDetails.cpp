// STATUS: 88.0% length exact; left: form of the min and avg sentinel tests (original: or r,-1 in the not-equal order while max overwrites the shared -1 register) and the argument registers that follow from it
// DOES: [Networking] Writes the details of a found or hosted session to the game status log, such as match type, rounds, players and bandwidth.
// FLAGS: /O2 /Gy /EHsc
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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
    bool Enabled3() const { char z = cfg->b9; return (z || cfg->ba || cfg->bb) && level >= cfg->Th(); }
    bool Enabled2() const { return (cfg->b9 || cfg->ba || cfg->bb) && level >= cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_ch1;  // 0x195aa50
extern LogChannel* g_ch2;  // 0x195aa3c

struct OptI { int v; int G0() const { if (v == (int)0x80000000) return -1; return v; } int G4() const { int r = -1; if (v != (int)0x80000000) r = v; return r; } int Get() const { return v == (int)0x80000000 ? -1 : v; }
    int GetA() const { int r = -1; if (v != (int)0x80000000) r = v; return r; } };
struct OptL { __int64 v; bool Inv() const { return v == (__int64)0x8000000000000000ULL; } int G0() const { if (Inv()) return -1; return (int)v; } int G4() const { int r = -1; if (v != (__int64)0x8000000000000000ULL) r = (int)v; return r; } int Get() const { return v == (__int64)0x8000000000000000ULL ? -1 : (int)v; } };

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
        Log_FormatMessage(ch, "%s: sessionType=%d, executable hash=%08x, match type=%d, autobalance=%d, dedicated=%d, bandwidth=%d, hosting reliability=%d%%, avg/min/max= %d/%d/%d",
            what, sessionType, hash, matchType, autobalance, dedicated, bandwidth, (unsigned)(reliability * 100.0),
            avg.G4(), min.G4(), max.G0());
    }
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
        Log_FormatMessage(ch2, "%s: current round=%d, lineage=%d, rna=%d, map=%d, next map=%d, max no split=%d, most slots=%d, max players=%d, current players=%d, uneven rounds=%d, not full rounds=%d, max size=%u",
            what, round.G0(), lineage.G0(), rna.G0(), map.G0(), nextMap.G0(), maxNoSplit.G0(), mostSlots.G0(),
            maxPlayers, curPlayers, uneven.G0(), notFull.G0(), maxSize);
    }
}
