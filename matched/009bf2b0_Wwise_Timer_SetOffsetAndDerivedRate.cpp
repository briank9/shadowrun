// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009bf2b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Lets a movement path go on: moves its start and end time by the length of the pause.
// NAME: Wwise::Path_Resume

struct Timer {
    int f0;
    int m_flag;
    int pad0[11];
    unsigned int m_f34;
    unsigned int m_f38;
    int f3c;
    float m_rate;
    float m_derived;
    unsigned int m_offset;

    void SetOffsetAndDerivedRate(unsigned int val);
};

void Timer::SetOffsetAndDerivedRate(unsigned int val) {
    unsigned int delta = val - m_offset;
    m_f34 += delta;
    m_f38 += delta;
    m_derived = -((float)m_f34 * m_rate);
    m_flag = 1;
}
