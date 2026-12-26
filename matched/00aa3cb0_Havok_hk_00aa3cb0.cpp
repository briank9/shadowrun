// FUNCTION: 00aa3cb0
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies the whole motion state: transform, movement during the step, sizes and damping.
// NAME: hkMotionState_ctorCopy

struct Mat4 {
    char d[0x40];
    Mat4(const Mat4& o); // 0x5048d0
};

struct Sub {
    char d[0x50];
    Sub(const Sub& o); // 0xaa3bc0
};

struct RagdollPart {
    Mat4 m_mat;
    Sub m_sub;
    float m_90;
    float m_94;
    float m_98;
    float m_9c;
    float m_a0;
    float m_a4;
    float m_a8;
    float m_ac;
    float m_b0;
    short m_b4;
    short m_b6;
    int m_b8;
    int m_bc;

    RagdollPart(const RagdollPart& o);
};

RagdollPart::RagdollPart(const RagdollPart& o)
    : m_mat(o.m_mat), m_sub(o.m_sub) {
    m_90 = o.m_90;
    m_94 = o.m_94;
    m_98 = o.m_98;
    m_9c = o.m_9c;
    m_a0 = o.m_a0;
    m_a4 = o.m_a4;
    m_a8 = o.m_a8;
    m_ac = o.m_ac;
    m_b0 = o.m_b0;
    m_b4 = o.m_b4;
    m_b6 = o.m_b6;
    m_b8 = o.m_b8;
    m_bc = o.m_bc;
}
