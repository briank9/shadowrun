// STATUS: 7.5%
// FUNCTION: 0x00a0f070
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <math.h>

typedef unsigned int AkUInt32;
typedef int AkInt32;
typedef unsigned short AkUInt16;
typedef unsigned char AkUInt8;

struct IParams {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void Lock() = 0;
    virtual void Unlock() = 0;
    AkUInt8 pad[0x18];
    float fGain;   // +0x1c
    float fFreq;   // +0x20
};

struct ToneGen {
    AkUInt32 m_00;
    AkUInt32 m_uSampleRate; // +0x04
    AkUInt32 m_08;
    AkUInt32 m_uTotalCount; // +0x0c
    AkUInt32 m_uEnvSample;  // +0x10
    AkUInt32 m_14;
    AkUInt32 m_uEnvDur;     // +0x18
    AkUInt32 m_uPhaseInt;   // +0x1c
    float m_fPhaseFrac;     // +0x20
    float m_fPhaseInc;      // +0x24
    float m_fBaseFreq;      // +0x28
    float m_fMaxFreq;       // +0x2c
    AkUInt8 pad0[0x24];
    float m_afEnvSlope[4];  // +0x54
    AkUInt16 m_uEnvStage;   // +0x64
    AkUInt16 m_66;
    AkUInt32 m_auEnvDur[4]; // +0x68
    AkUInt32 m_uStageSample;// +0x78
    float m_fEnvCur;        // +0x7c
    AkUInt32 m_80;
    float* m_pfWaveTable;   // +0x84
    AkUInt8 pad1[0xa8];
    IParams* m_pParams;     // +0x130
    AkUInt32 m_134;
    float m_fRampStepAbs;   // +0x138
    float m_fRampInc;       // +0x13c
    float m_fTargetGain;    // +0x140
    float m_fCurGain;       // +0x144
    AkUInt32 m_uRampCount;  // +0x148
    AkUInt32 m_uRampLen;    // +0x14c

    void Curve_ComputeRampParams(float* pfOut, AkUInt32 uNumSamples);
};

void ToneGen::Curve_ComputeRampParams(float* pfOut, AkUInt32 uNumSamples) {
    m_pParams->Lock();
    float fFreq = m_pParams->fFreq;
    m_pParams->Unlock();

    m_pParams->Lock();
    m_pParams->Unlock();

    m_pParams->Lock();
    float fGainDb = m_pParams->fGain;
    m_pParams->Unlock();

    float fTarget = (float)pow(10.0, (double)(fGainDb * 0.05f));
    m_fTargetGain = fTarget;
    float fDiff = fTarget - m_fCurGain;
    m_uRampCount = 0;
    m_uRampLen = (AkUInt32)(fabs(fDiff) / m_fRampStepAbs);
    if (fDiff > 0.0f) {
        m_fRampInc = m_fRampStepAbs;
    } else {
        m_fRampInc = -m_fRampStepAbs;
    }

    float fTotalFreq = m_fBaseFreq + fFreq;
    if (fTotalFreq < 20.0f) {
        fTotalFreq = 20.0f;
    } else if (fTotalFreq >= m_fMaxFreq) {
        fTotalFreq = m_fMaxFreq - 1.0f;
    }

    float fInc = (fTotalFreq * 512.0f) / (float)m_uSampleRate;
    m_fPhaseInc = fInc;
    AkUInt32 uIncInt = (AkUInt32)(AkInt32)(fInc - 0.5f);
    float fIncFrac = m_fPhaseInc - (float)uIncInt;

    if (uNumSamples != 0) {
        AkUInt32 uCount = uNumSamples;
        do {
            AkUInt32 uIdx = m_uPhaseInt & 0x1ff;
            float fVal0 = m_pfWaveTable[uIdx];
            float fVal1 = m_pfWaveTable[(uIdx + 1) & 0x1ff];
            float fSample = (fVal1 - fVal0) * m_fPhaseFrac + fVal0;

            m_fPhaseFrac += fIncFrac;
            m_uPhaseInt += uIncInt;
            if (m_fPhaseFrac > 1.0f) {
                m_uPhaseInt++;
                m_fPhaseFrac -= 1.0f;
            }
            m_uPhaseInt &= 0x1ff;

            if (m_uStageSample >= m_auEnvDur[m_uEnvStage]) {
                m_uStageSample = 0;
                m_uEnvStage++;
            }
            m_fEnvCur += m_afEnvSlope[m_uEnvStage];
            m_uStageSample++;

            if (m_uRampCount < m_uRampLen) {
                m_uRampCount++;
                m_fCurGain += m_fRampInc;
            } else {
                m_fCurGain = m_fTargetGain;
            }

            *pfOut++ = m_fCurGain * (m_fEnvCur * fSample);

            m_uEnvSample++;
            if (m_uEnvSample >= m_uEnvDur) {
                m_uEnvSample = 0;
                m_uEnvStage = 0;
                m_uStageSample = 0;
            }
        } while (--uCount != 0);
    }

    m_uTotalCount += uNumSamples;
}
