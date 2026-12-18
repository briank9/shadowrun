// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009944f0

namespace AK {
namespace MemoryMgr {
int __cdecl Free(long poolId, void* pMem);
}
}

extern void* g_singleton;

struct Obj {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc(void*);
};

struct Node {
    Node* pNext;
    unsigned long id;
    unsigned long m_8;
    Obj* pObj;
    unsigned long m_10;
    unsigned long m_14;
};

struct Pool {
    unsigned long m_0;
    Node* m_pFirst;
    Node* m_pLast;
    Node* m_pFree;
    unsigned long m_ulNumListItems;
    unsigned long m_ulMaxNumListItems;
    unsigned long m_ulMinNumListItems;
    Node* m_pvMemStart;
    long m_MemPoolId;

    int Pool_RemoveById(unsigned long id);
};

int Pool::Pool_RemoveById(unsigned long id) {
    Node* pCurr = m_pFirst;
    Node* pPrev = 0;
    while (pCurr != 0) {
        if (pCurr->id == id) {
            if (pCurr->pObj != 0) {
                pCurr->pObj->Vc(&g_singleton);
            }
            if (pCurr == m_pFirst) {
                m_pFirst = pCurr->pNext;
            } else {
                pPrev->pNext = pCurr->pNext;
            }
            if (pCurr == m_pLast) {
                m_pLast = pPrev;
            }
            if (pCurr < m_pvMemStart || pCurr >= m_pvMemStart + m_ulMinNumListItems) {
                AK::MemoryMgr::Free(m_MemPoolId, pCurr);
                --m_ulNumListItems;
                return 1;
            }
            pCurr->pNext = m_pFree;
            m_pFree = pCurr;
            --m_ulNumListItems;
            return 1;
        }
        pPrev = pCurr;
        pCurr = pCurr->pNext;
    }
    return 1;
}
