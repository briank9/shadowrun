// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Delays a sound buffer: writes the old samples from the ring buffer to the output and puts the new ones in their place.
// NAME: Wwise::ReverbDelay_Process

struct RingBuf {
    int pad00;
    float* m_pStart; // 0x04
    float* m_pCur;   // 0x08
    float* m_pEnd;   // 0x0c

    void SwapCopyRange(float* in_pSrc, float* out_pDst, unsigned int in_uFrames);
};

// FUNCTION: 0x009e4f30
void RingBuf::SwapCopyRange(float* in_pSrc, float* out_pDst, unsigned int in_uFrames) {
    float* pEnd = m_pEnd;
    float* p = m_pCur;
    unsigned int uRem = (unsigned int)(pEnd - p);
    unsigned int uBlock;
    unsigned int uDone;

    if (uRem < in_uFrames) {
        uBlock = uRem;
        uDone = 0;
    } else {
        unsigned int n = in_uFrames;
        do {
            float f = *p;
            *p++ = *in_pSrc++;
            *out_pDst++ = f;
        } while (--n);
        uDone = in_uFrames;
    }

    while (uDone < in_uFrames) {
        for (unsigned int i = 0; i < uBlock; i++) {
            float f = *p;
            *p++ = *in_pSrc++;
            *out_pDst++ = f;
        }
        if (p == pEnd)
            p = m_pStart;
        uDone += uRem;
        uRem = (unsigned int)(pEnd - p);
        uBlock = (uRem < in_uFrames - uDone) ? uRem : in_uFrames - uDone;
    }
    m_pCur = p;
}
