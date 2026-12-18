// FUNCTION: 00a0f640
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <math.h>

struct IToneGenParams {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Lock();    // +0x14
    virtual void Unlock();  // +0x18

    unsigned char pad0[0x18];
    float fGainDb;          // +0x1c
    float fStartFreqRand;   // +0x20
    float fStopFreqRand;    // +0x24
};

struct CAkToneGen {
    unsigned long pad0;            // +0x00
    unsigned long m_uSampleRate;   // +0x04
    unsigned long pad8;            // +0x08
    unsigned long m_uTotalSamples; // +0x0c
    unsigned long m_uCurSample;    // +0x10
    unsigned long pad14;           // +0x14
    unsigned long m_uSweepSamples; // +0x18
    unsigned long m_uTableIdx;     // +0x1c
    float m_fPhaseFrac;            // +0x20
    float m_fPhaseInc;             // +0x24
    float m_fStartFreq;            // +0x28
    float m_fMaxFreq;              // +0x2c
    float m_fStopFreq;             // +0x30
    float m_fSweepFactor;          // +0x34
    unsigned char pad38[0x1c];     // +0x38..+0x53
    float m_fEnvInc[4];            // +0x54..+0x63
    unsigned short m_uEnvStage;    // +0x64
    unsigned short pad66;          // +0x66
    unsigned long m_uEnvDur[4];    // +0x68..+0x77
    unsigned long m_uEnvCur;       // +0x78
    float m_fEnvGain;              // +0x7c
    unsigned long pad80;           // +0x80
    float* m_pWaveTable;           // +0x84
    unsigned char pad88[0xa8];     // +0x88..+0x12f
    IToneGenParams* m_pParams;     // +0x130
    unsigned long pad134;          // +0x134
    float m_fRampStep;             // +0x138
    float m_fRampInc;              // +0x13c
    float m_fTargetGain;           // +0x140
    float m_fCurGain;              // +0x144
    unsigned long m_uRampCur;      // +0x148
    unsigned long m_uRampLen;      // +0x14c

    void ProcessSweep(float* out_pfBuf, unsigned long in_uNumFrames);
};

void CAkToneGen::ProcessSweep(float* out_pfBuf, unsigned long in_uNumFrames) {
    m_pParams->Lock();
    float fStartRand = m_pParams->fStartFreqRand;
    m_pParams->Unlock();

    m_pParams->Lock();
    float fStopRand = m_pParams->fStopFreqRand;
    m_pParams->Unlock();

    m_pParams->Lock();
    float fGainDb = m_pParams->fGainDb;
    m_pParams->Unlock();

    float fTarget = (float)pow(10.0, (double)(fGainDb * 0.05f));
    m_fTargetGain = fTarget;
    float fDiff = fTarget - m_fCurGain;
    m_uRampCur = 0;
    m_uRampLen = (unsigned long)(fabs((double)fDiff) / (double)m_fRampStep);
    if (fDiff > 0.0f) {
        m_fRampInc = m_fRampStep;
    } else {
        m_fRampInc = -m_fRampStep;
    }

    float fStartFreq = m_fStartFreq + fStartRand;
    float fStopFreq = m_fStopFreq + fStopRand;

    if (fStartFreq < 20.0f) {
        fStartFreq = 20.0f;
    } else if (fStartFreq >= m_fMaxFreq) {
        fStartFreq = m_fMaxFreq - 1.0f;
    }

    if (fStopFreq < 20.0f) {
        fStopFreq = 20.0f;
    } else if (fStopFreq >= m_fMaxFreq) {
        fStopFreq = m_fMaxFreq - 1.0f;
    }

    bool bDown;
    if (fStartFreq >= fStopFreq) {
        bDown = true;
        m_fSweepFactor = (fStopFreq - fStartFreq) / (float)sqrt((double)m_uSweepSamples);
    } else {
        bDown = false;
        float fLen = (float)m_uSweepSamples;
        m_fSweepFactor = (fStopFreq - fStartFreq) / (fLen * fLen);
    }

    if (in_uNumFrames != 0) {
        float* pOut = out_pfBuf;
        unsigned long uCount = in_uNumFrames;
        do {
            float fFreq;
            if (bDown) {
                fFreq = (float)sqrt((double)m_uCurSample) * m_fSweepFactor + fStartFreq;
            } else {
                float fCur = (float)m_uCurSample;
                fFreq = (fCur * fCur) * m_fSweepFactor + fStartFreq;
            }
            float fInc = (fFreq * 512.0f) / (float)m_uSampleRate;
            m_fPhaseInc = fInc;
            int iStep = (int)(fInc - 0.5f);

            unsigned long uIdx = m_uTableIdx;
            float* pTbl = m_pWaveTable;
            unsigned long uIdx0 = uIdx & 0x1ff;
            float fS0 = pTbl[uIdx0];
            float fS1 = pTbl[(uIdx0 + 1) & 0x1ff];
            float fSample = (fS1 - fS0) * m_fPhaseFrac + fS0;

            m_uTableIdx = uIdx + iStep;
            float fFrac = (m_fPhaseInc - (float)(unsigned long)iStep) + m_fPhaseFrac;
            m_fPhaseFrac = fFrac;
            if (fFrac > 1.0f) {
                m_uTableIdx++;
                m_fPhaseFrac = fFrac - 1.0f;
            }
            m_uTableIdx &= 0x1ff;

            if (m_uEnvCur >= m_uEnvDur[m_uEnvStage]) {
                m_uEnvStage++;
                m_uEnvCur = 0;
            }
            float fEnv = m_fEnvGain + m_fEnvInc[m_uEnvStage];
            m_fEnvGain = fEnv;
            m_uEnvCur++;

            float fVal = fEnv * fSample;
            if (m_uRampCur >= m_uRampLen) {
                m_fCurGain = m_fTargetGain;
            } else {
                m_fCurGain += m_fRampInc;
                m_uRampCur++;
            }
            *pOut++ = m_fCurGain * fVal;

            m_uCurSample++;
            if (m_uCurSample >= m_uSweepSamples) {
                m_uCurSample = 0;
                m_uEnvStage = 0;
                m_uEnvCur = 0;
            }
        } while (--uCount != 0);
    }

    m_uTotalSamples += in_uNumFrames;
}
