// STATUS: MATCH
// FUNCTION: 009c4980
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets how often a sound is repeated: once, without end, or a number of times with random limits.
// NAME: Wwise::Sound_SetLoop_009c4980

struct LoopInfo {
    unsigned char pad[0xa4];
    short m_a4;
    short m_a6;
    short m_a8;

    void SetLoop(bool b1, bool b2, short s1, short s2, short s3);
};

void LoopInfo::SetLoop(bool b1, bool b2, short s1, short s2, short s3) {
    if (b1) {
        if (b2) {
            m_a8 = 0;
            m_a4 = 0;
            m_a6 = 0;
        } else {
            m_a8 = s1;
            m_a4 = s2;
            m_a6 = s3;
        }
    } else {
        m_a8 = 1;
        m_a4 = 0;
        m_a6 = 0;
    }
}
