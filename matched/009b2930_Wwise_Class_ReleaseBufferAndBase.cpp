// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009b2930
// STATUS: MATCH (COMPILER 1310)
// DOES: [Audio] Destroys a sound object with children and frees the list of the children.
// NAME: Wwise::ParentNode_dtor
extern long g_poolId;
namespace AK { namespace MemoryMgr {
    int Free(long pool, void* p);
} }
struct AkArray {
    int m_reserved;
    int* m_first;
    int* m_last;
    ~AkArray() {
        if (m_first) {
            m_last = m_first;
            AK::MemoryMgr::Free(g_poolId, m_first);
            m_first = 0;
            m_last = 0;
            m_reserved = 0;
        }
    }
};
struct Base1 {
    virtual ~Base1();
    char pad[0x18];
};
struct Base2 {
    virtual void Dummy() = 0;
};
struct Derived : public Base1, public Base2 {
    char pad2[0x80];
    AkArray m_arr;
    virtual ~Derived();
    virtual void Dummy();
};
Derived::~Derived() {
}
