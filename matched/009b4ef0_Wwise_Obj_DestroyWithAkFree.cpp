// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a sound object with children: frees the list, then the base part.
// NAME: Wwise::ParentNode_dtor_009b4ef0
namespace AK {
namespace MemoryMgr {
int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}
extern long g_poolId;

struct AkArray {
    unsigned int m_ulReserved;
    void* m_pItems;
    unsigned int m_uLength;
    ~AkArray() {
        if (m_pItems) {
            m_uLength = (unsigned int)m_pItems;
            AK::MemoryMgr::Free(g_poolId, m_pItems);
            m_pItems = 0;
            m_uLength = 0;
            m_ulReserved = 0;
        }
    }
};

struct Base1 {
    virtual void v0();
    char pad[0x18];
    ~Base1();
};

struct Base2 {
    virtual void b0();
};

struct Derived : Base1, Base2 {
    char pad20[0x44];
    AkArray m_arr;
    ~Derived();
};

// FUNCTION: 009b4ef0
Derived::~Derived() {
}
