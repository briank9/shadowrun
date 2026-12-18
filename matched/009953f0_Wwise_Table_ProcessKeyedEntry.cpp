// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009953f0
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

struct Sub {
    int Alloc(int val);
};

struct Node {
    Node* pNext;
    int unk4;
    int key;
    int unkC;
    Sub sub; // +0x10
};

struct Table {
    unsigned char pad00[4];
    Node* m_pFirst;             // +0x04
    unsigned char pad08[0x1c];
    CRITICAL_SECTION m_cs;      // +0x24

    int Table_ProcessKeyedEntry(int key, int val);
};

int Table::Table_ProcessKeyedEntry(int key, int val) {
    EnterCriticalSection(&m_cs);
    Node* p = m_pFirst;
    int res = 1;
    if (p != 0) {
        while (p->key != key) {
            p = p->pNext;
            if (p == 0) {
                LeaveCriticalSection(&m_cs);
                return 2;
            }
        }
        Sub* pSub = &p->sub;
        if (pSub != 0 && pSub->Alloc(val) != 0) {
            LeaveCriticalSection(&m_cs);
            return res;
        }
    }
    res = 2;
    LeaveCriticalSection(&m_cs);
    return res;
}
