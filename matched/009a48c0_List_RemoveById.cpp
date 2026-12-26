// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Under the lock, takes a sound object out of the list of those that follow a switch group.
// NAME: Wwise::RTPCMgr_UnregisterSwitchListener
// FUNCTION: 009a48c0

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

struct Node {
    Node* m_pNext;
    unsigned long m_id;
};

struct Iter { Node* p; Node* prev; };
struct InnerList {
    __forceinline Node* First() { return m_pFirst; }
    __forceinline Iter Begin() { Iter i; i.p = m_pFirst; i.prev = 0; return i; }
    __forceinline void RemoveItem(Node* n, Node* prev) {
        if (n == m_pFirst) m_pFirst = n->m_pNext; else prev->m_pNext = n->m_pNext;
        if (n == m_pLast) m_pLast = prev;
        n->m_pNext = m_pFree; m_pFree = n; --m_uCount;
    }
    Node* m_pFirst;
    Node* m_pLast;
    Node* m_pFree;
    unsigned long m_uCount;
};

struct OuterNode {
    OuterNode* m_pNext;
    unsigned char pad4[0x14];
    InnerList m_list;
};

struct Container {
    unsigned char pad0[0x12c];
    InnerList m_list;
    unsigned char pad13c[0x10];
    OuterNode* m_pOuterFirst;
    unsigned char pad150[0x3c];
    CRITICAL_SECTION m_cs;

    __forceinline OuterNode* First() { return m_pOuterFirst; }
    void List_RemoveById(unsigned long id);
};

void Container::List_RemoveById(unsigned long id) {
    EnterCriticalSection(&m_cs);
    Iter i0 = m_list.Begin(); while (i0.p) { if (i0.p->m_id == id) { m_list.RemoveItem(i0.p, i0.prev); LeaveCriticalSection(&m_cs); return; } i0.prev = i0.p; i0.p = i0.p->m_pNext; }
    OuterNode* o = m_pOuterFirst; while (o) { Iter it = o->m_list.Begin(); while (it.p) { if (it.p->m_id == id) { o->m_list.RemoveItem(it.p, it.prev); LeaveCriticalSection(&m_cs); return; } it.prev = it.p; it.p = it.p->m_pNext; } o = o->m_pNext; }
    LeaveCriticalSection(&m_cs);
}
