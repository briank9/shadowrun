// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00994cf0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Under the lock, switches off the callback of all playing sounds that were started with the given cookie.
// NAME: Wwise::PlayingMgr_CancelCookie

struct CRITICAL_SECTION {
    int pad[6];
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCS);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCS);

struct Entry {
    Entry* pNext;
    int pad[19];
    int f50;
    int f54;
};

struct Table {
    int f0;
    Entry* m_pFirst;
    int pad[7];
    CRITICAL_SECTION m_cs;

    void ClearEntriesById(int id);
};

void Table::ClearEntriesById(int id) {
    EnterCriticalSection(&m_cs);
    for (Entry* p = m_pFirst; p != 0; p = p->pNext) {
        if (p->f54 == id) {
            p->f50 = 0;
        }
    }
    LeaveCriticalSection(&m_cs);
}
