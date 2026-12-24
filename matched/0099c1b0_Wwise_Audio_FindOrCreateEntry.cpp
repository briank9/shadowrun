// STATUS: MATCH
// DOES: [Audio] Registers an item: when it is already listed in state 0 or 1 it is removed from the list and flagged (gives 1), else a new entry in state 3 is added (1, or 2 when the pool is full).
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0099c1b0
struct Item { void SetFlag(int flag); }; // 0x9bb9c0
struct Entry { int tag; Item* ptr; };
struct Node { Node* pNext; Entry item; };
struct Iterator { Node* pItem; Entry& operator*() const { return pItem->item; } Iterator& operator++() { pItem = pItem->pNext; return *this; } bool operator!=(const Iterator& o) const { return pItem != o.pItem; } };
struct IteratorEx { Node* pItem; Node* pPrev;  Entry& operator*() const { return pItem->item; } bool operator!=(const IteratorEx& o) const { return pItem != o.pItem; } bool operator!=(const Iterator& o) const { return pItem != o.pItem; } IteratorEx& operator++() { pItem = pItem->pNext; return *this; } };
struct Pool { Node* m_pFirst; Entry* AddLast(); // 0x99ba80
    IteratorEx BeginEx() { IteratorEx r; r.pItem = m_pFirst; r.pPrev = 0; return r; }
    Iterator Begin() { Iterator r; r.pItem = m_pFirst; return r; }
    Iterator End() { Iterator r; r.pItem = 0; return r; }
    IteratorEx EndEx() { IteratorEx r; r.pItem = 0; r.pPrev = 0; return r; }
};
extern Pool g_pool; // 0x1106e90
void __cdecl Remove(Item* p); // 0x99bec0
int __cdecl Audio_FindOrCreateEntry(Item* pItem) {
    for (IteratorEx it = g_pool.BeginEx(); it != g_pool.End(); ++it) { if ((*it).ptr == pItem) { if ((*it).tag == 0 || (*it).tag == 1) { Remove(pItem); pItem->SetFlag(1); return 1; } break; } }
    int res = 2;
    Entry* e = g_pool.AddLast();
    if (e) { e->tag = 3; e->ptr = pItem; res = 1; }
    return res;
}
