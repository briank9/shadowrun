// STATUS: 93.1% exact length (1313 B), with the approved Wwise rounding helper RoundSub (docs/INLINE_ASM.md); no filler. Gain applied as g * (s * e) (mulss straight from memory), ReadTable result and first filter output in named t/t1. Left: filter 1 sum order (x1*b1/x2*b2, y1*a1/y2*a2), filter 3 factor order, Tick in xmm3 instead of xmm1
// NAME: Wwise::ToneSource::WaveSweepLog
// DOES: [Audio] Renders the test tone for a table wave with a logarithmic frequency sweep: reads the sweep offsets and gain, then per sample steps the 4x oversampled wave table, runs three low-pass filters and applies the envelope and gain ramp.
// FUNCTION: 0x00a102a0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <math.h>

struct IToneParams {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void Lock();
    virtual void Unlock();
    unsigned char pad04[0x18];
    float m_fGainDb;             // +0x1c
    float m_fStartOffset;        // +0x20
    float m_fStopOffset;         // +0x24
    __forceinline float GetStartOffset() { Lock(); float f = m_fStartOffset; Unlock(); return f; }
    __forceinline float GetStopOffset() { Lock(); float f = m_fStopOffset; Unlock(); return f; }
    __forceinline float GetGain() { Lock(); float f = m_fGainDb; Unlock(); return powf(10.0f, f * 0.05f); }
};

struct ToneBiquad {
    float b0, b1, b2, a1, a2;
    float x1, x2, y1, y2;
    __forceinline float Process(float in) {
        float fb = b0 * in + b1 * x1 + b2 * x2;
        float fa = a1 * y1 + a2 * y2;
        float y = fb - fa;
        x2 = x1; x1 = in;
        y2 = y1; y1 = y;
        return y;
    }
};

struct ToneRamp {
    float m_fRate;       // +0x00
    float m_fInc;        // +0x04
    float m_fTarget;     // +0x08
    float m_fCurrent;    // +0x0c
    unsigned int m_uStep;      // +0x10
    unsigned int m_uNumSteps;  // +0x14
    __forceinline void SetTarget(float fTarget) {
        m_fTarget = fTarget;
        float fDiff = fTarget - m_fCurrent;
        m_uStep = 0;
        m_uNumSteps = (unsigned int)(fabsf(fDiff) / m_fRate);
        m_fInc = (fDiff > 0.0f) ? m_fRate : -m_fRate;
    }
    __forceinline float Tick() {
        if (m_uStep >= m_uNumSteps) {
            m_fCurrent = m_fTarget;
        } else {
            m_uStep++;
            m_fCurrent += m_fInc;
        }
        return m_fCurrent;
    }
};

#ifdef PLAIN_CPP // the same rounding in plain C++, for builds that need not match the exe (docs/INLINE_ASM.md)
#include <math.h>
static __forceinline int RoundSub(float r)
{
    double t = (double)r - 0.5, n = floor(t);
    if (t - n > 0.5 || (t - n == 0.5 && ((int)n & 1))) n += 1.0; // halves go to the even number, like the FPU
    return (int)n;
}
#else
static const float g_fHalf = 0.5f;
static __forceinline int RoundSub(float r)
{
    int i;
    // INLINE ASM: Wwise rounding
    __asm {
        fld r
        fsub g_fHalf
        fistp i
    }
    return i;
}
#endif

struct ToneSource {
    void* m_vtbl;
    unsigned int m_uSampleRate;     // +0x04
    short m_sNumLoops;              // +0x08
    unsigned char pad0a[0x02];
    unsigned int m_uFramesDone;     // +0x0c
    unsigned int m_uSamplePos;      // +0x10
    unsigned int m_uTotalSamples;   // +0x14
    unsigned int m_uIterSamples;    // +0x18
    unsigned int m_uPhase;          // +0x1c
    float m_fFrac;                  // +0x20
    float m_fPhaseInc;              // +0x24
    float m_fStartFreq;             // +0x28
    float m_fMaxFreq;               // +0x2c
    float m_fStopFreq;              // +0x30
    float m_fSweepK;                // +0x34
    bool m_bFinite;                 // +0x38
    unsigned int m_uPinkMask;       // +0x3c
    unsigned int m_uPinkIndex;      // +0x40
    float m_fPinkSum;               // +0x44
    unsigned int m_uPinkSeed;       // +0x48
    float m_fPinkScale;             // +0x4c
    float m_fOverSampleRate;        // +0x50
    float m_fEnvInc[4];             // +0x54
    unsigned short m_uEnvStage;     // +0x64
    unsigned int m_uEnvDur[4];      // +0x68
    unsigned int m_uEnvCount;       // +0x78
    float m_fEnvCurrent;            // +0x7c
    void* m_fpExecute;              // +0x80
    float* m_pWaveTable;            // +0x84
    float* m_pPinkRows;             // +0x88
    unsigned char m_Params[0x38];   // +0x8c
    ToneBiquad m_Filters[3];        // +0xc4
    IToneParams* m_pParams;         // +0x130
    void* m_pContext;               // +0x134
    ToneRamp m_GainRamp;            // +0x138

