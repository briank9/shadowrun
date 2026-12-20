// STATUS: 13.0% (from twin 009f5b70)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 00a11440

struct AudioBuf009f5b70 {
    float** ppChannels;
    unsigned long pad04;
    unsigned long uValidFrames;
};

struct Ramp00a11440 {
    unsigned char pad00[0x20];
    unsigned long m_uNumChannels;
    unsigned char pad0C[0x38];
    unsigned long m_aChanIdx[8];
    float m_fGainInc;
    float m_fCurGain;
    long m_iRampCount;
    long m_iRampTarget;

    void Buffer_ApplyFadeRamp(AudioBuf009f5b70* in_pBuf);
};

void Ramp00a11440::Buffer_ApplyFadeRamp(AudioBuf009f5b70* in_pBuf)
{
    float fGainInc = m_fGainInc;
    long iTarget = m_iRampTarget;
    float fCurGain;
    for (unsigned long uChan = 0; uChan < m_uNumChannels; ++uChan) {
        float* pBuf = in_pBuf->ppChannels[m_aChanIdx[uChan]];
        float* pEnd = pBuf + in_pBuf->uValidFrames;
        long iRamp = m_iRampCount;
        fCurGain = m_fCurGain;
        while (pBuf < pEnd) {
            long iStep = (iRamp - iTarget) ? 1 : 0;
            fCurGain += (float)iStep * fGainInc;
            *pBuf *= fCurGain;
            ++pBuf;
            iRamp += iStep;
        }
    }
    m_fCurGain = fCurGain;
}
