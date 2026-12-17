// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009afb20

struct Node_009afb20 {
    Node_009afb20* pNext;
};
struct List_009afb20 {
    Node_009afb20* m_pFirst;
    Node_009afb20* m_pLast;
    Node_009afb20* m_pFree;
    unsigned int m_count;
    void RemoveItem(Node_009afb20* pItem, Node_009afb20* pPrev);
};
void List_009afb20::RemoveItem(Node_009afb20* pItem, Node_009afb20* pPrev) {
    if (pItem == m_pFirst)
        m_pFirst = pItem->pNext;
    else
        pPrev->pNext = pItem->pNext;
    if (pItem == m_pLast)
        m_pLast = pPrev;
    pItem->pNext = m_pFree;
    m_pFree = pItem;
    --m_count;
}
