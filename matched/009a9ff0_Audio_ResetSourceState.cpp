// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes a sound source play data in memory: frees the old data and stores address, size and format.
// NAME: Wwise::Source_SetMemory
// FUNCTION: 009a9ff0

extern long g_DefaultPoolId;
extern "C" int __cdecl AK_Free(long poolId, void* p);
extern int g_alloc;

struct ISource {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Release(void* pAlloc);
};

struct SourceState {
    int pad00;
    void* m_p04;
    unsigned int m_u08;
    unsigned int m_u0c;
    unsigned int m_u10;
    unsigned int m_u14;
    unsigned int m_u18;
    unsigned int m_type : 5;
    unsigned int m_bit5 : 1;
    unsigned int m_bit6 : 1;
    unsigned int m_rest : 25;
    unsigned int m_u20;
    unsigned int m_u24;

    void Reset(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5);
};

void SourceState::Reset(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5) {
    m_u20 = a4;
    m_u24 = a5;
    if (m_p04) {
        switch (m_type) {
        case 1:
            AK_Free(g_DefaultPoolId, m_p04);
            break;
        case 2:
            ((ISource*)m_p04)->Release(&g_alloc);
            break;
        case 3:
            AK_Free(g_DefaultPoolId, m_p04);
            break;
        }
    }
    m_u10 = a2;
    m_u14 = a3;
    m_u0c = a1;
    m_p04 = 0;
    m_u08 = 0;
    m_type = 3;
    m_bit6 = 0;
    m_u18 = (unsigned int)-1;
}
