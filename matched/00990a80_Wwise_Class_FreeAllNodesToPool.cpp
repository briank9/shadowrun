// STATUS: 22.5%
// FLAGS: /O1 /Gy /EHsc /arch:SSE2 /MD
// FUNCTION: 00990a80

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

    IteratorEx Erase(IteratorEx& in_rIter) {
        IteratorEx ret;
        ret.pPrevItem = in_rIter.pPrevItem;
        ret.pItem = in_rIter.pItem->pNext;

        if (in_rIter.pItem == m_pFirst) {
            m_pFirst = ret.pItem;
        } else {
            in_rIter.pPrevItem->pNext = in_rIter.pItem->pNext;
        }
        if (in_rIter.pItem == m_pLast) {
            m_pLast = in_rIter.pPrevItem;
        }
        in_rIter.pItem->pNext = m_pFree;
        m_pFree = in_rIter.pItem;
        --m_ulNumListItems;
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
            AK::MemoryMgr::Free(g_poolId, pObj);
            it = m_list.Erase(it);
        }
    }
}
