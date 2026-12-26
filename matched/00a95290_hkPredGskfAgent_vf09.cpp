// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Changes the stored time of the agent after a jump: a time equal to the old one becomes the new one, all others are forgotten.
// NAME: hkGskBaseAgent_warpTime
struct hkPredGskfAgent {
    unsigned char m_pad[0x18];
    float m_f18;
    int m_pad2;
    float m_f20;
    float m_f24;
    float m_f28;
    float m_f2c;
    void vf09(float a, float b, int unused);
};
// FUNCTION: 00a95290
void hkPredGskfAgent::vf09(float a, float b, int unused) {
    if (m_f18 == a) {
        m_f18 = b;
        return;
    }
    m_f18 = -1.0f;
    m_f2c = 0.0f;
    m_f28 = 0.0f;
    m_f24 = 0.0f;
    m_f20 = 0.0f;
}
