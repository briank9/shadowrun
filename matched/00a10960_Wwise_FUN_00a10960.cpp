// FUNCTION: 0x00a10960
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// STATUS: 99.6% only the preheader constant loads differ: ours loads scale before -1.0f (original -1.0f, scale, 1.0f); an extra real use of -1.0f at the loop top gives the original order
// DOES: [Audio] Pink noise source of the sound engine: fills a buffer with pink noise, applying the volume envelope and a smooth change towards the volume set in the sound tool, and clamps every sample to -1..1.

#include <math.h>

struct CAkNoiseParams {
    virtual void V0(); virtual void V4(); virtual void V8(); virtual void VC(); virtual void V10();
    virtual void LockParams();
    virtual void UnlockParams();
    unsigned char pad[0x18];
    float m_fGain;
};

struct CAkRamp {
    float m_fRampStep;          // +0x138
    float m_fRampInc;           // +0x13c
    float m_fTargetGain;        // +0x140
    float m_fCurrentGain;       // +0x144
    unsigned long m_uRampCount; // +0x148
    unsigned long m_uRampLength;// +0x14c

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

struct CAkPinkNoiseGen {
    unsigned char pad0[0xc];
    unsigned long m_uTotalSamples; // +0xc
    unsigned long m_uSamplePos;    // +0x10
    unsigned long m_u14;           // +0x14
    unsigned long m_uLoopLen;      // +0x18
    unsigned char pad1[0x20];
    unsigned long m_uMask;         // +0x3c
    unsigned long m_uIndex;        // +0x40
    float m_fSum;                  // +0x44
    unsigned long m_uSeed;         // +0x48
    float m_fScale;                // +0x4c
    unsigned char pad2[0x04];
    float m_fEnvInc[4];            // +0x54
    unsigned short m_uEnvStage;    // +0x64
    unsigned short pad3;
    unsigned long m_uEnvDur[4];    // +0x68
    unsigned long m_uEnvCounter;   // +0x78
    float m_fEnvVal;               // +0x7c
    unsigned char pad4[0x08];
    float* m_pState;               // +0x88
    unsigned char pad5[0xa4];
    CAkNoiseParams* m_pParams;     // +0x130
    unsigned long m_u134;          // +0x134
    CAkRamp m_ramp;                // +0x138

    void Execute(float* out_pfBuf, unsigned long in_uNumFrames);
};

void CAkPinkNoiseGen::Execute(float* out_pfBuf, unsigned long in_uNumFrames) {
    CAkNoiseParams* pParams = m_pParams;
    pParams->LockParams();
    float fGainDB = pParams->m_fGain;
    pParams->UnlockParams();

    float fTarget = (float)pow(10.0, (double)(fGainDB * 0.05f));
    m_ramp.m_fTargetGain = fTarget;
    float fDiff = fTarget - m_ramp.m_fCurrentGain;
    m_ramp.m_uRampCount = 0;
    m_ramp.m_uRampLength = (unsigned long)(fabs((double)fDiff) / m_ramp.m_fRampStep);
    m_ramp.m_fRampInc = (fDiff > 0.0f) ? m_ramp.m_fRampStep : -m_ramp.m_fRampStep;

    unsigned long uRem = in_uNumFrames;
    while (uRem != 0) {
        unsigned long idx = (m_uIndex + 1) & m_uMask;
        m_uIndex = idx;
        if (idx != 0) {
            int zeros = 0;
            while ((idx & 1) == 0) {
                idx >>= 1;
                zeros++;
            }
            float* p = &m_pState[zeros];
            m_fSum -= *p;
            m_uSeed = m_uSeed * 0xbb38435 + 0x3619636b;
            float r = (float)(int)m_uSeed * (1.0f / 2147483648.0f);
            m_fSum += r;
            *p = r;
        }
        m_uSeed = m_uSeed * 0xbb38435 + 0x3619636b;
        float white = (float)(int)m_uSeed * (1.0f / 2147483648.0f);
        float s = (m_fSum + white) * m_fScale;

        if (m_uEnvCounter >= m_uEnvDur[m_uEnvStage]) {
            m_uEnvCounter = 0;
            m_uEnvStage++;
        }
        m_fEnvVal += m_fEnvInc[m_uEnvStage];
        m_uEnvCounter++;
        s *= m_fEnvVal;
        s *= m_ramp.Tick();
        if (!(s > -1.0f)) s = -1.0f;
        else if (!(s < 1.0f)) s = 1.0f;
        *out_pfBuf++ = s;

        m_uSamplePos++;
        if (m_uSamplePos >= m_uLoopLen) {
            m_uSamplePos = 0;
            m_uEnvStage = 0;
            m_uEnvCounter = 0;
        }
        uRem--;
    }
    m_uTotalSamples += in_uNumFrames;
}
