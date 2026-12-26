// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099b660
// COMPILER: 1310
// FLAGS: /O2 /G6
// DOES: [Audio] Takes a node out of a linked list; a node of the prepared block goes back to the reserve, any other is freed.
// NAME: AkList_RemoveItem_0099b660

namespace AK {
namespace MemoryMgr {
int Free(int in_poolId, void* in_pMemAddress);
}
}

struct ListItem_20 {
    ListItem_20* pNextListItem;
    int data[4];
};

struct CAkList2_20 {
    ListItem_20* m_pFirst;
    ListItem_20* m_pLast;
    ListItem_20* m_pFree;
    unsigned long m_ulNumListItems;
    unsigned long m_ulMaxNumListItems;
    unsigned long m_ulMinNumListItems;
    ListItem_20* m_pvMemStart;
    int m_MemPoolId;

    void RemoveItem(ListItem_20* in_pItem, ListItem_20* in_pPrevItem);
};

void CAkList2_20::RemoveItem(ListItem_20* in_pItem, ListItem_20* in_pPrevItem) {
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
