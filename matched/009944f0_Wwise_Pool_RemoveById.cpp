// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the settings of a sound effect by number and frees them.
// NAME: Wwise::EffectsMgr_Remove
// FUNCTION: 009944f0
// COMPILER: 1310
namespace AK { namespace MemoryMgr { int __cdecl Free(long poolId, void* pMem); } }
extern void* g_singleton;
struct Obj { virtual void V0(); virtual void V4(); virtual void V8(); virtual void Vc(void*); };
struct Item { unsigned long id; unsigned long m_8; Obj* pObj; unsigned long m_10; unsigned long m_14; };
struct Node { Node* pNext; Item item; };
struct Pool {
    unsigned long m_0; Node* m_pFirst; Node* m_pLast; Node* m_pFree; unsigned long m_ulNumListItems; unsigned long m_ulMaxNumListItems; unsigned long m_ulMinNumListItems; Node* m_pvMemStart; long m_MemPoolId;
    __forceinline void RemoveItem(Node* pItem, Node* pPrev) {
        if (pItem == m_pFirst) m_pFirst = pItem->pNext; else pPrev->pNext = pItem->pNext;
        if (pItem == m_pLast) m_pLast = pPrev;
        bool b = pItem < m_pvMemStart || pItem >= m_pvMemStart + m_ulMinNumListItems; if (b) { AK::MemoryMgr::Free(m_MemPoolId, pItem); } else { pItem->pNext = m_pFree; m_pFree = pItem; } --m_ulNumListItems;
    }
    struct It { Node* pItem; Node* pPrev; It& operator++() { pPrev = pItem; pItem = pItem->pNext; return *this; } Item& operator*() { return pItem->item; } bool operator!=(Node* o) const { return pItem != o; } };
    It BeginEx() { It r; r.pItem = m_pFirst; r.pPrev = 0; return r; }
    It Erase(const It& it) { It r; r.pItem = it.pItem->pNext; r.pPrev = it.pPrev; RemoveItem(it.pItem, it.pPrev); return r; }
    int Pool_RemoveById(unsigned long id);
};
int Pool::Pool_RemoveById(unsigned long id) {
    It it = BeginEx(); while (it != 0) { if ((*it).id == id) { if ((*it).pObj) (*it).pObj->Vc(&g_singleton); RemoveItem(it.pItem, it.pPrev); return 1; } ++it; }
    return 1;
}
