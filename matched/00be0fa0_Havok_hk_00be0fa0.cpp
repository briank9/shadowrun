// STATUS: 25.4% Havok exact sub esp 0xc4 frame, hkVec4 sqA/sqB denom math, double eps (6 compiled variants)
// FUNCTION: 00be0fa0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

#include <math.h>

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkMat3 {
    hkVec4 c0, c1, c2;
};

struct hkBodyState {
    unsigned char pad00;
    unsigned char isStatic; // 0x01
    char pad02[0x2E];
    hkVec4 invInertia;      // 0x30 (x, y, z, invMass=w)
    hkVec4 com;             // 0x40
    hkMat3 invInertiaWorld; // 0x50
};

struct hkConstraintInfo {
    char pad00[0x1C];
    float tau;              // 0x1C
    float damping;          // 0x20
    char pad24[0x0C];
    hkBodyState* bodyA;     // 0x30
    hkBodyState* bodyB;     // 0x34
};

struct hkJacobianRow {
    hkVec4 axis;            // 0x00 (w = rhs)
    hkVec4 angA;            // 0x10 (w = invMass)
    hkVec4 angB;            // 0x20 (w = denom)
};

extern const hkVec4 g_axes[3];

namespace Havok {
    void __cdecl hk_00be2600(const float* a, const float* b, const hkConstraintInfo* info, hkJacobianRow* out);

    // FUNCTION: 00be0fa0
    void __cdecl hk_00be0fa0(const float* a, const float* b, float dt, const hkConstraintInfo* info, hkJacobianRow* out) {
        hkBodyState* bodyA = info->bodyA;
        hkBodyState* bodyB = info->bodyB;
        hk_00be2600(a, b, info, out);

        hkVec4 oldImp;
        oldImp.x = out[0].axis.w;
        oldImp.y = out[1].axis.w;
        oldImp.z = out[2].axis.w;
        float len = (float)sqrt(oldImp.x * oldImp.x + oldImp.y * oldImp.y + oldImp.z * oldImp.z);
        float maxImp = dt * info->tau;
        if (len > maxImp) {
            float f = (float)sqrt((float)sqrt(maxImp / len));
            float oneMinusF = 1.0f - f;
            hkVec4 ptA, ptB, diff;
            ptA.x = a[0] * f + oneMinusF * bodyA->com.x;
            ptA.y = a[1] * f + oneMinusF * bodyA->com.y;
            ptA.z = a[2] * f + oneMinusF * bodyA->com.z;
            ptB.x = b[0] * f + oneMinusF * bodyB->com.x;
            ptB.y = b[1] * f + oneMinusF * bodyB->com.y;
            ptB.z = b[2] * f + oneMinusF * bodyB->com.z;

            diff.x = ptB.x - ptA.x;
            diff.y = ptB.y - ptA.y;
            diff.z = ptB.z - ptA.z;

            const hkVec4* pAxis = g_axes;
            hkJacobianRow* row = out;
            int count = 3;
            do {
                float damping = info->damping;
                float tau = info->tau;
                row->axis = *pAxis;

                hkVec4 rA, rB;
                rA.x = ptA.x - bodyA->com.x;
                rA.y = ptA.y - bodyA->com.y;
                rA.z = ptA.z - bodyA->com.z;
                rB.x = ptB.x - bodyB->com.x;
                rB.y = ptB.y - bodyB->com.y;
                rB.z = ptB.z - bodyB->com.z;

                hkVec4 cA;
                cA.x = rA.y * pAxis->z - rA.z * pAxis->y;
                cA.y = rA.z * pAxis->x - rA.x * pAxis->z;
                cA.z = rA.x * pAxis->y - rA.y * pAxis->x;
                if (bodyA->isStatic == 0) {
                    row->angA.x = cA.x * bodyA->invInertiaWorld.c0.x + cA.y * bodyA->invInertiaWorld.c1.x + cA.z * bodyA->invInertiaWorld.c2.x;
                    row->angA.y = cA.x * bodyA->invInertiaWorld.c0.y + cA.y * bodyA->invInertiaWorld.c1.y + cA.z * bodyA->invInertiaWorld.c2.y;
                    row->angA.z = cA.x * bodyA->invInertiaWorld.c0.z + cA.y * bodyA->invInertiaWorld.c1.z + cA.z * bodyA->invInertiaWorld.c2.z;
                } else {
                    row->angA.x = cA.x;
                    row->angA.y = cA.y;
                    row->angA.z = cA.z;
                }
                row->angA.w = 0.0f;

                hkVec4 cB;
                cB.x = rB.z * pAxis->y - rB.y * pAxis->z;
                cB.y = rB.x * pAxis->z - rB.z * pAxis->x;
                cB.z = rB.y * pAxis->x - rB.x * pAxis->y;
                if (bodyB->isStatic == 0) {
                    row->angB.x = cB.x * bodyB->invInertiaWorld.c0.x + cB.y * bodyB->invInertiaWorld.c1.x + cB.z * bodyB->invInertiaWorld.c2.x;
                    row->angB.y = cB.x * bodyB->invInertiaWorld.c0.y + cB.y * bodyB->invInertiaWorld.c1.y + cB.z * bodyB->invInertiaWorld.c2.y;
                    row->angB.z = cB.x * bodyB->invInertiaWorld.c0.z + cB.y * bodyB->invInertiaWorld.c1.z + cB.z * bodyB->invInertiaWorld.c2.z;
                } else {
                    row->angB.x = cB.x;
                    row->angB.y = cB.y;
                    row->angB.z = cB.z;
                }
                row->angB.w = 0.0f;

                hkVec4 sqA, sqB;
                sqA.x = row->angA.x * row->angA.x;
                sqA.y = row->angA.y * row->angA.y;
                sqA.z = row->angA.z * row->angA.z;
                sqB.x = row->angB.x * row->angB.x;
                sqB.y = row->angB.y * row->angB.y;
                sqB.z = row->angB.z * row->angB.z;

                sqA.x *= bodyA->invInertia.x;
                sqA.y *= bodyA->invInertia.y;
                sqA.z *= bodyA->invInertia.z;
                sqB.x *= bodyB->invInertia.x;
                sqB.y *= bodyB->invInertia.y;
                sqB.z *= bodyB->invInertia.z;

                sqA.x = sqB.x + sqA.x;
                sqA.y = sqB.y + sqA.y;
                sqA.z = sqB.z + sqA.z;
                sqA.w = bodyB->invInertia.w + bodyA->invInertia.w;

                float sum = sqA.y + sqA.x + sqA.z + sqA.w;
                float denom = (float)(sum + 1.1920928955078125e-07);
                row->angB.w = denom;
                row->angA.w = damping / denom;
                row->axis.w = (diff.x * pAxis->x + diff.y * pAxis->y + diff.z * pAxis->z) * tau;
                ++pAxis;
                ++row;
            } while (--count != 0);
            out[0].axis.w = oldImp.x * f;
            out[1].axis.w = oldImp.y * f;
            out[2].axis.w = oldImp.z * f;
        }
    }
}
