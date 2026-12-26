// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Runs the second reverb effect: takes over changed settings for the decay time and the filter, then calls the chosen function.
// NAME: Wwise::LiteReverb_Execute
// FUNCTION: 0x009f6d70

#include <xmmintrin.h>

extern float g_fAntiDenormal;

struct IReverbParams {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void Lock();
    virtual void Unlock();

    unsigned char pad04[0x2c];
    float m_fDecayTime;
    float m_fCutoff;

    __forceinline float GetDecayTime() {
        Lock();
        float f = m_fDecayTime;
        Unlock();
        return f;
    }

    __forceinline float GetCutoff() {
        Lock();
        float f = m_fCutoff;
        Unlock();
        return f;
    }
};

struct ReverbUnitA {
    void SetDecay(float fVal);
};

struct ReverbUnitB {
    void SetDecay(float fVal);
};

struct OnePoleLPF {
    unsigned long uSampleRate;
    unsigned long u04;
    float fB0;
    float fA1;
};

struct ReverbLiteFX {
    unsigned long u00;
    IReverbParams* m_pParams;
    ReverbUnitA* m_pUnitA;
    ReverbUnitB* m_pUnitB;
    OnePoleLPF* m_pFilters;
    unsigned char pad14[0x5c];
    float m_fPrevDecay;
    float m_fPrevCutoff;
    void (ReverbLiteFX::*m_fpProcess)(void* pBuf, void* pArg2);
    unsigned char pad7c[0x98];
    unsigned long m_uNumFilters;

    void Audio_UpdateFilterCoeffs(void* pBuf, void* pArg1, void* pArg2);
};

static __forceinline void RemoveDenormal(float& f) {
    float fAnti = g_fAntiDenormal;
    float fVal = f;
    fVal += fAnti;
    fVal -= fAnti;
    f = fVal;
}

void ReverbLiteFX::Audio_UpdateFilterCoeffs(void* pBuf, void* pArg1, void* pArg2) {
    float fDecay = m_pParams->GetDecayTime();

    if (fDecay != m_fPrevDecay) {
        if (m_pUnitA) {
            m_pUnitA->SetDecay(fDecay);
        } else {
            m_pUnitB->SetDecay(fDecay);
        }
        m_fPrevDecay = fDecay;
    }

    float fCutoff = m_pParams->GetCutoff();

    if (fCutoff != m_fPrevCutoff) {
        for (unsigned long i = 0; i < m_uNumFilters; ++i) {
            OnePoleLPF* pF = &m_pFilters[i];
            float fSR = (float)pF->uSampleRate;
            if (fCutoff < fSR * 0.5f) {
                float fTmp = 1.0f - (fCutoff * 2.0f) / fSR;
                pF->fA1 = fTmp * fTmp;
                pF->fB0 = 1.0f - pF->fA1;
                RemoveDenormal(pF->fB0);
                RemoveDenormal(pF->fA1);
            } else {
                pF->fB0 = 1.0f;
                pF->fA1 = 0.0f;
            }
        }
        m_fPrevCutoff = fCutoff;
    }

    _mm_setcsr(_mm_getcsr() | 0x8000);
    (this->*m_fpProcess)(pBuf, pArg2);
    _mm_setcsr(_mm_getcsr() & ~0x8000);
}
