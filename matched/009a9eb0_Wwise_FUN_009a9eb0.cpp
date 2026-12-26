// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes a sound source play a file given by name: frees the old data, then stores a copy of the name and the numbers of the source.
// NAME: Wwise::Source_SetFileName_009a9eb0
// FUNCTION: 0x009a9eb0

extern long g_DefaultPoolId;
extern void* g_Alloc;

extern "C" {
    __declspec(dllimport) unsigned int __cdecl wcslen(const unsigned short* s);
    void* AK_Malloc(long poolId, unsigned long size);
    void AK_Free(long poolId, void* p);
}

#pragma intrinsic(memcpy)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);

struct IStream {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Term(void* pAlloc);
};

class SoundSrc {
public:
    unsigned long m_u00;
    void* m_p04;
    unsigned long m_u08;
    unsigned long m_u0c;
    unsigned long m_u10;
    unsigned long m_u14;
    unsigned long m_u18;
    unsigned long m_type : 5;
    unsigned long m_b5 : 1;
    unsigned long m_b6 : 1;
    unsigned long m_u20;
    unsigned long m_u24;

    void Wwise_FUN_009a9eb0(unsigned long a0, const unsigned short* pszName, unsigned long a2, unsigned long a3);
};

void SoundSrc::Wwise_FUN_009a9eb0(unsigned long a0, const unsigned short* pszName, unsigned long a2, unsigned long a3) {
    m_u20 = a2;
    m_u24 = a3;
    if (m_p04 != 0) {
        switch (m_type) {
        case 1:
            AK_Free(g_DefaultPoolId, m_p04);
            break;
        case 2:
            ((IStream*)m_p04)->Term(&g_Alloc);
            break;
        case 3:
            AK_Free(g_DefaultPoolId, m_p04);
            break;
        }
    }
    m_u10 = 0;
    m_u14 = 0;
    m_u0c = a0;
    m_p04 = 0;
    m_u08 = 0;
    m_type = 1;
    m_b6 = 0;
    m_u18 = (unsigned long)-1;
    if (pszName != 0) {
        unsigned long uSize = (wcslen(pszName) + 1) * 2;
        m_p04 = AK_Malloc(g_DefaultPoolId, uSize);
        if (m_p04 != 0) {
            memcpy(m_p04, pszName, uSize);
            m_u08 = uSize;
        }
    }
}
