// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds the curves of a subscriber for one kind of value and returns their sum for a game object, or 0.
// NAME: Wwise::RTPCMgr_GetCurveSum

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
}

struct Pair {
    unsigned long a;
    unsigned long b;
};

struct PairNode {
    PairNode* pNext;
    Pair pair;
};

struct LookupMgr {
    char pad0[0x10c];
    PairNode* m_pHead;
    char pad1[0x7c];
    CRITICAL_SECTION m_cs;

    float Compute(Pair* pPair, unsigned long c, int flag);
    float GetFloat(unsigned long a, unsigned long b, unsigned long c);
};

// FUNCTION: 009a4840
float LookupMgr::GetFloat(unsigned long a, unsigned long b, unsigned long c) {
    EnterCriticalSection(&m_cs);
    float res = 0.0f;
    PairNode* p = m_pHead;
    while (p) {
        Pair* pPair = &p->pair;
        if (pPair->a == a && pPair->b == b) {
            res = Compute(pPair, c, -1);
            break;
        }
        p = p->pNext;
    }
    LeaveCriticalSection(&m_cs);
    return res;
}
