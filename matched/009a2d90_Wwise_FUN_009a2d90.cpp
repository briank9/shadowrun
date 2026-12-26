// STATUS: MATCH (cl 13.10)
// DOES: [Audio] Searches a linked list for the given value and returns an iterator to its node, with the node before it.
// NAME: AkList_FindEx_009a2d90
// FUNCTION: 0x009a2d90
// COMPILER: 1310

struct Node { Node* pNext; int a; int b; };
struct Key {
    int a; int b;
    bool operator==(const Key& o) const { return a == o.a && b == o.b; }
};
struct Iter { Node* pItem; };
struct IterEx : Iter {
    Node* pPrev;
    IterEx& operator++() { pPrev = pItem; pItem = pItem->pNext; return *this; }
};
struct List {
    Node* m_pFirst;
    IterEx BeginEx() { IterEx it; it.pItem = m_pFirst; it.pPrev = 0; return it; }
    IterEx FindEx(const Key& key);
};
IterEx List::FindEx(const Key& key) {
    IterEx it = BeginEx();
    while (it.pItem != 0) {
        if (key.a == it.pItem->a && key.b == it.pItem->b)
            break;
        ++it;
    }
    return it;
}