    __forceinline float ProcessEnv() {
        if (m_uEnvCount >= m_uEnvDur[m_uEnvStage]) {
            m_uEnvCount = 0;
            m_uEnvStage++;
        }
        m_fEnvCurrent += m_fEnvInc[m_uEnvStage];
        m_uEnvCount++;
        return m_fEnvCurrent;
    }
    __forceinline float ClampFreq(float f) {
        if (f < 20.0f) f = 20.0f;
        else if (f >= m_fMaxFreq) f = m_fMaxFreq - 1.0f;
        return f;
    }
    __forceinline float ReadTable(unsigned int uInt, float fFracInc) {
        unsigned int idx = m_uPhase;
        unsigned int i = idx & 0x1ff;
        float s0 = m_pWaveTable[i];
        ++i;
        i &= 0x1ff;
        float s1 = m_pWaveTable[i];
        float s = (s1 - s0) * m_fFrac + s0;
        float fr = m_fFrac + fFracInc;
        m_uPhase = idx + uInt;
        m_fFrac = fr;
        if (fr > 1.0f) {
            m_uPhase++;
            m_fFrac = fr - 1.0f;
        }
        m_uPhase &= 0x1ff;
        return s;
    }

    void WaveSweepLin(float* pBuf, unsigned int uFrames);  // 00a0fde0
    void WaveSweepLog(float* pBuf, unsigned int uFrames);  // 00a102a0
};

void ToneSource::WaveSweepLog(float* pBuf, unsigned int uFrames) {
    float fStart = m_pParams->GetStartOffset();
    float fStop = m_pParams->GetStopOffset();
    m_GainRamp.SetTarget(m_pParams->GetGain());
    fStart += m_fStartFreq;
    fStop += m_fStopFreq;
    if (fStart < 20.0f) fStart = 20.0f;
    else if (fStart >= m_fMaxFreq) fStart = m_fMaxFreq - 1.0f;
    if (fStop < 20.0f) fStop = 20.0f;
    else if (fStop >= m_fMaxFreq) fStop = m_fMaxFreq - 1.0f;
    bool bDown;
    if (fStart >= fStop) {
        bDown = true;
        m_fSweepK = (fStop - fStart) / sqrtf(m_uIterSamples * 4.0f);
    } else {
        bDown = false;
        float fLen = m_uIterSamples * 4.0f;
        m_fSweepK = (fStop - fStart) / (fLen * fLen);
    }
    if (uFrames != 0) {
        unsigned int n = uFrames;
        do {
            float fPos = (float)(m_uSamplePos * 4);
            float fFreq;
            if (bDown) fFreq = sqrtf(fPos) * m_fSweepK + fStart;
            else fFreq = m_fSweepK * (fPos * fPos) + fStart;
            m_fPhaseInc = (fFreq * 512.0f) / m_fOverSampleRate;
            unsigned int uInt = RoundSub(m_fPhaseInc);
            float fFracInc = m_fPhaseInc - (float)uInt;
            float s;
            int k = 4;
            do {
                float t = ReadTable(uInt, fFracInc);
                ToneBiquad* f = m_Filters;
                float t1 = f[0].Process(t);
                s = f[1].Process(t1);
                s = f[2].Process(s);
            } while (--k);
            float e = ProcessEnv();
            float g = m_GainRamp.Tick();
            *pBuf++ = g * (s * e);
            if (++m_uSamplePos >= m_uIterSamples) {
                m_uSamplePos = 0;
                m_uEnvStage = 0;
                m_uEnvCount = 0;
            }
        } while (--n);
    }
    m_uFramesDone += uFrames;
}
