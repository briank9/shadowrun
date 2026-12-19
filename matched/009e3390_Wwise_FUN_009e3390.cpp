// STATUS: PARTIAL 4.9%
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 009e3390
// NAME: Wwise_FUN_009e3390

struct Filter1Pole {
    unsigned int pad00;
    float m_y;   // +0x04
    float m_b0;  // +0x08
    float m_a1;  // +0x0c

    void Process(float* pBuf, int count);
};

void Filter1Pole::Process(float* pBuf, int count) {
    float y = m_y;
    float b0 = m_b0;
    float a1 = m_a1;
    float* pEnd = pBuf + count;
    int chunks = (pEnd - pBuf + 3) / 4;
    if (chunks >= 4) {
        float* pEnd4 = pEnd - 3;
        while (pBuf < pEnd4) {
            y = pBuf[0] * b0 + y * a1;
            pBuf[0] = y;
            y = pBuf[1] * b0 + y * a1;
            pBuf[1] = y;
            y = pBuf[2] * b0 + y * a1;
            pBuf[2] = y;
            y = pBuf[3] * b0 + y * a1;
            pBuf[3] = y;
            pBuf += 4;
        }
    }
    while (pBuf < pEnd) {
        y = pBuf[0] * b0 + y * a1;
        pBuf[0] = y;
        ++pBuf;
    }
    m_y = y;
}
