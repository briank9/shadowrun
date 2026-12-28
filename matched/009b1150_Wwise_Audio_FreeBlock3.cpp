// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Destroys a linked list whose entries need clean-up: empties it, destroys and frees the nodes outside the prepared block, then the block itself.
// FUNCTION: 009b1150

namespace AK {
namespace MemoryMgr {
int __cdecl Free(long poolId, void* pMem);
}
}

struct RefObj {
    void Release();
};

struct Item {
    RefObj* m_pRef;
    unsigned long m_4;

    ~Item() {
        if (m_pRef) {
            m_pRef->Release();
            m_pRef = 0;
        }
    }
};

struct ListItem {
    ListItem* pNextItem;
    Item item;
};

struct AkList {
    ListItem* m_pFirst;
    ListItem* m_pLast;
    ListItem* m_pFree;
    unsigned long m_ulNumListItems;
    unsigned long m_ulMaxNumListItems;
    unsigned long m_ulMinNumListItems;
    ListItem* m_pvMemStart;
    long m_MemPoolId;

    void RemoveAll();
    int Audio_FreeBlock3();
};

int AkList::Audio_FreeBlock3() {
    if (m_ulMaxNumListItems > 0) {
        RemoveAll();
        ListItem* pCurr = m_pFree;
        while (pCurr != 0) {
            ListItem* pNext = pCurr->pNextItem;
            if (pCurr < m_pvMemStart || pCurr >= m_pvMemStart + m_ulMinNumListItems) {
                pCurr->item.~Item();
                AK::MemoryMgr::Free(m_MemPoolId, pCurr);
            }
            pCurr = pNext;
        }
        if (m_pvMemStart != 0) {
            for (unsigned long i = 0; i < m_ulMinNumListItems; ++i) {
                m_pvMemStart[i].item.~Item();
            }
            AK::MemoryMgr::Free(m_MemPoolId, m_pvMemStart);
        }
        m_ulMinNumListItems = 0;
        m_ulMaxNumListItems = 0;
    }
    return 1;
}
