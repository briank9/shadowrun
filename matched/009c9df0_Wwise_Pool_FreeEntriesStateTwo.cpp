// STATUS: MATCH - RemoveItem is a separate inline function of the list
// FUNCTION: 0x009c9df0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys all voices of a mixer bus that have ended and drops their waiting orders.
// NAME: Wwise::Bus_RemoveFinishedVoices

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

struct SubObj {
    int GetField();
    void Release();
};

struct PoolItem {
    virtual void Vf00(unsigned int in_uFlags);
    PoolItem* pNext04;
    unsigned char pad08[0x0c];
    SubObj m_sub14;
    int m_state18;
};

struct Notifier {
    int Notify(SubObj* in_pSub);
};

struct BareList {
    struct IteratorEx {
        PoolItem* pItem;
        PoolItem* pPrev;

        IteratorEx& operator++() {
            pPrev = pItem;
            pItem = pItem->pNext04;
            return *this;
        }
    };

    PoolItem* m_pFirst;
    PoolItem* m_pLast;
    unsigned int m_uCount;

    IteratorEx BeginEx() {
        IteratorEx it;
        it.pItem = m_pFirst;
        it.pPrev = 0;
        return it;
    }

    void RemoveItem(PoolItem* in_pItem, PoolItem* in_pPrev) {
        if (in_pItem == m_pFirst) {
            m_pFirst = in_pItem->pNext04;
        } else {
            in_pPrev->pNext04 = in_pItem->pNext04;
        }
        if (in_pItem == m_pLast) {
            m_pLast = in_pPrev;
        }
        --m_uCount;
    }

    IteratorEx Erase(IteratorEx& in_rIter) {
        IteratorEx ret;
        ret.pItem = in_rIter.pItem->pNext04;
        ret.pPrev = in_rIter.pPrev;
        RemoveItem(in_rIter.pItem, in_rIter.pPrev);
        return ret;
    }
};

struct ListHost {
    unsigned char pad00[0x04];
    BareList m_list04;
    unsigned char pad10[0x04];
    Notifier m_notifier14;
};

struct GlobalNode {
    GlobalNode* pNext;
    int value;
};

struct GlobalList {
    struct IteratorEx {
        GlobalNode* pItem;
        GlobalNode* pPrev;

        IteratorEx& operator++() {
            pPrev = pItem;
            pItem = pItem->pNext;
            return *this;
        }
    };

    GlobalNode* m_pFirst;
    GlobalNode* m_pLast;
    GlobalNode* m_pFree;
    unsigned int m_uNumItems;

    IteratorEx BeginEx() {
        IteratorEx it;
        it.pItem = m_pFirst;
        it.pPrev = 0;
        return it;
    }

     void RemoveItem(GlobalNode* pItem, GlobalNode* pPrev) {
        if (pItem == m_pFirst) m_pFirst = pItem->pNext; else pPrev->pNext = pItem->pNext;
        if (pItem == m_pLast) m_pLast = pPrev;
        pItem->pNext = m_pFree; m_pFree = pItem; --m_uNumItems;
    }
     IteratorEx Erase(IteratorEx& in_rIter) {
        IteratorEx ret;
        ret.pItem = in_rIter.pItem->pNext;
        ret.pPrev = in_rIter.pPrev;
        RemoveItem(in_rIter.pItem, in_rIter.pPrev);
        return ret;
    }
};

extern GlobalList g_list;
extern long g_poolId;

void __cdecl Pool_FreeEntriesStateTwo(ListHost* in_pHost) {
    BareList::IteratorEx it = in_pHost->m_list04.BeginEx();
    while (it.pItem) {
        PoolItem* pItem = it.pItem;
        if (pItem->m_state18 == 2) {
            SubObj* pSub = &pItem->m_sub14;
            in_pHost->m_notifier14.Notify(pSub);

            GlobalList::IteratorEx itG = g_list.BeginEx();
            while (itG.pItem) {
                if (itG.pItem->value == pSub->GetField()) {
                    itG = g_list.Erase(itG);
                } else {
                    ++itG;
                }
            }

            it = in_pHost->m_list04.Erase(it);
            pSub->Release();
            pItem->Vf00(1);
            AK::MemoryMgr::Free(g_poolId, pItem);
        } else {
            ++it;
        }
    }
}
