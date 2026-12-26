// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00999e10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets up the manager of the sound banks: its lists, its file reader and its thread.
// NAME: Wwise::BankMgr_Init

extern long g_defaultPool;

struct SubPool1 {
    char pad[0x70];
    int Init(unsigned int a, unsigned int b, long pool);
};

struct SubObj {
    char pad[0x2c];
    int Init(void* pParent);
};

struct SubPool2 {
    int Init(unsigned int a, unsigned int b, long pool);
};

struct AllocObj {
    char pad00[0x1c];
    SubObj m_sub1c;
    SubPool1 m_pool48;
    int m_b8;
    int m_bc;
    int m_c0;
    int m_c4;
    int m_c8;
    int m_cc;
    int m_d0;
    long m_d4;
    int m_d8;
    int m_dc;
    SubPool2 m_poolE0;

    void Worker_StartThread();
    void Obj_InitAllocatorPool();
};

void AllocObj::Obj_InitAllocatorPool() {
    if (m_pool48.Init(10, 0xffffffff, g_defaultPool) == 1) {
        if (m_sub1c.Init(this) == 1) {
            if (m_poolE0.Init(10, 0xffffffff, g_defaultPool) == 1) {
                m_d4 = g_defaultPool;
                m_c4 = 0;
                m_cc = 0;
                m_c8 = -1;
                m_d0 = 0;
                m_c0 = 0;
                m_b8 = 0;
                m_bc = 0;
                Worker_StartThread();
            }
        }
    }
}
