// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00a0efc0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Moves the volume curve of the tone generator on by one sample and goes to the next part of the curve when the present one is over.
// NAME: Wwise::ToneEnvelope_Step

struct Obj {
    int pad[21];
    float m_aSteps[4];
    unsigned short m_uIdx;
    unsigned short m_pad;
    unsigned int m_aLimits[4];
    unsigned int m_uCount;
    float m_fVal;

    void Step();
};

void Obj::Step() {
    if (m_uCount >= m_aLimits[m_uIdx]) {
        m_uCount = 0;
        ++m_uIdx;
    }
    m_fVal += m_aSteps[m_uIdx];
    ++m_uCount;
}
