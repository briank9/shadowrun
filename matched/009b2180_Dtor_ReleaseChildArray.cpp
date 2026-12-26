// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a layer container: switches its layers off and gives them up, then destroys the base part.
// NAME: Wwise::LayerCntr_dtor
// FUNCTION: 009b2180 ??1DerivedObj@@QAE@XZ

extern long g_PoolId;
extern "C" int __cdecl AK_Free(long poolId, void* p);

struct ChildObj {
    virtual void v0();
    virtual void v1();
    virtual void Release();
    void SetParent(void* p);
};

struct ChildArray {
    unsigned int m_uReserved;
    ChildObj** m_pItems;
    ChildObj** m_pEnd;

    __forceinline void Term() {
        if (m_pItems) {
            m_pEnd = m_pItems;
            AK_Free(g_PoolId, m_pItems);
            m_pItems = 0;
            m_pEnd = 0;
            m_uReserved = 0;
        }
    }
};

struct Base1 {
    virtual void v0();
    ~Base1();
    char pad04[0x18];
};

struct Base2 {
    virtual void v2();
    char pad04[0x8c];
};

struct DerivedObj : Base1, Base2 {
    ChildArray m_children;
    ~DerivedObj();
};

DerivedObj::~DerivedObj() {
    ChildObj** it = m_children.m_pItems;
    ChildObj** end = m_children.m_pEnd;
    for (; it != end; ++it) {
        (*it)->SetParent(0);
        (*it)->Release();
    }
    m_children.Term();
}
