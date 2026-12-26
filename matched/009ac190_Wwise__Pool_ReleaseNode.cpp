// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Takes a node out of a linked list of the sound engine; a node of the prepared block goes back to the reserve, any other is freed. The second argument is the node before it; used by Pool_PickRandomActiveEntry and 1 more function.
// FUNCTION: 009ac190
namespace AK { namespace MemoryMgr { int Free(int p, void* m); } }
struct Item { Item* pNext; int data; };
struct L {
    Item* m_pFirst; Item* m_pLast; Item* m_pFree; unsigned long m_n; unsigned long m_max; unsigned long m_min; Item* m_start; int m_pool;
    void RemoveItem(Item* i, Item* p);
};
void L::RemoveItem(Item* i, Item* p) {
    if (i == m_pFirst) m_pFirst = i->pNext; else p->pNext = i->pNext;
    if (i == m_pLast) m_pLast = p;
bool b = i < m_start || i >= m_start + m_min; if (b) { AK::MemoryMgr::Free(m_pool, i); } else { i->pNext = m_pFree; m_pFree = i; } --m_n;
}
