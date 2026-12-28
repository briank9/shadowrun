// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Multiplies the channels of a buffer by a volume that glides to its goal.
// NAME: Wwise::EQ_ApplyGainRamp
// FUNCTION: 009f5b70

struct AudioBuf009f5b70 {
    float** ppChannels;
    unsigned long pad04;
    unsigned long uValidFrames;
};

struct Ramp009f5b70 {
    unsigned char pad00[0x08];
    unsigned long m_uNumChannels;
    unsigned char pad0C[0x54];
    unsigned long m_aChanIdx[8];
    float m_fGainInc;
    float m_fCurGain;
    long m_iRampCount;
    long m_iRampTarget;

    void Mix_ApplyRampGain(AudioBuf009f5b70* in_pBuf);
};

void Ramp009f5b70::Mix_ApplyRampGain(AudioBuf009f5b70* in_pBuf)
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
