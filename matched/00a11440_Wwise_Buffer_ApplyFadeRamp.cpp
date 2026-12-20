// STATUS: 4.4% (new file from disassembly, cl 13.10 /arch:SSE) unrolled-by-4 fade ramp
// FUNCTION: 00a11440
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
struct AkAudioBuffer {
    float** ppData;
    unsigned int uMaxFrames;
    unsigned int uValidFrames;
};
struct AkFadeRamp {
    char pad[0x10];
    float fIncrement;   // +0x10
    float fCurGain;     // +0x14
    int iCurFrame;      // +0x18
    int iNumFrames;     // +0x1c
    unsigned int uNumChannels; // +0x20
    int pad_24;
    unsigned int* pChanMap; // +0x28
    void ApplyFadeRamp(AkAudioBuffer* pBuf);
};
void AkFadeRamp::ApplyFadeRamp(AkAudioBuffer* pBuf) {
    float fInc = fIncrement;
    float fGain = fCurGain;
    int iEnd = iNumFrames;
    unsigned int uCh = 0;
    while (uCh < uNumChannels) {
        unsigned int chIdx = pChanMap[uCh];
        float* pSample = pBuf->ppData[chIdx];
        float* pEnd = pSample + pBuf->uValidFrames;
        int iFrame = iCurFrame;
        fGain = fCurGain;
        while (pSample + 3 < pEnd) {
            int step = (iFrame != iEnd) ? 1 : 0;
            iFrame += step;
            fGain += step * fInc;
            *pSample++ *= fGain;
            step = (iFrame != iEnd) ? 1 : 0;
            iFrame += step;
            fGain += step * fInc;
            *pSample++ *= fGain;
            step = (iFrame != iEnd) ? 1 : 0;
            iFrame += step;
            fGain += step * fInc;
            *pSample++ *= fGain;
            step = (iFrame != iEnd) ? 1 : 0;
            iFrame += step;
            fGain += step * fInc;
            *pSample++ *= fGain;
        }
        while (pSample < pEnd) {
            int step = (iFrame != iEnd) ? 1 : 0;
            fGain += step * fInc;
            *pSample++ *= fGain;
            iFrame += step;
        }
        ++uCh;
    }
    fCurGain = fGain;
}
