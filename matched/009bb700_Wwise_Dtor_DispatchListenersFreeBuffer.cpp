// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009bb700
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a game object of the sound engine and lets all sound objects forget it.
// NAME: Wwise::GameObj_dtor

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

extern long g_poolId;

struct Base {
    virtual ~Base() {}
};

struct Sub1 {
    char pad[0x7c];
    void Term();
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
    Sub1 m_sub1;
    AkArray m_arr;

    void Dispatch();
    virtual ~Derived();
};

Derived::~Derived() {
    Dispatch();
    m_sub1.Term();
}
