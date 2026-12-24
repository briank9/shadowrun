// STATUS: MATCH
// DOES: [Audio] One all-pass stage of the reverb: filters a buffer in place through a circular delay line of (input, output) pairs, coefficient 0.7.
// FUNCTION: 009e4550
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#define MIN(a, b) (((a) < (b)) ? (a) : (b))

struct ReverbStages8 {
    unsigned char pad[0x1b8];
    float* m_pStart[8];
    float* m_pEnd[8];
    float* m_pCur[8];

    void AllPass(float* io_pBuf, unsigned long in_uIdx, unsigned long in_uFrames);
};

void ReverbStages8::AllPass(float* io_pBuf, unsigned long in_uIdx, unsigned long in_uFrames) {
    float* pCur = m_pCur[in_uIdx];
    float* pEnd = m_pEnd[in_uIdx];
    unsigned long uChunk = MIN((unsigned long)(pEnd - pCur) / 2, in_uFrames);
    if (uChunk == in_uFrames) {
        for (unsigned long i = 0; i < uChunk; ++i) {
            float x = *io_pBuf;
            float y = (x - pCur[1]) * 0.7f + pCur[0];
            pCur[0] = x;
            pCur[1] = y;
            pCur += 2;
            *io_pBuf++ = y;
        }
        m_pCur[in_uIdx] = pCur;
    } else {
        unsigned long uTotal = 0;
        while (uTotal < in_uFrames) {
            for (unsigned long i = 0; i < uChunk; ++i) {
                float x = *io_pBuf;
                float y = (x - pCur[1]) * 0.7f + pCur[0];
                pCur[0] = x;
                pCur[1] = y;
                *io_pBuf++ = y;
                pCur += 2;
            }
            if (pCur >= pEnd)
                pCur = m_pStart[in_uIdx];
            uTotal += uChunk;
            uChunk = MIN((unsigned long)(pEnd - pCur) / 2, in_uFrames - uTotal);
        }
        m_pCur[in_uIdx] = pCur;
    }
}
