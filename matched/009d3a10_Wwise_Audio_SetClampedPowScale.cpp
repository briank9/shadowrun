// STATUS: 23.6%
// FUNCTION: 009d3a10
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE2
extern "C" double __cdecl pow(double, double);
struct Inner {
    char pad_0[0x10];
    float f10;
    float f14;
    char pad_18[0x8];
    float f20;
    unsigned char f24 : 1;
    unsigned char f25;
};
struct AudioObj {
    Inner* m_pInner;
    int pad_4;
    float m_fBase;
    float m_fCached;
    void SetClampedPowScale(float val);
};
void AudioObj::SetClampedPowScale(float val) {
    if (m_pInner->f24 || val != m_pInner->f20) {
        if (val < -2400.0f) val = -2400.0f;
        else if (val > 2400.0f) val = 2400.0f;
        m_pInner->f20 = val;
        float ratio = (float)pow(2.0, val * (-1.0f / 1200.0f));
        m_pInner->f10 = m_fBase / ratio;
        m_pInner->f14 = m_pInner->f10;
        m_pInner->f25 = 1;
        m_fCached = m_pInner->f10;
    }
}
