// FUNCTION: 009e4550
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

struct ReverbFilter8 {
    unsigned char pad[0x1b8];
    float* m_pStart[8];   // +0x1b8
    float* m_pEnd[8];     // +0x1d8
    float* m_pCur[8];     // +0x1f8

    void SmoothHistory0p7(float* io_pBuf, unsigned long in_uIdx, unsigned long in_uFrames);
};

void ReverbFilter8::SmoothHistory0p7(float* io_pBuf, unsigned long in_uIdx, unsigned long in_uFrames) {
    float* pCur = m_pCur[in_uIdx];
    float* pEnd = m_pEnd[in_uIdx];
    unsigned long uChunk = (unsigned long)(pEnd - pCur) >> 1;
    if (uChunk >= in_uFrames) {
        uChunk = in_uFrames;
    }

    if (uChunk == in_uFrames) {
        unsigned long i = 0;
        for (; (long)i < (long)uChunk - 3; i += 4) {
            float x0 = io_pBuf[0];
            float y0 = (x0 - pCur[1]) * 0.7f + pCur[0];
            pCur[1] = y0;
            pCur[0] = x0;
            io_pBuf[0] = y0;

            float x1 = io_pBuf[1];
            float y1 = (x1 - pCur[3]) * 0.7f + pCur[2];
            pCur[3] = y1;
            pCur[2] = x1;
            io_pBuf[1] = y1;

            float x2 = io_pBuf[2];
            float y2 = (x2 - pCur[5]) * 0.7f + pCur[4];
            pCur[5] = y2;
            pCur[4] = x2;
            io_pBuf[2] = y2;

            float x3 = io_pBuf[3];
            float y3 = (x3 - pCur[7]) * 0.7f + pCur[6];
            pCur[6] = x3;
            pCur[7] = y3;
            io_pBuf[3] = y3;

            io_pBuf += 4;
            pCur += 8;
        }
        for (; i < uChunk; ++i) {
            float x = *io_pBuf;
            float y = (x - pCur[1]) * 0.7f + pCur[0];
            pCur[0] = x;
            pCur[1] = y;
            *io_pBuf = y;
            io_pBuf++;
            pCur += 2;
        }
    } else {
        unsigned long uTotal = 0;
        while (uTotal < in_uFrames) {
            unsigned long i = 0;
            for (; (long)i < (long)uChunk - 3; i += 4) {
                float x0 = *io_pBuf;
                float y0 = (x0 - pCur[1]) * 0.7f + pCur[0];
                pCur[1] = y0;
                pCur[0] = x0;
                *io_pBuf = y0;
                io_pBuf++;
                pCur += 2;

                float x1 = *io_pBuf;
                float y1 = (x1 - pCur[1]) * 0.7f + pCur[0];
                pCur[1] = y1;
                pCur[0] = x1;
                *io_pBuf = y1;
                io_pBuf++;
                pCur += 2;

                float x2 = *io_pBuf;
                float y2 = (x2 - pCur[1]) * 0.7f + pCur[0];
                pCur[1] = y2;
                pCur[0] = x2;
                *io_pBuf = y2;
                io_pBuf++;
                pCur += 2;

                float x3 = *io_pBuf;
                float y3 = (x3 - pCur[1]) * 0.7f + pCur[0];
                pCur[0] = x3;
                pCur[1] = y3;
                *io_pBuf = y3;
                io_pBuf++;
                pCur += 2;
            }
            for (; i < uChunk; ++i) {
                float x = *io_pBuf;
                float y = (x - pCur[1]) * 0.7f + pCur[0];
                pCur[0] = x;
                pCur[1] = y;
                *io_pBuf = y;
                io_pBuf++;
                pCur += 2;
            }
            if (pCur >= pEnd) {
                pCur = m_pStart[in_uIdx];
            }
            uTotal += uChunk;
            unsigned long uRem = (unsigned long)(pEnd - pCur) >> 1;
            unsigned long uLeft = in_uFrames - uTotal;
            uChunk = (uRem < uLeft) ? uRem : uLeft;
        }
    }

    m_pCur[in_uIdx] = pCur;
}
