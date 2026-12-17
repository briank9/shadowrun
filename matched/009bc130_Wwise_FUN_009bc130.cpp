// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009bc130

struct Node_009bc130 {
    int pad[4];
    Node_009bc130* pNext;
};
struct Holder_009bc130 {
    char pad[0xa0];
    Node_009bc130* m_pFirst;
    void AddFirst(Node_009bc130* pItem);
};
void Holder_009bc130::AddFirst(Node_009bc130* pItem) {
    if (m_pFirst == 0) {
        m_pFirst = pItem;
        pItem->pNext = 0;
    } else {
        pItem->pNext = m_pFirst;
        m_pFirst = pItem;
    }
}
