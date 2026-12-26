// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys all streams of an input device and empties the list.
// NAME: Wwise::Device_DestroyAllStreams

extern long g_poolId;

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

struct Elem {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
};

struct ElemArray {
    unsigned int m_uReserved;
    Elem** m_pItems;
    Elem** m_pEnd;

    struct Iterator {
        Elem** pItem;
        __forceinline bool operator!=(const Iterator& r) const { return pItem != r.pItem; }
        __forceinline Elem*& operator*() { return *pItem; }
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

    __forceinline Iterator Erase(Iterator& it) {
        Elem** pLast = m_pEnd - 1;
        Elem** pCur = it.pItem;
        while (pCur < pLast) {
            *pCur = *(pCur + 1);
            ++pCur;
        }
        --m_pEnd;
        return it;
    }

    __forceinline void Term() {
        if (m_pItems) {
            m_pEnd = m_pItems;
            AK::MemoryMgr::Free(g_poolId, m_pItems);
            m_pItems = 0;
            m_pEnd = 0;
            m_uReserved = 0;
        }
    }
};

struct Pool {
    unsigned char pad00[0x40];
    ElemArray m_arr;

    void Pool_DestroyAndFreeElements();
};

// FUNCTION: 009dcb50
void Pool::Pool_DestroyAndFreeElements() {
    ElemArray::Iterator it = m_arr.Begin();
    while (it != m_arr.End()) {
        (*it)->vf14();
        it = m_arr.Erase(it);
    }
    m_arr.Term();
}
