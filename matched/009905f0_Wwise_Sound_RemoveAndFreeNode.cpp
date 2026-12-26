// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009905f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Releases the action of a waiting sound order, frees the order and takes it out of its list.
// NAME: Wwise::AudioMgr_DestroyPendingAction

namespace AK {
namespace MemoryMgr {
int Free(long in_poolId, void* in_pMemAddress);
}
}
extern long g_poolId;
struct Sub8 { virtual void Vf0(); virtual void Vf1(); virtual void Release(); };
struct Sub4 { virtual void Destroy(int flag); };
struct Item { int m_00; Sub4 m_sub4; Sub8* m_pSub8; };
struct ListNode { ListNode* pNext; };
struct Iterator { ListNode* pItem; ListNode* pPrev; Iterator() {} };
struct AkList {
    ListNode* pFirst;
    ListNode* pLast;
    ListNode* pFree;
    unsigned int uNumItems;

    __forceinline Iterator Erase(Iterator& in_rIter) {
        Iterator returnedIt;
        returnedIt.pItem = in_rIter.pItem->pNext;
        returnedIt.pPrev = in_rIter.pPrev;
        RemoveItem(in_rIter.pItem, in_rIter.pPrev);
        return returnedIt;
    }
    __forceinline void RemoveItem(ListNode* in_pItem, ListNode* in_pPrev) {
        if (in_pItem == pFirst)
            pFirst = in_pItem->pNext;
        else
            in_pPrev->pNext = in_pItem->pNext;
        if (in_pItem == pLast)
            pLast = in_pPrev;
        in_pItem->pNext = pFree;
        pFree = in_pItem;
        --uNumItems;
    }
};
struct S {
    Iterator RemoveAndFree(Item* pItem, AkList* pList, Iterator it);
};
Iterator S::RemoveAndFree(Item* pItem, AkList* pList, Iterator it) {
    pItem->m_pSub8->Release();
    pItem->m_sub4.Destroy(1);
    AK::MemoryMgr::Free(g_poolId, pItem);
    return pList->Erase(it);
}
