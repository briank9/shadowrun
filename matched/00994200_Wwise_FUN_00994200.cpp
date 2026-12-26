// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00994200
// COMPILER: 1310
// FLAGS: /O2 /G6
// DOES: [Audio] Takes a node out of a linked list; a node of the prepared block goes back to the reserve, any other is freed.
// NAME: AkList_RemoveItem_00994200

namespace AK {
namespace MemoryMgr {
int Free(int in_poolId, void* in_pMemAddress);
}
}

struct ListItem_24 {
    ListItem_24* pNextListItem;
    int data[5];
};

struct CAkList2_24 {
    ListItem_24* m_pFirst;
    ListItem_24* m_pLast;
    ListItem_24* m_pFree;
    unsigned long m_ulNumListItems;
    unsigned long m_ulMaxNumListItems;
    unsigned long m_ulMinNumListItems;
    ListItem_24* m_pvMemStart;
    int m_MemPoolId;

    void RemoveItem(ListItem_24* in_pItem, ListItem_24* in_pPrevItem);
};

void CAkList2_24::RemoveItem(ListItem_24* in_pItem, ListItem_24* in_pPrevItem) {
    if (in_pItem == m_pFirst) {
        m_pFirst = in_pItem->pNextListItem;
    } else {
        in_pPrevItem->pNextListItem = in_pItem->pNextListItem;
    }
    if (in_pItem == m_pLast) {
        m_pLast = in_pPrevItem;
    }
    bool bFree = (in_pItem < m_pvMemStart) || (in_pItem >= m_pvMemStart + m_ulMinNumListItems);
    if (bFree) {
        AK::MemoryMgr::Free(m_MemPoolId, in_pItem);
    } else {
        in_pItem->pNextListItem = m_pFree;
        m_pFree = in_pItem;
    }
    --m_ulNumListItems;
}
