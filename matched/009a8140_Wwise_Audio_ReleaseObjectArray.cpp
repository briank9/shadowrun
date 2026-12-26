// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009a8140
// STATUS: MATCH (COMPILER 1310)
// DOES: [Audio] Destroys a sound event and releases its actions.
// NAME: Wwise::Event_dtor
extern long g_poolId;
namespace AK { namespace MemoryMgr {
    int Free(long pool, void* p);
} }
struct Item {
    virtual void pad0();
    virtual void pad1();
    virtual void Release();
};
struct AkArray {
    int m_reserved;
    Item** m_first;
    Item** m_last;
    void Term() {
        if (m_first) {
            m_last = m_first;
            AK::MemoryMgr::Free(g_poolId, m_first);
            m_first = 0;
            m_last = 0;
            m_reserved = 0;
        }
    }
    ~AkArray() {
        Term();
    }
};
struct Base {
    virtual ~Base();
    char pad[0xc];
};
struct Derived : public Base {
    AkArray m_arr;
    virtual ~Derived();
};
Derived::~Derived() {
    for (Item** p = m_arr.m_first; p != m_arr.m_last; ++p) {
        (*p)->Release();
    }
    m_arr.m_last = m_arr.m_first;
}
