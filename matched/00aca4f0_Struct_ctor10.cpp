// STATUS: 76.8% partial (82/82B; every instruction in place, only ecx and edx swapped)
// NOTE: no-code knob: PRI only puts a barrier behind a test; it makes no code of its own and fixes the order of the stores.
// FLAGS: /O2 /Gy

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct BigStruct {
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    float m_1c;
    unsigned int m_20;
    unsigned int m_24;
    unsigned int m_28;
    unsigned int m_2c;
    float m_30;

    BigStruct(unsigned int a0, unsigned int a1, unsigned int a2,
              unsigned int a3, unsigned int a4, unsigned int a5,
              unsigned int a6, unsigned int a7, float a8, float a9);
};

// FUNCTION: 00aca4f0
BigStruct::BigStruct(unsigned int a0, unsigned int a1, unsigned int a2,
                     unsigned int a3, unsigned int a4, unsigned int a5,
                     unsigned int a6, unsigned int a7, float a8, float a9) {
    m_1c = a9; m_04 = a4; m_30 = a8; m_10 = a5; m_14 = a6; m_18 = a7; m_24 = a0; m_00 = a3; unsigned t = a1; PRI(t) int q = 0; PRI(q) m_28 = t; m_08 = q; m_2c = a2; m_20 = q;
}
