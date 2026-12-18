// FUNCTION: 00999a70
// FLAGS: /O2 /Gy
// COMPILER: 1310

struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
__declspec(dllimport) int __cdecl wcscmp(const unsigned short*, const unsigned short*);
}

extern unsigned long g_nextId;

struct StrNode {
    StrNode* pNext;
    unsigned long key;
    unsigned short* val;
};

struct StrMap {
    StrNode* m_pFirst;
};

struct NameMgr {
    unsigned char pad0[0x48];
    StrMap m_map;
    unsigned char pad4c[0x3c];
    CRITICAL_SECTION m_cs;

    int Str_SetOwnedWide(unsigned long key, const unsigned short* pszStr, StrMap* pMap);

    int SetName(unsigned long key, const unsigned short* pszStr, StrMap* pMap) {
        EnterCriticalSection(&m_cs);
        int res = Str_SetOwnedWide(key, pszStr, pMap);
        LeaveCriticalSection(&m_cs);
        return res;
    }

    int Map_GetOrCreateWideId(const unsigned short* pszStr, unsigned long& out_id);
};

int NameMgr::Map_GetOrCreateWideId(const unsigned short* pszStr, unsigned long& out_id) {
    int eResult = 1;
    out_id = 0;
    EnterCriticalSection(&m_cs);
    for (StrNode* p = m_map.m_pFirst; p != 0; p = p->pNext) {
        if (wcscmp(p->val, pszStr) == 0) {
            out_id = p->key;
            LeaveCriticalSection(&m_cs);
            return eResult;
        }
    }
    out_id = g_nextId++;
    eResult = SetName(out_id, pszStr, &m_map);
    if (eResult != 1) {
        out_id = 0;
    }
    LeaveCriticalSection(&m_cs);
    return eResult;
}
