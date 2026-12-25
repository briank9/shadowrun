// STATUS: MATCH
// NAME: sr::GameStatus::Log
// DOES: [Networking] Writes the details of a found or hosted session to the game status log, such as match type, rounds, players and bandwidth.
// FLAGS: /O2 /Gy /EHsc
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad[9]; char b9, ba, bb; char pad2[0x6c - 0xc]; int level;
    int Th() const { return level; } };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() const { LogCfg* c = cfg; char on = c->b9; return (on || c->ba || c->bb) && level >= c->Th(); }
    bool Enabled2() const { return (cfg->b9 || cfg->ba || cfg->bb) && level >= cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_ch1;  // 0x195aa50
extern LogChannel* g_ch2;  // 0x195aa3c

// A value that is "not set" when it holds the smallest number of its type.
template<class T> struct Lowest;
template<> struct Lowest<int> { static int Value() { return (int)0x80000000; } };
template<> struct Lowest<__int64> { static __int64 Value() { return (__int64)0x8000000000000000ULL; } };
template<class T> struct OptionalValue {
    T v;
    bool IsNull() const { return v == Lowest<T>::Value(); }
    int Get() const { return IsNull() ? -1 : (int)v; }
};
typedef OptionalValue<int> OptI;
typedef OptionalValue<__int64> OptL;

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
    int SessionType() const { return sessionType; }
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
            what, SessionType(), hash, matchType, autobalance, dedicated, bandwidth, (unsigned)(reliability * 100.0),
            avg.Get(), min.Get(), max.Get());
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
            what, round.Get(), lineage.Get(), rna.Get(), map.Get(), nextMap.Get(), maxNoSplit.Get(), mostSlots.Get(),
            maxPlayers, curPlayers, uneven.Get(), notFull.Get(), maxSize);
    }
}
