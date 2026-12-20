// STATUS: 7.8% (reordered tap multiply-add + cached p0 = m_pTap[0])
// FUNCTION: 0x009e50b0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

extern float g_fTap1;
extern float g_fTap2;
extern float g_fTap3;
extern float g_fTap4;
extern float g_fTap0;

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
    float f0 = g_fTap0; float* p0 = m_pTap[0];
    float f1 = g_fTap1;
    float f2 = g_fTap2;
    float f3 = g_fTap3;
    float f4 = g_fTap4;

    float* p[5];
    p[0] = m_pTap[0];
    p[3] = m_pTap[3];
    p[4] = m_pTap[4];
    p[2] = m_pTap[2];
    unsigned int uRem = m_uRem;
    p[1] = m_pTap[1];

    if (in_uFrames < uRem) {
        unsigned int uCount = in_uFrames;
        do {
            float fOld = *p[0];
            *p[0] = *in_pSrc;
            float fSum = ((f1 * *p[1] + f3 * *p[3]) + f2 * *p[2]) + (f4 * *p[4]++) + f0 * fOld;
            *out_pDst++ = fSum;
            in_pSrc++;
            p[0]++;
            p[1]++;
            p[2]++;
            p[3]++;
        } while (--uCount);
        m_uRem -= in_uFrames;
    } else {
        unsigned int uDone = 0;
        if (in_uFrames > 0) {
            do {
                unsigned int uCount = uRem;
                do {
                    float fOld = *p[0];
                    *p[0] = *in_pSrc++;
                    float fSum = (*p[1] * f1 + *p[3] * f3) + (*p[2] * f2) + (f4 * *p[4]) + (fOld * f0);
                    *out_pDst++ = fSum;
                    p[0]++;
                    p[1]++;
                    p[2]++;
                    p[3]++;
                    p[4]++;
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
                uRem = m_uRem;
                if (in_uFrames - uDone <= uRem) {
                    uRem = in_uFrames - uDone;
                }
            } while (uDone < in_uFrames);
        }
    }

    m_pTap[1] = p[1];
    m_pTap[2] = p[2];
    m_pTap[0] = p[0];
    m_pTap[3] = p[3];
    m_pTap[4] = p[4];
}
