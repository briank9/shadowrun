// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the values that a sound object keeps for one game object: marks its five running fades as finished.
// NAME: Wwise::ObjectData_dtor
// FUNCTION: 0x009c6190

struct Mgr {
    void Release(void*);
};

extern Mgr* g_pMgr;

struct Base0 {
    virtual void V0();
};

struct Base1 {
    virtual ~Base1() {}
};

struct FiveMemberObj : public Base0, public Base1 {
    int m_u08;
    int m_u0c;
    void* m_p10;
    void* m_p14;
    void* m_p18;
    void* m_p1c;
    void* m_p20;

    virtual ~FiveMemberObj();
};

FiveMemberObj::~FiveMemberObj() {
    if (m_p10) {
        g_pMgr->Release(m_p10);
        m_p10 = 0;
    }
    if (m_p14) {
        g_pMgr->Release(m_p14);
        m_p14 = 0;
    }
    if (m_p18) {
        g_pMgr->Release(m_p18);
        m_p18 = 0;
    }
    if (m_p1c) {
        g_pMgr->Release(m_p1c);
        m_p1c = 0;
    }
    if (m_p20) {
        g_pMgr->Release(m_p20);
        m_p20 = 0;
    }
}
