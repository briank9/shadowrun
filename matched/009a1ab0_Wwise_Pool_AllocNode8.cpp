// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds an entry to the end of a linked list of the sound engine: takes a node from the reserve, or a new one while the list may still grow; returns the address of the value, or zero; used by Iterate_NotifyEntries and 3 more functions.

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
}
}

struct Node8 {
    Node8* pNext;
    int item;
};

struct AkList2_8 {
    Node8* m_pFirst;
    Node8* m_pLast;
    Node8* m_pFree;
    unsigned int m_ulNumListItems;
    unsigned int m_ulMaxNumListItems;
    unsigned int m_ulMinNumListItems;
    Node8* m_pItems;
    long m_MemPoolId;

    __forceinline bool CanAddOne() {
        if (m_pFree == 0) {
            if (m_ulNumListItems >= m_ulMaxNumListItems)
                return false;
            Node8* pNew = (Node8*)AK::MemoryMgr::Malloc(m_MemPoolId, sizeof(Node8));
            if (!pNew)
                return false;
            pNew->pNext = m_pFree;
            m_pFree = pNew;
        }
        return true;
    }

    int* Pool_AllocNode8(int val);
};

// FUNCTION: 009a1ab0
int* AkList2_8::Pool_AllocNode8(int val) {
    if (CanAddOne()) {
        if (m_pLast == 0)
            m_pFirst = m_pFree;
        else
            m_pLast->pNext = m_pFree;
        m_pLast = m_pFree;
        m_pFree = m_pFree->pNext;
        m_pLast->pNext = 0;
        ++m_ulNumListItems;
        int* p = &m_pLast->item;
        *p = val;
        return p;
    }
    return 0;
}
