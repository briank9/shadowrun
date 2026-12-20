// STATUS: 7.7% improved from 0.7% (762/856B). /O2 /Ob2 /GS- with aligned locals matches x87 aligned prologue.
// FLAGS: /O2 /Ob2 /GS-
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

// FUNCTION: 00be2600 _hk_00be2600
extern "C" void __cdecl hk_00be2600(const float* pA, const float* pB, const ConstraintData* data, float* out) {
    const ConstraintBody* bodyA = data->m_bodyA;
    const ConstraintBody* bodyB = data->m_bodyB;
    const float* axis = DAT_01164204;
    float* dst = out + 5;

    for (int i = 0; i < 3; ++i) {
        __declspec(align(16)) float rA[4];
        __declspec(align(16)) float rB[4];
        __declspec(align(16)) float cA[4];
        __declspec(align(16)) float cB[4];
        float tau = data->m_20;
        float errScale = data->m_1c;

        dst[-5] = axis[-1];
        dst[-4] = axis[0];
        dst[-3] = axis[1];
        dst[-2] = axis[2];

        rA[0] = pA[0] - bodyA->m_pos[0];
        rA[1] = pA[1] - bodyA->m_pos[1];
        rA[2] = pA[2] - bodyA->m_pos[2];

        rB[0] = pB[0] - bodyB->m_pos[0];
        rB[1] = pB[1] - bodyB->m_pos[1];
        rB[2] = pB[2] - bodyB->m_pos[2];

        cA[0] = rA[1] * axis[1] - rA[2] * axis[0];
        cA[1] = axis[-1] * rA[2] - rA[0] * axis[1];
        cA[2] = axis[0] * rA[0] - rA[1] * axis[-1];

        if (bodyA->m_isFixed == 0) {
            dst[-1] = cA[1] * bodyA->m_rot[4] + cA[0] * bodyA->m_rot[0] + cA[2] * bodyA->m_rot[8];
            dst[0]  = bodyA->m_rot[9] * cA[2] + bodyA->m_rot[5] * cA[1] + bodyA->m_rot[1] * cA[0];
            cA[2]   = bodyA->m_rot[2] * cA[0] + bodyA->m_rot[6] * cA[1] + bodyA->m_rot[10] * cA[2];
        } else {
            dst[-1] = cA[0];
            dst[0]  = cA[1];
        }
        dst[1] = cA[2];
        dst[2] = 0.0f;

        cB[0] = rB[2] * axis[0] - rB[1] * axis[1];
        cB[1] = rB[0] * axis[1] - axis[-1] * rB[2];
        cB[2] = axis[-1] * rB[1] - rB[0] * axis[0];

        if (bodyB->m_isFixed == 0) {
            dst[3] = cB[1] * bodyB->m_rot[4] + cB[0] * bodyB->m_rot[0] + cB[2] * bodyB->m_rot[8];
            dst[4] = bodyB->m_rot[9] * cB[2] + bodyB->m_rot[1] * cB[0] + bodyB->m_rot[5] * cB[1];
            cB[2]  = cB[2] * bodyB->m_rot[10] + bodyB->m_rot[6] * cB[1] + bodyB->m_rot[2] * cB[0];
        } else {
            dst[3] = cB[0];
            dst[4] = cB[1];
        }
        dst[5] = cB[2];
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
