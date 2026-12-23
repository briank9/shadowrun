// STATUS: MATCH
// NOTE: the _ReadWriteBarrier keeps the two filter memory stores ahead of the loop count load.
// DOES: [Audio] Clears the filter memories and delay buffers of a sound effect.
// FLAGS: /O2 /Gy /arch:SSE
// COMPILER: 1310
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Sub8 {
    void Reset();
};
struct SubC {
    void Reset();
};
struct Buf10 {
    unsigned long m_0;
    float m_4;
    unsigned long m_8;
    unsigned long m_c;
};
struct Buf24 {
    unsigned long m_uCount;
    float* m_pData;
    unsigned long m_8;
    unsigned long m_c;
};
struct Buf2C {
    unsigned char pad0[0x14];
    unsigned long m_uCount;
    float* m_pData;
    unsigned char pad1c[0x20];
};
struct EffectObj {
    unsigned char pad0[0x8];
    Sub8* m_p8;
    SubC* m_pC;
    Buf10* m_p10;
    unsigned long m_14;
    float m_f18;
    float m_f1c;
    unsigned long m_20;
    Buf24* m_p24;
    Buf24* m_p28;
    Buf2C* m_p2c;
    unsigned char pad30[0xe0];
    unsigned long m_u110;
    unsigned long m_u114;
    int Reset();
};
// FUNCTION: 009f6c50
int EffectObj::Reset() {
    if (m_p8) {
        m_p8->Reset();
    } else if (m_pC) {
        m_pC->Reset();
    }
    for (unsigned long i = 0; i < m_u110; ++i) {
        if (m_p2c && m_p2c[i].m_pData) {
            memset(m_p2c[i].m_pData, 0, m_p2c[i].m_uCount * sizeof(float));
        }
        if (m_p28 && m_p28[i].m_pData) {
            memset(m_p28[i].m_pData, 0, m_p28[i].m_uCount * sizeof(float));
        }
        if (m_p24 && m_p24[i].m_pData) {
            memset(m_p24[i].m_pData, 0, m_p24[i].m_uCount * sizeof(float));
        }
    }
    m_f18 = 0.0f;
    m_f1c = 0.0f;
    _ReadWriteBarrier();
    for (unsigned long j = 0; j < m_u114; ++j) {
        Buf10& q = m_p10[j]; q.m_4 = 0.0f;
    }
    return 1;
}
