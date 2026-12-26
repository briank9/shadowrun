// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Runs a simple low-pass filter over a sound buffer: every output is a mix of the input and the last output.
// NAME: Wwise::OnePoleLowPass_Process
struct Filter1Pole {
    unsigned int pad00;
    float m_y;   // +0x04, last output
    float m_b0;  // +0x08
    float m_a1;  // +0x0c

    void Process(float* pBuf, int count);
};

// One-pole low pass: out = in * b0 + lastOut * a1 (the compiler unrolls the loop by 4 itself).
// FUNCTION: 009e3390
void Filter1Pole::Process(float* pBuf, int count) {
    float* pEnd = pBuf + count;
    float y = m_y;
    float b0 = m_b0;
    float a1 = m_a1;
    while (pBuf < pEnd) {
        float in = *pBuf;
        float fb = y * a1;
        in *= b0;
        in += fb;
        *pBuf = in;
        y = in;
        ++pBuf;
    }
    m_y = y;
}
