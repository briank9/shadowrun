// STATUS: 97.5% only xmm numbering left in the loop: the sample sits in xmm1 and the 2^-31 constant in xmm2 (original xmm0, xmm1)
// FUNCTION: 00a107d0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <math.h>

struct CAkNoiseParams {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void VC();
    virtual void V10();
    virtual void LockParams();
    virtual void UnlockParams();

    unsigned char pad[0x18];
    float m_fGain;
};

inline float MulS(float a, float b) { a *= b; return a; }
struct CAkRamp {
    float m_fRampStep;                // +0x0
    float m_fRampInc;                 // +0x4
    float m_fTargetGain;              // +0x8
    float m_fCurrentGain;             // +0xc
    unsigned long m_uRampCount;       // +0x10
    unsigned long m_uRampLength;      // +0x14

    float Tick() {
        if (m_uRampCount >= m_uRampLength) {
            m_fCurrentGain = m_fTargetGain;
        } else {
            m_uRampCount++;
            m_fCurrentGain += m_fRampInc;
        }
        return m_fCurrentGain;
    }
};

struct CAkNoiseGen {
    unsigned char pad0[0xc];
    unsigned long m_uTotalSamples;    // +0xc
    unsigned long m_uSamplePos;       // +0x10
    unsigned long m_u14;              // +0x14
    unsigned long m_uLoopLen;         // +0x18
    unsigned char pad1[0x2c];
    unsigned long m_uSeed;            // +0x48
    unsigned char pad2[0x8];
    float m_fEnvInc[4];               // +0x54
    unsigned short m_uEnvStage;       // +0x64
    unsigned short pad3;
    unsigned long m_uEnvDur[4];       // +0x68
    unsigned long m_uEnvCounter;      // +0x78
    float m_fEnvVal;                  // +0x7c
    unsigned char pad4[0xb0];
    CAkNoiseParams* m_pParams;        // +0x130
    unsigned long m_u134;             // +0x134
    CAkRamp m_ramp;                   // +0x138

    float ProcessEnv() {
        if (m_uEnvCounter >= m_uEnvDur[m_uEnvStage]) {
            m_uEnvCounter = 0;
            m_uEnvStage++;
        }
        m_fEnvVal += m_fEnvInc[m_uEnvStage];
        m_uEnvCounter++;
        return m_fEnvVal;
    }

    void Execute(float* out_pfBuf, unsigned long in_uNumFrames);
};

void CAkNoiseGen::Execute(float* out_pfBuf, unsigned long in_uNumFrames) {
    CAkNoiseParams* pParams = m_pParams;
    pParams->LockParams();
    float fGainDB = pParams->m_fGain;
    pParams->UnlockParams();

    float fTargetGain = (float)pow(10.0, (double)(fGainDB * 0.05f));
    m_ramp.m_fTargetGain = fTargetGain;
    float fDiff = fTargetGain - m_ramp.m_fCurrentGain;
    m_ramp.m_uRampCount = 0;
    m_ramp.m_uRampLength = (unsigned long)(fabs((double)fDiff) / m_ramp.m_fRampStep);
    m_ramp.m_fRampInc = (fDiff > 0.0f) ? m_ramp.m_fRampStep : -m_ramp.m_fRampStep;

    unsigned long uRemaining = in_uNumFrames;
    while (uRemaining != 0) {
        m_uSeed = m_uSeed * 0xbb38435 + 0x3619636b;
        float fSample = (float)(int)m_uSeed * (1.0f / 2147483648.0f);
        float s2 = MulS(fSample, ProcessEnv()); s2 = MulS(s2, m_ramp.Tick()); *out_pfBuf++ = s2;

        m_uSamplePos++;
        if (m_uSamplePos >= m_uLoopLen) {
            m_uSamplePos = 0;
            m_uEnvStage = 0; m_uEnvCounter = 0;
        }
        uRemaining--;
    }

    m_uTotalSamples += in_uNumFrames;
}
// DOES: [Audio] Fills a buffer with white noise shaped by a volume envelope and a smooth ramp to the current gain setting.
