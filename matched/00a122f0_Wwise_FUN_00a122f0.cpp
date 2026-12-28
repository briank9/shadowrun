// STATUS: MATCH
// FUNCTION: 00a122f0
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Fills the delay lines of the limiter with zeros and clears the measured levels.
// NAME: Wwise::PeakLimiter_Reset_00a122f0
// COMPILER: 1310

#include <string.h>

extern void FuncA11a50();

struct DelayLine {
    void* ptr;
    unsigned long u4;
    unsigned long u8;
};

struct FilterState {
    float f0;
    float f4;
    unsigned long u8;
};

struct ReverbFX {
    unsigned long m_0;
    unsigned long m_4;
    void (*m_8)();
    unsigned char pad_c[0x14];
    unsigned long m_20;
    unsigned long m_24;
    unsigned long m_28;
    unsigned long m_2c;
    unsigned long m_30;
    FilterState* m_34;
    DelayLine* m_38;
    unsigned char pad_3c[0x10];
    unsigned char m_4c;

    int Reset();
};

int ReverbFX::Reset() {
    if (m_38) {
        if (m_8 == &FuncA11a50) {
            memset(m_38[0].ptr, 0, m_30 * m_20 * sizeof(float));
        } else {
            for (unsigned long i = 0; i < m_20; ++i) {
                if (m_38[i].ptr) {
                    memset(m_38[i].ptr, 0, m_30 * sizeof(float));
                }
            }
        }
    }
    if (m_34) {
        for (unsigned long i = 0; i < m_2c; ++i) {
            m_34[i].f4 = 0.0f;
            m_34[i].f0 = 0.0f;
            m_34[i].u8 = 0;
        }
    }
    m_4c = 1;
    return 1;
}
