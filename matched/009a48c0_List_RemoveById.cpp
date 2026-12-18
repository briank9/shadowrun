// FUNCTION: 009a48c0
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
}

struct Node {
    Node* m_pNext;
    unsigned long m_id;
};

struct InnerList {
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

    void List_RemoveById(unsigned long id);
};

void Container::List_RemoveById(unsigned long id) {
    EnterCriticalSection(&m_cs);
    Node* pCurr = m_list.m_pFirst;
    Node* pPrev = 0;
    while (pCurr) {
        if (pCurr->m_id == id) {
            if (pCurr == m_list.m_pFirst) {
                m_list.m_pFirst = pCurr->m_pNext;
            } else {
                pPrev->m_pNext = pCurr->m_pNext;
            }
            if (pCurr == m_list.m_pLast) {
                m_list.m_pLast = pPrev;
            }
            pCurr->m_pNext = m_list.m_pFree;
            m_list.m_pFree = pCurr;
            --m_list.m_uCount;
            LeaveCriticalSection(&m_cs);
            return;
        }
        pPrev = pCurr;
        pCurr = pCurr->m_pNext;
    }

    OuterNode* pOuter = m_pOuterFirst;
    while (pOuter) {
        Node* pNode = pOuter->m_list.m_pFirst;
        Node* pNodePrev = 0;
        while (pNode) {
            if (pNode->m_id == id) {
                if (pNode == pOuter->m_list.m_pFirst) {
                    pOuter->m_list.m_pFirst = pNode->m_pNext;
                } else {
                    pNodePrev->m_pNext = pNode->m_pNext;
                }
                if (pNode == pOuter->m_list.m_pLast) {
                    pOuter->m_list.m_pLast = pNodePrev;
                }
                pNode->m_pNext = pOuter->m_list.m_pFree;
                pOuter->m_list.m_pFree = pNode;
                --pOuter->m_list.m_uCount;
                LeaveCriticalSection(&m_cs);
                return;
            }
            pNodePrev = pNode;
            pNode = pNode->m_pNext;
        }
        pOuter = pOuter->m_pNext;
    }
    LeaveCriticalSection(&m_cs);
}
