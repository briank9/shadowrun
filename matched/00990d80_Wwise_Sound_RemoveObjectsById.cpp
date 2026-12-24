// STATUS: MATCH (iterator increment through a node copy, plus one filler barrier per loop)
// COMPILER: 1310
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// FLAGS: /O2 /Gy

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

struct ActionBase {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
};

struct SubVtable {
    virtual void Vf00(unsigned int in_uFlags);
};

struct SoundEntry {
    unsigned int u00;
    SubVtable m_sub04;
    ActionBase* pAction08;
    unsigned char pad0c[0x1c];
    unsigned int uId28;
};

struct ListNode {
    ListNode* pNext;
    unsigned int pad04;
    SoundEntry* pEntry08;
};

struct AkList2 {
    struct IteratorEx {
        ListNode* pItem;
        ListNode* pPrev;

        SoundEntry* operator*() const { return pItem->pEntry08; }
        IteratorEx& operator++() {
            ListNode* p = pItem; pItem = p->pNext; pPrev = p;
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

    void RemoveItem(ListNode* in_pItem, ListNode* in_pPrev) {
        if (in_pItem == m_pFirst) {
            m_pFirst = in_pItem->pNext;
        } else {
            in_pPrev->pNext = in_pItem->pNext;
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
        ret.pItem = in_rIter.pItem->pNext;
        ret.pPrev = in_rIter.pPrev;
        RemoveItem(in_rIter.pItem, in_rIter.pPrev);
        return ret;
    }
};

struct Registry {
    void Unregister(unsigned int in_uId);
};

extern Registry* g_pRegistry;
extern long g_poolId;

struct SoundMgr {
    unsigned char pad00[0x38];
    AkList2 m_list38;
    unsigned char pad48[0x10];
    AkList2 m_list58;

    void Event_DispatchWithArgs(SoundEntry* in_pEntry, unsigned int in_uType, unsigned int in_uFlag);
    void Sound_RemoveObjectsById(unsigned int in_uId);
};

// FUNCTION: 00990d80
void SoundMgr::Sound_RemoveObjectsById(unsigned int in_uId) {
    AkList2::IteratorEx it = m_list38.BeginEx();
    while (it.pItem) {
        SoundEntry* pEntry = it.pItem->pEntry08;
        if (pEntry->uId28 == in_uId) {
            Event_DispatchWithArgs(pEntry, 0xd, 0);
            g_pRegistry->Unregister(pEntry->uId28);
            pEntry->pAction08->Vf08();
            pEntry->m_sub04.Vf00(1);
            if ((int)pEntry > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: keeps the iterator in ebx and pEntry in edi
            AK::MemoryMgr::Free(g_poolId, pEntry);
            it = m_list38.Erase(it);
        } else {
            ++it;
        }
    }

    AkList2::IteratorEx it2 = m_list58.BeginEx();
    while (it2.pItem) {
        SoundEntry* pEntry = it2.pItem->pEntry08;
        if (pEntry->uId28 == in_uId) {
            Event_DispatchWithArgs(pEntry, 0xd, 1);
            g_pRegistry->Unregister(pEntry->uId28);
            pEntry->pAction08->Vf08();
            pEntry->m_sub04.Vf00(1);
            if ((int)pEntry > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: keeps the iterator in ebx and pEntry in edi
            AK::MemoryMgr::Free(g_poolId, pEntry);
            it2 = m_list58.Erase(it2);
        } else {
            ++it2;
        }
    }
}
// DOES: [Audio] Removes all delayed sound actions with the given id from the two waiting lists of the audio manager: reports each one as aborted, releases it and frees its memory.
