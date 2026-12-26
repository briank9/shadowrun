// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes a node out of a linked list that does not own its nodes.
// NAME: AkListBare_RemoveItem_0099b090
// FUNCTION: 0x0099b090

struct WwiseNode_0099b090 {
    char pad[0xc];
    WwiseNode_0099b090* pNext;
};

struct WwiseList_0099b090 {
    WwiseNode_0099b090* m_pFirst;
    WwiseNode_0099b090* m_pLast;
    unsigned int m_ulNumListItems;
    void RemoveItem(WwiseNode_0099b090* in_pItem, WwiseNode_0099b090* in_pPrev);
};

void WwiseList_0099b090::RemoveItem(WwiseNode_0099b090* in_pItem, WwiseNode_0099b090* in_pPrev) {
    if (in_pItem == m_pFirst)
        m_pFirst = in_pItem->pNext;
    else
        in_pPrev->pNext = in_pItem->pNext;
    if (in_pItem == m_pLast)
        m_pLast = in_pPrev;
    --m_ulNumListItems;
}
