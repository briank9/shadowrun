// STATUS: MATCH
// FILLER: the stored id is read back through volatile to fix the instruction order (no-code knob)
// FUNCTION: 00999a70
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the number of a sound bank by its name; a new name gets the next free number.
// NAME: Wwise::BankMgr_GetBankIDFromString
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
    int eResult = 1; out_id = 0; EnterCriticalSection(&m_cs);
    StrNode* p; p = m_map.m_pFirst;
    for (; p; p = p->pNext) if (wcscmp(p->val, pszStr) == 0) goto found;
    const unsigned long n = g_nextId; out_id = n; const unsigned long id = *(volatile unsigned long*)&out_id; g_nextId = n + 1;
    eResult = SetName(id, pszStr, &m_map); if (eResult != 1) out_id = 0;
    goto end;
found: out_id = p->key;
end:
    LeaveCriticalSection(&m_cs); return eResult;
}
