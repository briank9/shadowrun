// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Switches off the callback of all bank orders with a given key: in the list of waiting orders and in the one that runs.
// NAME: Wwise::BankMgr_CancelCallback
// FUNCTION: 00997da0
struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
}

struct ListNode {
    ListNode* next;
    int unk4;
    int unk8;
    int key;
};

struct InnerPool {
    void Release(int item);
};

struct Obj {
    unsigned char pad00[0x70];
    CRITICAL_SECTION m_csInner; // +0x70 (size 0x18)
    unsigned char pad88[0x18];
    CRITICAL_SECTION m_csOuter; // +0xa0 (size 0x18)
    InnerPool m_pool;           // +0xb8
    unsigned char padbc[0x24];
    ListNode* m_pFirst;         // +0xe0

    void Pool_ReleaseWithLock(int item);
};

void Obj::Pool_ReleaseWithLock(int item) {
    EnterCriticalSection(&m_csOuter);
    ListNode* node = m_pFirst;
    EnterCriticalSection(&m_csInner);
    while (node != 0) {
        if (node->key == item) {
            node->key = 0;
            node->unk8 = 0;
        }
        node = node->next;
    }
    LeaveCriticalSection(&m_csInner);
    m_pool.Release(item);
    LeaveCriticalSection(&m_csOuter);
}
