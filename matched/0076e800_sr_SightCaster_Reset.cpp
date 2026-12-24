// STATUS: MATCH
// FLAGS: /O2 /arch:SSE2 /Gy
// DOES: [AI] Clears the result of the line-of-sight test so that a new one can start.
struct SightCaster {
    unsigned char m_pad[0x54];
    float m_f54;
    unsigned char m_pad2[0x18];
    float m_f70;
    int m_f74;
    unsigned char m_pad3[0x8];
    int m_f80;
    unsigned char m_pad4[0x1c];
    int m_fa0;
    unsigned char m_pad5[0xc];
    int m_fb0;
    void Reset();
};
// FUNCTION: 0076e800
void SightCaster::Reset() {
    m_fb0 = 0;
    m_f70 = 1.0f;
    m_f74 = -1;
    m_fa0 = 0;
    m_f80 = -1;
    m_f54 = 1.0f;
}
