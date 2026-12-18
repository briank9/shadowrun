// FUNCTION: 00a0fde0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <math.h>

struct ToneGenParams {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Lock();
    virtual void Unlock();
    unsigned char pad04[0x18];
    float fGainDb;
    float fStartFreqRand;
    float fStopFreqRand;
};

struct Biquad {
    float b0, b1, b2, a1, a2;
    float x1, x2, y1, y2;
};

struct ToneGen {
    unsigned char pad00[0x0c];
    unsigned int m_uTotalSamples;
    unsigned int m_uCurSample;
    unsigned char pad14[0x04];
    unsigned int m_uNumSamples;
    unsigned int m_uPhaseIdx;
    float m_fPhaseFrac;
    float m_fStep;
    float m_fStartFreq;
    float m_fMaxFreq;
    float m_fStopFreq;
    float m_fFreqSlope;
    unsigned char pad38[0x18];
    float m_fSampleRate;
    float m_aEnvInc[4];
    unsigned short m_uEnvSeg;
    unsigned short pad66;
    unsigned int m_aEnvLen[4];
    unsigned int m_uEnvSample;
    float m_fEnvGain;
    unsigned char pad80[0x04];
    float* m_pWaveTable;
    unsigned char pad88[0x3c];
    Biquad m_filter[3];
    ToneGenParams* m_pParams;
    unsigned char pad134[0x04];
    float m_fGainStepAbs;
    float m_fGainStep;
    float m_fTargetGain;
    float m_fCurGain;
    unsigned int m_uGainRampPos;
    unsigned int m_uGainRampLen;

    void Curve_ComputeSlopeParams(float* out_pBuf, unsigned int in_uFrames);
};

void ToneGen::Curve_ComputeSlopeParams(float* out_pBuf, unsigned int in_uFrames) {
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
    m_uGainRampPos = 0;
    m_uGainRampLen = (unsigned int)(fabs((double)fDiff) / (double)m_fGainStepAbs);
    m_fGainStep = (fDiff > 0.0f) ? m_fGainStepAbs : -m_fGainStepAbs;

    float fStart = m_fStartFreq + fStartRand;
    float fStop = m_fStopFreq + fStopRand;
    if (fStart < 20.0f) fStart = 20.0f;
    else if (fStart >= m_fMaxFreq) fStart = m_fMaxFreq - 1.0f;

    if (fStop < 20.0f) fStop = 20.0f;
    else if (fStop >= m_fMaxFreq) fStop = m_fMaxFreq - 1.0f;

    m_fFreqSlope = (fStop - fStart) / (float)(m_uNumSamples << 2);

    if (in_uFrames == 0) {
        m_uTotalSamples += in_uFrames;
        return;
    }

    unsigned int uRem = in_uFrames;
    do {
        float fStep = (((float)(m_uCurSample << 2) * m_fFreqSlope + fStart) * 512.0f) / m_fSampleRate;
        m_fStep = fStep;
        unsigned int uStepInt = (unsigned int)(fStep - 0.5f);
        float fStepFrac = m_fStep - (float)uStepInt;

        float y2 = 0.0f;
        int nOver = 4;
        do {
            unsigned int uIdx = m_uPhaseIdx & 0x1ff;
            float f0 = m_pWaveTable[uIdx];
            float f1 = m_pWaveTable[(uIdx + 1) & 0x1ff];
            float fSample = (f1 - f0) * m_fPhaseFrac + f0;

            float fFrac = fStepFrac + m_fPhaseFrac;
            unsigned int uNext = m_uPhaseIdx + uStepInt;
            m_uPhaseIdx = uNext;
            m_fPhaseFrac = fFrac;
            if (fFrac > 1.0f) {
                m_uPhaseIdx = uNext + 1;
                m_fPhaseFrac = fFrac - 1.0f;
            }
            m_uPhaseIdx &= 0x1ff;

            float y0 = (m_filter[0].b0 * fSample + m_filter[0].b1 * m_filter[0].x1 + m_filter[0].b2 * m_filter[0].x2)
                     - (m_filter[0].a1 * m_filter[0].y1 + m_filter[0].a2 * m_filter[0].y2);
            m_filter[0].x2 = m_filter[0].x1;
            m_filter[0].x1 = fSample;
            m_filter[0].y2 = m_filter[0].y1;
            m_filter[0].y1 = y0;

            float y1 = (m_filter[1].b0 * y0 + m_filter[1].b1 * m_filter[1].x1 + m_filter[1].b2 * m_filter[1].x2)
                     - (m_filter[1].a1 * m_filter[1].y1 + m_filter[1].a2 * m_filter[1].y2);
            m_filter[1].x2 = m_filter[1].x1;
            m_filter[1].x1 = y0;
            m_filter[1].y2 = m_filter[1].y1;
            m_filter[1].y1 = y1;

            y2 = (m_filter[2].b0 * y1 + m_filter[2].b1 * m_filter[2].x1 + m_filter[2].b2 * m_filter[2].x2)
               - (m_filter[2].a1 * m_filter[2].y1 + m_filter[2].a2 * m_filter[2].y2);
            m_filter[2].x2 = m_filter[2].x1;
            m_filter[2].x1 = y1;
            m_filter[2].y2 = m_filter[2].y1;
            m_filter[2].y1 = y2;
        } while (--nOver != 0);

        if (m_uEnvSample >= m_aEnvLen[m_uEnvSeg]) {
            m_uEnvSample = 0;
            m_uEnvSeg++;
        }
        float fEnv = m_aEnvInc[m_uEnvSeg] + m_fEnvGain;
        m_fEnvGain = fEnv;
        m_uEnvSample++;

        if (m_uGainRampPos < m_uGainRampLen) {
            m_uGainRampPos++;
            m_fCurGain += m_fGainStep;
        } else {
            m_fCurGain = m_fTargetGain;
        }

        *out_pBuf++ = m_fCurGain * (fEnv * y2);
        m_uCurSample++;
        if (m_uCurSample >= m_uNumSamples) {
            m_uCurSample = 0;
            m_uEnvSeg = 0;
            m_uEnvSample = 0;
        }
    } while (--uRem != 0);

    m_uTotalSamples += in_uFrames;
}
