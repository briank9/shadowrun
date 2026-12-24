// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Makes a rigid body fixed or movable.
// NAME: Havok::RigidBodyGlue::SetFixed

struct InnerObj {
    char m_pad00[0x2a];
    short m_2a;
    void cmd(int a, int b, int c);
};

struct RigidBodyGlue {
    char m_pad00[0x18];
    InnerObj* m_18;
    char m_pad1c[4];
    unsigned char m_20;

    void vf21(bool flag);
};

// FUNCTION: 006157e0
void RigidBodyGlue::vf21(bool flag) {
    if (m_18->m_2a != 1) {
        if (flag) {
            m_18->cmd(6, 1, 0);
        } else {
            m_18->cmd(1, 1, 0);
        }
    }
    m_20 = 1;
}
