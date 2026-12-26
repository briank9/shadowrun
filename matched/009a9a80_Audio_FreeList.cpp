// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells the switch containers in a continuation list that this playback is over, and empties the list.
// NAME: Wwise::ContinuationList_Clear
// FUNCTION: 009a9a80

extern long g_DefaultPoolId;
extern "C" int __cdecl AK_Free(long poolId, void* p);

struct RefObj {
    virtual void v0();
    virtual void Release();
};

struct Sub0c {
    void Fn(unsigned int u);
};

struct Elem20 {
    int f00;
    RefObj* pRef04;
    int f08;
    Sub0c* pSub0c;
    unsigned int u10;
};

struct ElemArray {
    unsigned int m_uReserved;
    Elem20* m_pItems;
    Elem20* m_pEnd;

    struct Iterator {
        Elem20* pItem;
        __forceinline Iterator& operator++() { ++pItem; return *this; }
        __forceinline bool operator!=(const Iterator& in_rOp) const { return pItem != in_rOp.pItem; }
    };

    __forceinline Iterator Begin() {
        Iterator it;
        it.pItem = m_pItems;
        return it;
    }

    __forceinline Iterator End() {
        Iterator it;
        it.pItem = m_pEnd;
        return it;
    }

    __forceinline void Term() {
        if (m_pItems) {
            Elem20* it = m_pItems;
            Elem20* end = m_pEnd;
            for (; it != end; ++it) {
                if (it->pRef04)
                    it->pRef04->Release();
            }
            m_pEnd = m_pItems;
            AK_Free(g_DefaultPoolId, m_pItems);
            m_pItems = 0;
            m_pEnd = 0;
            m_uReserved = 0;
        }
    }
};

struct HostObj {
    int pad00;
    ElemArray m_arr;

    void FreeList();
};

void HostObj::FreeList() {
    for (ElemArray::Iterator it = m_arr.Begin(); it != m_arr.End(); ++it) {
        if (it.pItem->pSub0c && it.pItem->u10) {
            it.pItem->pSub0c->Fn(it.pItem->u10);
        }
    }
    m_arr.Term();
}
