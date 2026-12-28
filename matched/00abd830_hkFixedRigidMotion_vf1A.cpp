// STATUS: MATCH
// FUNCTION: 0x00abd830
// 00abd830  hkFixedRigidMotion::vf1A
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Copies the place of a body that never moves; its speeds are given out as zero.
// NAME: hkFixedRigidMotion_getMotionStateAndVelocities

struct hkMotionState {
    void copyTo(const hkMotionState* src);
};

struct hkFixedRigidMotion {
    char pad_00[0x10];
    hkMotionState m_motionState;
    char pad_11[0xcf];
    float m_e0;
    float m_e4;
    float m_e8;
    float m_ec;
    float m_f0;
    float m_f4;
    float m_f8;
    float m_fc;

    void vf1A(hkFixedRigidMotion* out);
};

void hkFixedRigidMotion::vf1A(hkFixedRigidMotion* out)
{
    out->m_motionState.copyTo(&m_motionState);
    out->m_ec = 0.0f;
    out->m_e8 = 0.0f;
    out->m_e4 = 0.0f;
    out->m_e0 = 0.0f;
    out->m_fc = 0.0f;
    out->m_f8 = 0.0f;
    out->m_f4 = 0.0f;
    out->m_f0 = 0.0f;
}
