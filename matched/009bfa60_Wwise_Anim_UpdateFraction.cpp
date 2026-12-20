// STATUS: 0.9% reconstructed Wwise Anim_UpdateFraction from disasm (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009bfa60
struct AnimState {
    char pad0[0xc];
    float m_val;      // +0x0c
    char pad1[0x8];
    float m_start;    // +0x18
    float m_duration; // +0x1c
    float m_frac;     // +0x20
    char pad2[0x14];
    unsigned char m_flags; // +0x38
    void UpdateFraction(unsigned int tick);
};

void AnimState::UpdateFraction(unsigned int tick) {
    bool done = false;
    if (m_duration != 0.0f) {
        float f = ((float)tick - m_start) / m_duration;
        m_frac = f;
        if (f < 1.0) {
            return;
        }
    }
    done = true;
    if (m_flags & 1) {
        m_val = m_val;
    }
}
