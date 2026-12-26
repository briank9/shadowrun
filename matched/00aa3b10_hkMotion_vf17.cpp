// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy
// DOES: [Physics] Copies place, speeds and one mark of this motion to another one.
// NAME: hkMotion_getMotionStateAndVelocitiesAndDeactivationType
struct MotionState {
    char pad[0xd0];
    void __thiscall copyFrom(const MotionState* other);
};

struct hkMotion {
    char pad[9];
    unsigned char m_flag;
    char pad2[6];
    MotionState m_motionState;
    float m_f[8];

    void vf17(hkMotion* dst) const;
};

// FUNCTION: 00aa3b10
void hkMotion::vf17(hkMotion* dst) const
{
    dst->m_motionState.copyFrom(&m_motionState);
    dst->m_f[0] = m_f[0];
    dst->m_f[1] = m_f[1];
    dst->m_f[2] = m_f[2];
    dst->m_f[3] = m_f[3];
    dst->m_f[4] = m_f[4];
    dst->m_f[5] = m_f[5];
    dst->m_f[6] = m_f[6];
    dst->m_f[7] = m_f[7];
    dst->m_flag = m_flag;
}
