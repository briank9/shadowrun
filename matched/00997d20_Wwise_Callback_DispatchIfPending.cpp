// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00997d20
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells the program through its callback that a bank order is done, unless the program has cancelled the callback.
// NAME: Wwise::BankMgr_NotifyCompletion

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
}

struct CbEntry {
    unsigned int f0;
    void (__cdecl* fn)(unsigned int, unsigned int, unsigned int, unsigned int);
    unsigned int f8;
    unsigned int fc;
};

struct PendingNode {
    PendingNode* pNext;
    unsigned int val4;
};

struct PendingList {
    PendingNode* m_pFirst;
    void RemoveAll();
};

struct CbMgr {
    char m_pad00[0xa0];
    char m_cs_a0[0x18];
    PendingList m_list_b8;

    void Callback_DispatchIfPending(CbEntry* pEntry, unsigned int p2);
};

void CbMgr::Callback_DispatchIfPending(CbEntry* pEntry, unsigned int p2) {
    if (pEntry->fn != 0) {
        bool bCall = true;
        EnterCriticalSection(m_cs_a0);
        for (PendingNode* p = m_list_b8.m_pFirst; p != 0; ) {
            if (p->val4 == pEntry->f8) {
                pEntry->f8 = 0;
                bCall = false;
                break;
            }
        }
        m_list_b8.RemoveAll();
        LeaveCriticalSection(m_cs_a0);
        if (bCall) {
            pEntry->fn(pEntry->f0, p2, pEntry->fc, pEntry->f8);
        }
    }
}
