// STATUS: 60.3% (open: the float to int rounding, see NOTE, and the scheduling around it)
// DOES: [Audio] Tone generator with a linear frequency sweep and an envelope: reads the random offsets and the gain from the parameter node, sets up the gain ramp, clamps start and stop frequency, then renders the samples from a 512 entry wave table.
// FUNCTION: 00a0f320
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
    unsigned char pad38[0x1c];
    float m_fEnvInc[4];            // 0x54
    unsigned short m_uEnvStage;    // 0x64
    unsigned short pad66;
    unsigned int m_uEnvDur[4];     // 0x68
    unsigned int m_uEnvCur;        // 0x78
    float m_fEnvGain;              // 0x7c
    unsigned int pad80;
    float* m_pWaveTable;           // 0x84
    unsigned char pad88[0xa8];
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
    void ProcessSweep(float* out_pBuf, unsigned int in_uFrames);
};

void ToneGen::ProcessSweep(float* out_pBuf, unsigned int in_uFrames) {
    float fStartRand = m_pParams->GetStart();
    float fStopRand = m_pParams->GetStop();
    float fGainDb = m_pParams->GetGain();
    m_fTargetGain = (float)pow(10.0, (double)(fGainDb * 0.05f));
    float fDiff = m_fTargetGain - m_fCurGain;
    m_uRampCur = 0; m_uRampLen = (unsigned int)(fabsf(fDiff) / m_fRampStep);
    m_fRampInc = fDiff > 0.0f ? m_fRampStep : -m_fRampStep;

    float fStart = m_fStartFreq + fStartRand;
    float fStop = m_fStopFreq + fStopRand;
    if (fStart < 20.0f)
        fStart = 20.0f;
    else if (fStart >= m_fMaxFreq)
        fStart = m_fMaxFreq - 1.0f;
    if (fStop < 20.0f)
        fStop = 20.0f;
    else if (fStop >= m_fMaxFreq)
        fStop = m_fMaxFreq - 1.0f;
    m_fSweepFactor = (fStop - fStart) / (float)m_uSweepSamples;

    for (unsigned int i = in_uFrames; i != 0; --i) {
        float fFreq = m_fSweepFactor * (float)m_uCurSample + fStart; m_fPhaseInc = fFreq * 512.0f / (float)m_uSampleRate;
        int iStep = RoundSub(m_fPhaseInc);
        float fSample = ReadTable();
        m_uTableIdx += iStep;
        m_fPhaseFrac += m_fPhaseInc - (float)(unsigned int)iStep;
        if (m_fPhaseFrac > 1.0f) {
            m_uTableIdx++; m_fPhaseFrac -= 1.0f;
        }
        m_uTableIdx &= 0x1ff;

        if (m_uEnvCur >= m_uEnvDur[m_uEnvStage]) {
            m_uEnvStage++; m_uEnvCur = 0;
        }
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
