// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Pauses the waiting sound orders of a game object, or of all, whose target belongs to the given sound structure; orders that resume sounds are only taken when wanted.
// NAME: Wwise::Lists_FilterMoveNodes
// NOTE: Tn, J2, J3 and J5 return their argument and emit no code; they only steer the register choice

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
__forceinline unsigned J2(unsigned a) { if ((int)a > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); return a; }
__forceinline unsigned J5(unsigned a) { if (a & 1) return a; return a; }
__forceinline unsigned J3(unsigned a) { if (a == 0x3000) return a; return a; }
struct ActionObj {
    unsigned char pad00[0x10];
    unsigned int u10;
    unsigned int uType14;
};

struct EntryObj {
    unsigned char pad00[0x08];
    ActionObj* pAction08;
    unsigned char pad0c[0x24];
    unsigned int uCount30;
    void* pGameObj34;
};

struct ListNode {
    ListNode* pNext;
    unsigned int pad04;
    EntryObj* pEntry08;
};

struct AkList2 {
    struct IteratorEx {
        ListNode* pItem;
        ListNode* pPrev;

        IteratorEx& operator++() {
            pPrev = pItem;
            pItem = pItem->pNext;
            return *this;
        }
    };

    ListNode* m_pFirst;
    ListNode* m_pLast;
    ListNode* m_pFree;
    unsigned int m_uNumItems;

    IteratorEx BeginEx() {
        IteratorEx it;
        it.pItem = m_pFirst;
        it.pPrev = 0;
        return it;
    }

    __forceinline void RemoveItem(ListNode* in_pItem, ListNode* in_pPrev) {
        if (in_pItem == m_pFirst) {
            m_pFirst = in_pItem->pNext;
        } else {
            in_pPrev->pNext = *(ListNode* volatile*)&in_pItem->pNext;
        }
        if (in_pItem == m_pLast) {
            m_pLast = in_pPrev;
        }
        in_pItem->pNext = m_pFree;
        m_pFree = in_pItem;
        --m_uNumItems;
    }

    IteratorEx Erase(IteratorEx& in_rIter) {
        IteratorEx ret;
        ret.pPrev = in_rIter.pPrev; ret.pItem = in_rIter.pItem->pNext;
        RemoveItem(in_rIter.pItem, in_rIter.pPrev);
        return ret;
    }
};

struct ListMgr {
    unsigned char pad00[0x38];
    AkList2 m_list38;
    unsigned char pad48[0x10];
    ListNode* m_pFirst58;

    bool Set_ContainsEntry(void* in_pSet, unsigned int in_uID);
    void Thread_SubmitRequest(unsigned int in_u10, EntryObj* in_pEntry, int in_iZero);
    int Lists_FilterMoveNodes(void* in_pSet, void* in_pGameObj, bool in_bFlag);
};

// FUNCTION: 00991970
int ListMgr::Lists_FilterMoveNodes(void* in_pSet, void* in_pGameObj, bool in_bFlag) {
    for (ListNode* pCur = m_pFirst58; pCur != 0; pCur = pCur->pNext) {
        EntryObj* pEntry = pCur->pEntry08;
        ActionObj* pAction = pEntry->pAction08;
        if ((!in_pSet || Set_ContainsEntry(in_pSet, Tn(pAction->u10))) &&
            (J3(pAction->uType14 & 0xff000) != 0x3000 || in_bFlag) &&
            (!in_pGameObj || in_pGameObj == pEntry->pGameObj34) &&
            pAction->uType14 != 0x50100) {
            ++pEntry->uCount30;
        }
    }

    AkList2::IteratorEx it = m_list38.BeginEx();
    while (it.pItem != 0) {
        EntryObj* pEntry = it.pItem->pEntry08;
        ActionObj* pAction = pEntry->pAction08;
        if ((!in_pSet || Set_ContainsEntry(in_pSet, J5(pAction->u10))) &&
            ((pAction->uType14 & 0xff000) != 0x3000 || in_bFlag) &&
            (!in_pGameObj || in_pGameObj == pEntry->pGameObj34) &&
            J2(pAction->uType14) != 0x50100) {
            Thread_SubmitRequest(pAction->u10, pEntry, 0);
            it = m_list38.Erase(it);
        } else {
            ++it;
        }
    }

    return 1;
}
