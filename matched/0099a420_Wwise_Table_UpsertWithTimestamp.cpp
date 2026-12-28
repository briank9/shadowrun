// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the playing position of a sound, with the present time; a different owner than before is refused (returns 2).
// NAME: Wwise::PositionRepository_Update
// FUNCTION: 0099a420

struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

struct LARGE_INTEGER {
    unsigned long LowPart;
    long HighPart;
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LARGE_INTEGER* lpPerformanceCount);

struct AutoLock {
    CRITICAL_SECTION* m_pCS;
    AutoLock(CRITICAL_SECTION* pCS) : m_pCS(pCS) { EnterCriticalSection(m_pCS); }
    ~AutoLock() { LeaveCriticalSection(m_pCS); }
};

struct Payload {
    unsigned long a, b, c, d;
};

struct MapVal {
    Payload data;
    LARGE_INTEGER ts;
    unsigned long tag;
    unsigned long pad;
};

struct MapEntry {
    unsigned long key;
    unsigned long pad;
    MapVal val;
};

struct KeyMap {
    unsigned long m_0;
    MapEntry* m_pItems;
    MapEntry* m_pEnd;

    MapVal* Exists(unsigned long key) {
        MapEntry* it = m_pItems;
        while (it != m_pEnd) {
            if (it->key == key)
                break;
            ++it;
        }
        return (it != m_pEnd) ? &it->val : 0;
    }

    MapVal* FindOrAdd(unsigned long key);
};

struct Table {
    unsigned long m_0;
    KeyMap m_map;
    CRITICAL_SECTION m_cs;

    int Table_UpsertWithTimestamp(unsigned long key, const Payload* pData, unsigned long tag);
};

int Table::Table_UpsertWithTimestamp(unsigned long key, const Payload* pData, unsigned long tag) {
    AutoLock lock(&m_cs);
    MapVal* pVal = m_map.Exists(key);
    if (!pVal) {
        pVal = m_map.FindOrAdd(key);
        if (!pVal) {
            return 2;
        }
        pVal->tag = tag;
    } else if (tag != pVal->tag) {
        return 2;
    }
    pVal->data = *pData;
    QueryPerformanceCounter(&pVal->ts);
    return 1;
}
