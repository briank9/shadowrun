// FUNCTION: 00be2600 _hk_00be2600
// STATUS: PARTIAL

struct ConstraintBody {
    char pad_00[1];
    char m_isFixed; // 0x01
    char pad_02[0x2e];
    float m_invI[4]; // 0x30..0x3f
    float m_pos[4];  // 0x40..0x4f
    float m_rot[12]; // 0x50..0x7f
};

struct ConstraintData {
    char pad_00[0x1c];
    float m_1c;
    float m_20;
    char pad_24[0x0c];
    ConstraintBody* m_bodyA; // 0x30
    ConstraintBody* m_bodyB; // 0x34
};

extern "C" float DAT_01164204[];

extern "C" void __cdecl hk_00be2600(const float* pA, const float* pB, const ConstraintData* data, float* out) {
    const ConstraintBody* bodyA = data->m_bodyA;
    const ConstraintBody* bodyB = data->m_bodyB;
    const float* axis = DAT_01164204;
    float* dst = out + 5; // +0x14

    for (int i = 0; i < 3; ++i) {
        float tau = data->m_20;
        float errScale = data->m_1c;

        dst[-5] = axis[-1];
        dst[-4] = axis[0];
        dst[-3] = axis[1];
        dst[-2] = axis[2];

        float rAx = pA[0] - bodyA->m_pos[0];
        float rAy = pA[1] - bodyA->m_pos[1];
        float rAz = pA[2] - bodyA->m_pos[2];

        float rBx = pB[0] - bodyB->m_pos[0];
        float rBy = pB[1] - bodyB->m_pos[1];
        float rBz = pB[2] - bodyB->m_pos[2];

        float cAx = rAy * axis[1] - rAz * axis[0];
        float cAy = axis[-1] * rAz - rAx * axis[1];
        float cAz = axis[0] * rAx - rAy * axis[-1];

        if (bodyA->m_isFixed == 0) {
            dst[-1] = cAy * bodyA->m_rot[4] + cAx * bodyA->m_rot[0] + cAz * bodyA->m_rot[8];
            dst[0]  = bodyA->m_rot[9] * cAz + bodyA->m_rot[5] * cAy + bodyA->m_rot[1] * cAx;
            cAz     = bodyA->m_rot[2] * cAx + bodyA->m_rot[6] * cAy + bodyA->m_rot[10] * cAz;
        } else {
            dst[-1] = cAx;
            dst[0]  = cAy;
        }
        dst[1] = cAz;
        dst[2] = 0.0f;

        float cBx = rBz * axis[0] - rBy * axis[1];
        float cBy = rBx * axis[1] - axis[-1] * rBz;
        float cBz = axis[-1] * rBy - rBx * axis[0];

        if (bodyB->m_isFixed == 0) {
            dst[3] = cBy * bodyB->m_rot[4] + cBx * bodyB->m_rot[0] + cBz * bodyB->m_rot[8];
            dst[4] = bodyB->m_rot[9] * cBz + bodyB->m_rot[1] * cBx + bodyB->m_rot[5] * cBy;
            cBz    = cBz * bodyB->m_rot[10] + bodyB->m_rot[6] * cBy + bodyB->m_rot[2] * cBx;
        } else {
            dst[3] = cBx;
            dst[4] = cBy;
        }
        dst[5] = cBz;
        dst[6] = 0.0f;

        float t0 = dst[-1] * dst[-1];
        float t1 = dst[0] * dst[0];
        float t2 = dst[1] * dst[1];
        float t3 = dst[3] * dst[3];
        float t4 = dst[4] * dst[4];
        float t5 = dst[5] * dst[5];

        float sum = (bodyA->m_invI[0] * t0 + bodyB->m_invI[0] * t3)
                  + (bodyA->m_invI[1] * t1 + bodyB->m_invI[1] * t4)
                  + (bodyA->m_invI[2] * t2 + bodyB->m_invI[2] * t5)
                  + (bodyB->m_invI[3] + bodyA->m_invI[3])
                  + (float)1.1920929e-07;

        dst[6] = sum;
        dst[2] = tau / sum;

        float dx = pB[0] - pA[0];
        float dy = pB[1] - pA[1];
        float dz = pB[2] - pA[2];
        dst[-2] = (axis[1] * dz + axis[-1] * dx + dy * axis[0]) * errScale;

        axis += 4;
        dst += 12;
    }
}
