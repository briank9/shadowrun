// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the entry with a given two-part key from a linked list and gives it back to the free list.
struct Key { long a; long b; __forceinline bool operator==(const Key& o) const { return o.a == a && o.b == b; } };
struct Node { Node* pNext; Key k; };
struct IteratorEx { Node* pItem; Node* pPrev;
    __forceinline IteratorEx& operator++() { pPrev = pItem; pItem = pItem->pNext; return *this; } };
struct List {
    Node* m_pFirst; Node* m_pLast; Node* m_pFree; unsigned long m_ulNumListItems;
    __forceinline void RemoveItem(Node* pItem, Node* pPrev) {
        if (pItem == m_pFirst) m_pFirst = pItem->pNext; else pPrev->pNext = pItem->pNext;
        if (pItem == m_pLast) m_pLast = pPrev;
        pItem->pNext = m_pFree; m_pFree = pItem; m_ulNumListItems--; }
    __forceinline IteratorEx FindIt(const Key& key) { IteratorEx it; it.pItem = m_pFirst; it.pPrev = 0; while (it.pItem) { if (it.pItem->k == key) break; ++it; } return it; }
    long RemoveMatching(Key* key);
};
// FUNCTION: 009a4c40
long List::RemoveMatching(Key* key) {
    IteratorEx it = FindIt(*key);
    if (it.pItem) {
        RemoveItem(it.pItem, it.pPrev);
        return 1;
    }
    return 2;
}
