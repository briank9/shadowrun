// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Effects] Changes the volume of a sound effect's channels a little per sample until the new level is reached, so it does not click.
struct AudioBuffer {
    float** ppChannels;
    unsigned long pad04;
    unsigned long uValidFrames;
};

struct Filter {
    void* vtbl;
    void* m_pParams;             // 0x04
    void* m_fpProcess;           // 0x08
    float m_fRampStep;           // 0x0c
    float m_fCurStep;            // 0x10
    float m_fCurGain;            // 0x14
    int m_iRampPos;              // 0x18
    int m_iRampLength;           // 0x1c
    unsigned long m_uNumChannels; // 0x20
    unsigned long pad24;
    int* m_pChannelIdx;          // 0x28

    void Buffer_ApplyFadeRamp(AudioBuffer* in_pBuf);
};

// FUNCTION: 00a11440
void Filter::Buffer_ApplyFadeRamp(AudioBuffer* in_pBuf)
{
    float fStep = m_fCurStep;
    int iLength = m_iRampLength;
    unsigned long uNumChannels = m_uNumChannels;
    float fGain;   // stays unset with no channels, as in the original
    for (unsigned long uChan = 0; uChan < uNumChannels; ++uChan) {
        float* pBuf = in_pBuf->ppChannels[m_pChannelIdx[uChan]];
        float* pEnd = pBuf + in_pBuf->uValidFrames;
        int iPos = m_iRampPos;
        fGain = m_fCurGain;
        while (pBuf < pEnd) {
            int iStep = (iPos - iLength) ? 1 : 0;
            fGain += (float)iStep * fStep;
            *pBuf++ *= fGain;
            iPos += iStep;
        }
    }
    m_fCurGain = fGain;
}
