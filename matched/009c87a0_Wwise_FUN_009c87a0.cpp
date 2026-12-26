// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes a node out of a linked list that does not own its nodes.
// NAME: AkListBare_RemoveItem_009c87a0
// FUNCTION: 0x009c87a0

struct WwiseNode_009c87a0 {
    char pad[0x4];
    WwiseNode_009c87a0* pNext;
};

struct WwiseList_009c87a0 {
    WwiseNode_009c87a0* m_pFirst;
    WwiseNode_009c87a0* m_pLast;
    unsigned int m_ulNumListItems;
    void RemoveItem(WwiseNode_009c87a0* in_pItem, WwiseNode_009c87a0* in_pPrev);
};

void WwiseList_009c87a0::RemoveItem(WwiseNode_009c87a0* in_pItem, WwiseNode_009c87a0* in_pPrev) {
    if (in_pItem == m_pFirst)
        m_pFirst = in_pItem->pNext;
    else
        in_pPrev->pNext = in_pItem->pNext;
    if (in_pItem == m_pLast)
        m_pLast = in_pPrev;
    --m_ulNumListItems;
}
