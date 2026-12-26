// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of the index of all sound objects: empty tables with their locks.
// NAME: Wwise::Index_ctor
// FUNCTION: 0x009a6e00

extern "C" {
    __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
}

struct SubCS {
    unsigned char m_cs[0x94];
    unsigned long m_u94;
    __forceinline SubCS() {
        InitializeCriticalSection(m_cs);
        m_u94 = 0;
    }
};

struct MgrObj {
    SubCS m_s0;
    SubCS m_s1;
    SubCS m_s2;
    SubCS m_s3;
    SubCS m_s4;
    unsigned long m_u2fc;
    unsigned long m_u300;
    unsigned long m_u304;
    unsigned long m_u308;
    unsigned long m_u30c;
    unsigned long m_u310;
    unsigned long m_u314;
    unsigned long m_u318;
    unsigned long m_u31c;
    unsigned long m_u320;
    unsigned long m_u324;

    virtual void V0();
    MgrObj();
};

MgrObj::MgrObj()
    : m_u2fc(0)
    , m_u300(0)
    , m_u304(0)
    , m_u308(0)
    , m_u30c(0)
    , m_u310(0)
    , m_u314(0)
    , m_u318(0)
    , m_u31c(0)
    , m_u320(0)
    , m_u324(1)
{
}
