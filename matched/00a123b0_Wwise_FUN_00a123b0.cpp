// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Runs the peak limiter over a sound buffer and then brings the output volume to its set value, evenly when it has changed.
// NAME: Wwise::PeakLimiter_Execute
#include <xmmintrin.h>
#include <math.h>
#pragma intrinsic(fabs, pow)

struct FadeParams {
    int a[4];
    float fLevel;       // 0x10, in dB
    int b[1];
};
struct IParams {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void Lock();
    virtual void Unlock();
    int pad04[6];
    FadeParams m_params; // 0x1c
    __forceinline void GetParams(FadeParams& out) { Lock(); out = m_params; Unlock(); }
};

struct Filter {
    void* vtbl;
    IParams* m_pParams;                                 // 0x04
    int (Filter::*m_fpProcess)(void*, FadeParams*, int); // 0x08
    float m_fRampStep;                                  // 0x0c
    float m_fCurStep;                                   // 0x10
    float m_fCurGain;                                   // 0x14
    int m_iRampPos;                                     // 0x18
    int m_iRampLength;                                  // 0x1c

    void Vec_ScaleRows(void* buf);         // 0xa11380
    void Buffer_ApplyFadeRamp(void* buf);  // 0xa11440
    int Update(void* buf, int a2, int a3);
};

// FUNCTION: 00a123b0
int Filter::Update(void* buf, int a2, int a3) {
    _mm_setcsr(_mm_getcsr() | 0x8000);

    FadeParams params;
    m_pParams->GetParams(params);

    int res = (this->*m_fpProcess)(buf, &params, a3);

    float fDiff = powf(10.0f, params.fLevel * 0.05f) - m_fCurGain;
    m_iRampLength = (int)(fabs(fDiff) / m_fRampStep);
    if (m_iRampLength != 0) {
        m_iRampPos = 0;
        m_fCurStep = fDiff > 0.0f ? m_fRampStep : -m_fRampStep; Buffer_ApplyFadeRamp(buf);
    } else {
        Vec_ScaleRows(buf);
    }

    _mm_setcsr(_mm_getcsr() & ~0x8000);
    return res;
}
