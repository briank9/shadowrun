// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys all fades of a list and frees the list.
// NAME: Wwise::TransitionMgr_DestroyList

extern long g_poolId;

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

struct Elem {
    virtual ~Elem();
    void Term();
    static void operator delete(void*) {}
};

struct ElemArray {
    unsigned int m_uReserved;
    Elem** m_pItems;
    Elem** m_pEnd;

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

struct Manager {
    unsigned char pad00[0x20];
    long m_poolId;

    void Array_DestroyAndFree(ElemArray* pArr);
};

// FUNCTION: 0099ff40
void Manager::Array_DestroyAndFree(ElemArray* pArr) {
    for (Elem** it = pArr->m_pItems; it != pArr->m_pEnd; ++it) {
        Elem* p = *it;
        p->Term();
        delete p;
        AK::MemoryMgr::Free(m_poolId, p);
    }
    pArr->Term();
}
