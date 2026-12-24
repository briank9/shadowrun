// STATUS: MATCH
// DOES: [Network] Takes the state of a match out of a LIVE search result.
// NAME: sr::GameStatus::ReadSearchResult
// Session property decoding, related to 00951b90 and 00951e80.
struct Session {
    unsigned __int64 id;
    char pad8[0x3c - 8];
    unsigned openSlots, pad40, filledSlots;
};

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
struct WString {
    wchar_t* s;
    WString(const wchar_t*);
    long* Rc() const { return (long*)s - 1; }
    ~WString() {
        if (s && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap);
    }
};
void FormatWideStringAlloc(WString*, const wchar_t*, ...);
void LogLock();
void LogUnlock();
struct LogConfig {
    char pad[9], b9, ba, bb, padC[0x6c - 0xc];
    int level;
};
struct LogChannel {
    LogConfig* cfg;
    int level, flags;
    LogChannel(int, const char*);
    bool Enabled() const { return (cfg->b9 || cfg->ba || cfg->bb) && level >= cfg->level; }
};
extern LogChannel* g_channel;
void Log_PrintFormatted(LogChannel*, const char*, ...);

struct SessionDetails {
    unsigned sessionType, hash, matchType, bandwidth;
    float reliability;
    unsigned avg, max, min;
    unsigned __int64 map, nextMap;
    unsigned maxNoSplit, mostSlots, maxPlayers, curPlayers;
    unsigned uneven, notFull, round, lineage, rna;
    bool valid, autobalance, dedicated;
    unsigned maxSize;

    bool Find(Session*, int, unsigned*);  // 00951970
    bool FindValue(Session*, int, unsigned*);  // 00951910
    __forceinline bool ReadType(Session* session, unsigned& out, unsigned& value) {
        bool ok = FindValue(session, 0, &value);
        if (!ok) return false;
        out = value;
        return ok;
    }
    __forceinline bool ReadFlag(Session* session, int id, bool& out, unsigned& value) {
        bool ok = Find(session, id, &value);
        if (!ok) return false;
        out = value != 0;
        return ok;
    }
    __forceinline bool ReadOptional(Session* session, int id, unsigned& out, unsigned& value) {
        bool ok = Find(session, id, &value);
        if (!ok) return false;
        if (value == 0x80000000) out = 0x80000000;
        else out = value;
        return ok;
    }
    __forceinline bool ReadMap(Session* session, int id, unsigned __int64& out, unsigned& value) {
        bool ok = Find(session, id, &value);
        if (!ok) return false;
        if (value == 0x80000000) out = 0x8000000000000000ui64;
        else out = value;
        return ok;
    }
    bool Cfg_LoadFieldSet(Session* session);
};

// FUNCTION: 00952180
bool SessionDetails::Cfg_LoadFieldSet(Session* session) {
    unsigned temp[16];
    valid = true;
    valid = valid && Find(session, 0, &sessionType);
    valid = valid && Find(session, 1, &hash);
    valid = valid && ReadType(session, matchType, temp[0]);
    valid = valid && ReadFlag(session, 2, autobalance, temp[1]);
    valid = valid && ReadFlag(session, 3, dedicated, temp[2]);
    valid = valid && Find(session, 4, &bandwidth);
    valid = valid && ReadOptional(session, 5, avg, temp[3]);
    valid = valid && ReadOptional(session, 6, max, temp[4]);
    valid = valid && ReadOptional(session, 7, min, temp[5]);
    valid = valid && ReadOptional(session, 8, round, temp[6]);
    valid = valid && ReadOptional(session, 9, lineage, temp[7]);
    valid = valid && ReadOptional(session, 10, rna, temp[8]);
    valid = valid && ReadMap(session, 11, map, temp[9]);
    valid = valid && ReadMap(session, 12, nextMap, temp[10]);
    valid = valid && ReadOptional(session, 13, maxNoSplit, temp[11]);
    valid = valid && ReadOptional(session, 14, mostSlots, temp[12]);
    valid = valid && ReadOptional(session, 15, uneven, temp[13]);
    valid = valid && ReadOptional(session, 16, notFull, temp[14]);
    valid = valid && ReadOptional(session, 17, maxSize, temp[15]);
    matchType = 1;
    if (valid) {
        reliability = 0.0f;
        unsigned current = session->filledSlots;
        curPlayers = current;
        unsigned total = session->openSlots + session->filledSlots;
        { unsigned& slots = maxPlayers; slots = total; }
        matchType = 0;

        WString text(L"");
        // The original passes both 64-bit map values to this 32-bit format string.
        FormatWideStringAlloc(&text, L"%I64x,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d",
            session->id, matchType, autobalance, dedicated, bandwidth,
            avg, max, min, round, lineage, rna, map, nextMap,
            maxNoSplit, mostSlots, uneven, notFull, maxSize);
        LogChannel* ch = g_channel;
        if (!ch) {
            LogLock();
            ch = g_channel;
            if (!ch) {
                static LogChannel channel(1, "srm:mmres");
                ch = &channel;
                g_channel = ch;
            }
            LogUnlock();
        }
        if (ch->Enabled()) Log_PrintFormatted(ch, "con:%S", text.s);
    }
    return valid;
}
