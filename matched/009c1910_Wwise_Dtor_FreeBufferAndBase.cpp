// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c1910
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys an action of a sound event with a list of exceptions and frees the memory if asked to.
// NAME: Wwise::ActionExcept_ScalarDtor

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

extern long g_poolId;

struct Base {
    int pad[8];
    Base();
    virtual ~Base();
};

struct AkArray {
    unsigned int m_uReserved;
    void* m_pItems;
    void* m_pEnd;

    __forceinline ~AkArray() {
        if (m_pItems) {
            m_pEnd = m_pItems;
            AK::MemoryMgr::Free(g_poolId, m_pItems);
            m_pItems = 0;
            m_pEnd = 0;
            m_uReserved = 0;
        }
    }
};

struct Derived : Base {
    AkArray m_arr;

    Derived();
    __forceinline virtual ~Derived() {}
    static void operator delete(void* p, unsigned int sz);
};

Derived::Derived() {}
