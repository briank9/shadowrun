// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009b3a80
// STATUS: 63.3%
namespace AK { namespace MemoryMgr {
    int Free(long pool, void* p);
} }
struct Node {
    Node* next;
    int pad[5];
};
struct List {
    Node* m_pFirst;
    Node* m_pLast;
    Node* m_pFree;
    int m_ulLength;
    int m_pad10;
    unsigned int m_ulReserved;
    Node* m_pData;
    long m_poolId;
    void RemoveItem(Node* item, Node* prev);
};
void List::RemoveItem(Node* item, Node* prev) {
    if (item == m_pFirst) {
        m_pFirst = item->next;
    } else {
        prev->next = item->next;
    }
    if (item == m_pLast) {
        m_pLast = prev;
    }
    if (item >= m_pData && item < m_pData + m_ulReserved) {
        item->next = m_pFree;
        m_pFree = item;
        m_ulLength--;
    } else {
        AK::MemoryMgr::Free(m_poolId, item);
        m_ulLength--;
    }
}
