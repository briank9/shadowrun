// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys an action that plays a sound and goes on with others: signs off from its two fades, gives up the path and the continuation list.
// NAME: Wwise::PlayAndContinue_dtor
// FUNCTION: 0x009a8cb0

struct Mgr1 {
    void Remove(void* a, void* b);
};

struct Mgr2 {
    void Release(void* a);
};

struct Sub48 {
    void Term();
};

extern Mgr1* g_pMgr1;
extern Mgr2* g_pMgr2;

struct ComponentBase {
    virtual ~ComponentBase();
};

struct ComponentObj : public ComponentBase {
    unsigned char pad04[0x30];
    void* m_p34;
    void* m_p38;
    unsigned char m_flags3c;
    unsigned char pad3d[3];
    void* m_p40;
    int m_u44;
    Sub48* m_p48;
    unsigned char pad4c[0x58];
    void* m_pA4;

    virtual ~ComponentObj();
};

ComponentObj::~ComponentObj() {
    if (g_pMgr1) {
        if (m_p34 && m_pA4) {
            g_pMgr1->Remove(m_p34, m_pA4);
        }
        m_flags3c &= ~1;
        m_p34 = 0;

        if (m_p38 && m_pA4) {
            g_pMgr1->Remove(m_p38, m_pA4);
        }
        unsigned char f = (unsigned char)(m_flags3c & ~2);
        m_p38 = 0;
        m_flags3c = f;
    }
    if (m_p40) {
        g_pMgr2->Release(m_p40);
    }
    if (m_p48) {
        m_p48->Term();
        m_p48 = 0;
    }
}
