// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Looks a wide name up in the name tables of all loaded banks, under the lock; returns the id, or -1.
// NAME: Wwise::BankMgr_GetIdFromName
// FUNCTION: 00997040

struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);

struct AutoLock {
    CRITICAL_SECTION* m_pCS;
    AutoLock(CRITICAL_SECTION* pCS) : m_pCS(pCS) { EnterCriticalSection(m_pCS); }
    ~AutoLock() { LeaveCriticalSection(m_pCS); }
};

struct StrHash {
    int Lookup(unsigned long hash, const unsigned short* pszName);
};

struct BankObj {
    unsigned long m_0;
    StrHash* m_4;
};

struct Pair {
    unsigned long key;
    BankObj* pObj;
};

struct Table {
    unsigned long m_0;
    CRITICAL_SECTION m_cs;
    unsigned char pad1C[0xe8];
    Pair* m_pItems;
    Pair* m_pEnd;

    int Table_LockedScanStrHash(const unsigned short* pszName);
};

static inline unsigned long HashName(const unsigned short* pszName) {
    unsigned long hash = 0x1505;
    int c;
    while ((c = *pszName++) != 0) {
        hash = hash * 33 + c;
    }
    return hash;
}

int Table::Table_LockedScanStrHash(const unsigned short* pszName) {
    unsigned long hash = HashName(pszName);
    AutoLock lock(&m_cs);
    for (Pair* it = m_pItems; it != m_pEnd; ++it) {
        StrHash* pHash = it->pObj->m_4;
        if (pHash != 0) {
            int res = pHash->Lookup(hash, pszName);
            if (res != -1) {
                return res;
            }
        }
    }
    return -1;
}
