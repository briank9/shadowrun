// STATUS: 31.8% (open: the float to int rounding, see NOTE, and register numbers and scheduling around it; the rest has the same shape)
// DOES: [Audio] Tone generator with a fixed frequency: like 00a0f320, but renders four table reads per output sample (oversampling) through three biquad filters.
// FUNCTION: 00a0f9b0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <math.h>
#include <xmmintrin.h>

// NOTE: the original rounds with fistp, which cl 13.10 with /arch:SSE only emits from inline assembly; the helper below uses the magic number addition with the same rounding (nearest) instead.
static __forceinline int RoundSub(float f) { union { double f; int i; } u; u.f = (double)(f - 0.5f) + 6755399441055744.0; return u.i; }

struct IToneGenParams {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void Lock() = 0;
    virtual void Unlock() = 0;
    unsigned char pad0[0x18];
    float fGainDb;          // 0x1c
    float fStartFreqRand;   // 0x20
    float fStopFreqRand;    // 0x24
    __forceinline float GetGain() { Lock(); float f = fGainDb; Unlock(); return f; }
    __forceinline float GetStart() { Lock(); float f = fStartFreqRand; Unlock(); return f; }
    __forceinline float GetStop() { Lock(); float f = fStopFreqRand; Unlock(); return f; }
};

struct Biquad {
    float b0, b1, b2, a1, a2;
    float x1, x2, y1, y2;
    __forceinline float Tick(float x) {
        float dd = y1 * a1 + y2 * a2;
        float y = x * b0 + x1 * b1 + x2 * b2 - dd;
        x2 = x1;
        x1 = x;
        y2 = y1;
        y1 = y;
        return y;
    }
};

struct ToneGen {
    unsigned int pad0;
    unsigned int m_uSampleRate;    // 0x04
    unsigned int pad8;
    unsigned int m_uTotalSamples;  // 0x0c
    unsigned int m_uCurSample;     // 0x10
    unsigned int pad14;
    unsigned int m_uSweepSamples;  // 0x18
    unsigned int m_uTableIdx;      // 0x1c
    float m_fPhaseFrac;            // 0x20
    float m_fPhaseInc;             // 0x24
    float m_fStartFreq;            // 0x28
    float m_fMaxFreq;              // 0x2c
    float m_fStopFreq;             // 0x30
    float m_fSweepFactor;          // 0x34
    unsigned char pad38[0x18];
    float m_fSampleRate;           // 0x50
    float m_fEnvInc[4];            // 0x54
    unsigned short m_uEnvStage;    // 0x64
    unsigned short pad66;
    unsigned int m_uEnvDur[4];     // 0x68
    unsigned int m_uEnvCur;        // 0x78
    float m_fEnvGain;              // 0x7c
    unsigned int pad80;
    float* m_pWaveTable;           // 0x84
    unsigned char pad88[0x3c];
    Biquad m_Filter[3];            // 0xc4
    IToneGenParams* m_pParams;     // 0x130
    unsigned int pad134;
    float m_fRampStep;             // 0x138
    float m_fRampInc;              // 0x13c
    float m_fTargetGain;           // 0x140
    float m_fCurGain;              // 0x144
    unsigned int m_uRampCur;       // 0x148
    unsigned int m_uRampLen;       // 0x14c

    __forceinline float ReadTable() {
        unsigned int i = m_uTableIdx & 0x1ff;
        float s0 = m_pWaveTable[i];
        i = (i + 1) & 0x1ff;
        float s1 = m_pWaveTable[i];
        return (s1 - s0) * m_fPhaseFrac + s0;
    }
    void ProcessFixed(float* out_pBuf, unsigned int in_uFrames);
};

void ToneGen::ProcessFixed(float* out_pBuf, unsigned int in_uFrames) {
    float fFreqRand = m_pParams->GetStart();
    m_pParams->GetStop();
    float fGainDb = m_pParams->GetGain();
    m_fTargetGain = (float)pow(10.0, (double)(fGainDb * 0.05f));
    float fDiff = m_fTargetGain - m_fCurGain;
    m_uRampCur = 0; m_uRampLen = (unsigned int)(fabsf(fDiff) / m_fRampStep);
    m_fRampInc = fDiff > 0.0f ? m_fRampStep : -m_fRampStep;

    float fFreq = m_fStartFreq + fFreqRand;
    if (fFreq < 20.0f)
        fFreq = 20.0f;
    else if (fFreq >= m_fMaxFreq)
        fFreq = m_fMaxFreq - 1.0f;
    m_fPhaseInc = fFreq * 512.0f / m_fSampleRate; int iStep = RoundSub(m_fPhaseInc); float fFrac = m_fPhaseInc - (float)(unsigned int)iStep;

    for (unsigned int i = in_uFrames; i != 0; --i) {
        float fSample;
        for (int j = 0; j < 4; ++j) {
            fSample = ReadTable();
            m_uTableIdx += iStep; m_fPhaseFrac += fFrac;
            if (m_fPhaseFrac > 1.0f) {
                m_uTableIdx++; m_fPhaseFrac -= 1.0f;
            }
            m_uTableIdx &= 0x1ff;
            fSample = m_Filter[0].Tick(fSample); fSample = m_Filter[1].Tick(fSample); fSample = m_Filter[2].Tick(fSample);
        }

        if (m_uEnvCur >= m_uEnvDur[m_uEnvStage]) { m_uEnvCur = 0; m_uEnvStage++; }
        m_fEnvGain += m_fEnvInc[m_uEnvStage];
        m_uEnvCur++;
        float fEnv = m_fEnvGain;
        fSample = fEnv * fSample;

        if (m_uRampCur >= m_uRampLen) m_fCurGain = m_fTargetGain; else { m_uRampCur++; m_fCurGain += m_fRampInc; }
        *out_pBuf = m_fCurGain;
        *out_pBuf++ *= fSample;

        m_uCurSample++; if (m_uCurSample >= m_uSweepSamples) {
            m_uCurSample = 0;
            m_uEnvStage = 0;
            m_uEnvCur = 0;
        }
    }
    m_uTotalSamples += in_uFrames;
}
