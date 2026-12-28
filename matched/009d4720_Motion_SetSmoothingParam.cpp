// STATUS: MATCH
// FUNCTION: 009d4720
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Sets the pitch (from -2400 to 2400, 1200 per octave): works out the new reading speed and glides there over one frame.
// NAME: Wwise::Resampler_SetPitch
// COMPILER: 1310

#include <math.h>

extern void __cdecl fn_9d3c40();
extern void __cdecl fn_9d3eb0();
extern void __cdecl fn_9d3a90();
extern void __cdecl fn_9d3b40();
extern void __cdecl fn_9d41a0();
extern void __cdecl fn_9d43e0();

struct PitchState {
    unsigned char pad0[0x10];
    float m_fCur;
    float m_fTarget;
    float m_fStep;
    unsigned long m_uCount;
    float m_fPitch;
    unsigned char m_bFirst;
    unsigned char m_bDone;
};

struct Resampler {
    PitchState* m_pState;
    void (__cdecl *m_pFn)();
    float m_fRatio;
    float m_fCur;
    unsigned char pad10[8];
    unsigned long m_uChannels;

    void Motion_SetSmoothingParam(float fPitch);
};

void Resampler::Motion_SetSmoothingParam(float fPitch) {
    if (fPitch < -2400.0f) {
        fPitch = -2400.0f;
    } else if (fPitch > 2400.0f) {
        fPitch = 2400.0f;
    }

    if (m_pState->m_bFirst) {
        m_pState->m_fPitch = fPitch;
        m_pState->m_fCur = m_fRatio / (float)pow(2.0, (double)(fPitch * (-1.0f / 1200.0f)));
        m_pState->m_fTarget = m_pState->m_fCur;
        m_pState->m_fStep = 0.0f;
        m_pState->m_uCount = 0x400;
        m_pState->m_bFirst = 0;
        m_pState->m_bDone = 1;
    }

    m_fCur = m_pState->m_fCur;
    if (fPitch != m_pState->m_fPitch) {
        m_pState->m_bDone = 0;
        m_pState->m_fPitch = fPitch;
    }

    if (!m_pState->m_bDone) {
        m_pState->m_fTarget = m_fRatio / (float)pow(2.0, (double)(m_pState->m_fPitch * (-1.0f / 1200.0f)));
        m_pState->m_fStep = (m_pState->m_fTarget - m_pState->m_fCur) * (1.0f / 1024.0f);
        m_pState->m_uCount = 0;
        if (m_uChannels == 1) {
            m_pFn = fn_9d3c40;
        } else {
            m_pFn = fn_9d3eb0;
        }
    } else if (fabsf(m_fCur - 1.0f) < 0.00014436396f) {
        if (m_uChannels == 1) {
            m_pFn = fn_9d3a90;
        } else {
            m_pFn = fn_9d3b40;
        }
    } else {
        if (m_uChannels == 1) {
            m_pFn = fn_9d41a0;
        } else {
            m_pFn = fn_9d43e0;
        }
    }
}
