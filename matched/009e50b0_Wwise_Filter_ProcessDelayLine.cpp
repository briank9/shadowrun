// STATUS: MATCH
// DOES: [Audio] Five-tap delay filter: writes the weighted sum of the delayed samples (four taps and the oldest one) and stores the input in the delay line, stepping the tap pointers and wrapping the one that reaches the end.
// FUNCTION: 009e50b0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

extern float g_fTapGain[5];

struct DelayFilter {
    float* m_pTap[5];      // 0x00..0x10
    unsigned int pad14;    // 0x14
    float* m_pBufBase;     // 0x18
    unsigned int pad1c;    // 0x1c
    unsigned int m_uStep[5]; // 0x20..0x30
    unsigned int m_uRem;   // 0x34
    unsigned int m_uIdx;   // 0x38

    void Filter_ProcessDelayLine(float* in_pSrc, float* out_pDst, unsigned int in_uFrames);
};

void DelayFilter::Filter_ProcessDelayLine(float* in_pSrc, float* out_pDst, unsigned int in_uFrames) {
    float c[5];
    float* p[5];
    unsigned int i;
    for (i = 0; i < 5; i++) {
        p[i] = m_pTap[i];
        c[i] = g_fTapGain[i];
    }
    unsigned int uRem;

    if (m_uRem > in_uFrames) {
        unsigned int uCount = in_uFrames;
        do {
            float t[2];
            t[0] = *p[0] * c[4];
            float fIn = *in_pSrc++;
            *p[0] = fIn;
            float fTap = *p[1];
            t[1] = *p[4] * c[3];
            float fSum = *p[2] * c[1] + *p[3] * c[2] + fTap * c[0] + t[1] + t[0];
            p[0]++;
            p[1]++;
            p[2]++;
            p[3]++;
            p[4]++;
            *out_pDst++ = fSum;
        } while (--uCount);
        m_uRem -= in_uFrames;
    } else {
        unsigned int uDone = 0;
        uRem = m_uRem;
        if (in_uFrames > 0) {
            do {
                unsigned int uCount = uRem;
                do {
                    float t[2];
                    t[0] = *p[0] * c[4];
                    float fIn = *in_pSrc++;
                    *p[0] = fIn;
                    float fTap = *p[1];
                    t[1] = *p[4] * c[3];
                    float fSum = *p[2] * c[1] + *p[3] * c[2] + fTap * c[0] + t[1] + t[0];
                    p[0]++;
                    p[1]++;
                    p[2]++;
                    p[3]++;
                    p[4]++;
                    *out_pDst++ = fSum;
                } while (--uCount);

                uDone += uRem;
                m_uRem -= uRem;
                if (m_uRem == 0) {
                    unsigned int idx = m_uIdx;
                    p[idx] = m_pBufBase;
                    m_uRem = m_uStep[idx];
                    idx++;
                    m_uIdx = idx;
                    if (idx == 5) {
                        m_uIdx = 0;
                    }
                }
                unsigned int uLeft = in_uFrames - uDone;
                uRem = m_uRem < uLeft ? m_uRem : uLeft;
            } while (uDone < in_uFrames);
        }
    }

    for (i = 0; i < 5; i++) m_pTap[i] = p[i];
}
