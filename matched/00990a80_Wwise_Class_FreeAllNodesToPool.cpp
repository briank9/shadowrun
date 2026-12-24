// STATUS: 92.7% all registers right; left: two stores of the free list and the count are later in the original
// DOES: [Audio] Empties the audio manager's list at 0x38: reports each entry, releases what it refers to, frees it and moves the list node to the free list.
// NOTE: PRI (an if with an empty barrier in both branches) is a no-code knob that sets the register priority; not from the original.
// FUNCTION: 00990a80
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
namespace AK {
namespace MemoryMgr {
int __cdecl Free(long poolId, void* pMem);
}
}

extern long g_poolId;

struct Reg {
    void Unregister(unsigned long id);
};

extern Reg* g_pReg;

struct Sub4 {
    virtual void V0(int);
};

struct RefObj {
    virtual void V0();
    virtual void V4();
    virtual void Release();
};

struct AudioObj {
    unsigned long m_0;
    Sub4 m_sub4;
    RefObj* m_8;
    unsigned char padC[0x1c];
    unsigned long m_28;
};

struct ListItem {
    ListItem* pNext;
    unsigned long pad;
    AudioObj* item;
};

struct AkList {
    ListItem* m_pFirst;
    ListItem* m_pLast;
    ListItem* m_pFree;
    unsigned long m_ulNumListItems;
    unsigned long m_ulMaxNumListItems;

    struct Iterator {
        ListItem* pItem;
        AudioObj* operator*() { return pItem->item; }
        bool operator!=(const Iterator& o) const { return pItem != o.pItem; }
    };

    struct IteratorEx : public Iterator {
        ListItem* pPrevItem;
    };

    IteratorEx BeginEx() {
        IteratorEx it;
        it.pItem = m_pFirst;
        it.pPrevItem = 0;
        return it;
    }

    Iterator End() {
        Iterator it;
        it.pItem = 0;
        return it;
    }

    void RemoveItem(ListItem* pItem, ListItem* pPrev) {
        if (pItem == m_pFirst) m_pFirst = pItem->pNext; else pPrev->pNext = pItem->pNext;
        if (pItem == m_pLast) m_pLast = pPrev;
        pItem->pNext = m_pFree;
        m_pFree = pItem;
        --m_ulNumListItems;
    }
    IteratorEx Erase(const IteratorEx& in_rIter) {
        IteratorEx ret;
        ret.pItem = in_rIter.pItem->pNext;
        ret.pPrevItem = in_rIter.pPrevItem;
        RemoveItem(in_rIter.pItem, in_rIter.pPrevItem);
        return ret;
    }
};

struct AudioMgr {
    unsigned char pad0[0x38];
    AkList m_list;

    void Dispatch(AudioObj* pObj, int a, int b);
    void Class_FreeAllNodesToPool();
};

void AudioMgr::Class_FreeAllNodesToPool() {
    if (m_list.m_ulMaxNumListItems > 0) {
        AkList::IteratorEx it = m_list.BeginEx();
        while (it != m_list.End()) {
            AudioObj* pObj = *it;
            
            Dispatch(pObj, 0xd, 0);
            g_pReg->Unregister(pObj->m_28);
            pObj->m_8->Release();
            pObj->m_sub4.V0(1);
            PRI(pObj)
            AK::MemoryMgr::Free(g_poolId, pObj);
            
            it = m_list.Erase(it);
            PRI(this)
        }
    }
}
