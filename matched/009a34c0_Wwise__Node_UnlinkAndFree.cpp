// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Removes the entry of an iterator from a hash table and returns an iterator for the next entry.
namespace AK { namespace MemoryMgr { long __cdecl Free(long pool, void* p); } }
struct Node { Node* pNext; };
struct Iter { void* pTable; unsigned uiTable; Node* pItem; Node* pPrev; };
struct List { long m_poolId; Node* m_table[0x1f]; unsigned m_count; Iter Erase(const Iter& it);
    void RemoveItem(unsigned t, Node* pItem, Node* pPrev) { if (pPrev) pPrev->pNext = pItem->pNext; else m_table[t] = pItem->pNext; AK::MemoryMgr::Free(m_poolId, pItem); --m_count; } };
// FUNCTION: 009a34c0
Iter List::Erase(const Iter& it) {
    Iter r;
    r.pTable = it.pTable;
    r.uiTable = it.uiTable;
    r.pItem = it.pItem->pNext;
    r.pPrev = it.pPrev;
    RemoveItem(it.uiTable, it.pItem, it.pPrev);
    return r;
}
