// STATUS: 5.8% partial
// FUNCTION: 0x00be0fa0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

#include <math.h>

struct hkVec4 {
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

    void __cdecl hk_00be0fa0(const float* a, const float* b, float dt, const hkConstraintInfo* info, hkJacobianRow* out) {
        hkBodyState* bodyA = info->bodyA;
        hkBodyState* bodyB = info->bodyB;
        hk_00be2600(a, b, info, out);

        float imp0 = out[0].axis.w;
        float imp1 = out[1].axis.w;
        float imp2 = out[2].axis.w;
        float len = (float)sqrt(imp0 * imp0 + imp1 * imp1 + imp2 * imp2);
        float maxImp = dt * info->tau;
        if (len > maxImp) {
            float f = (float)sqrt((float)sqrt(maxImp / len));
            float oneMinusF = 1.0f - f;
            float ax = a[0] * f + bodyA->com.x * oneMinusF;
            float ay = a[1] * f + bodyA->com.y * oneMinusF;
            float az = a[2] * f + bodyA->com.z * oneMinusF;
            float bx = b[0] * f + bodyB->com.x * oneMinusF;
            float by = b[1] * f + bodyB->com.y * oneMinusF;
            float bz = b[2] * f + bodyB->com.z * oneMinusF;

            for (int i = 0; i < 3; ++i) {
                const hkVec4& axis = g_axes[i];
                hkJacobianRow* row = &out[i];
                row->axis.x = axis.x;
                row->axis.y = axis.y;
                row->axis.z = axis.z;
                row->axis.w = axis.w;

                float rAx = ax - bodyA->com.x;
                float rAy = ay - bodyA->com.y;
                float rAz = az - bodyA->com.z;
                float rBx = bx - bodyB->com.x;
                float rBy = by - bodyB->com.y;
                float rBz = bz - bodyB->com.z;

                float cxA = rAy * axis.z - rAz * axis.y;
                float cyA = rAz * axis.x - rAx * axis.z;
                float czA = rAx * axis.y - rAy * axis.x;
                if (bodyA->isStatic == 0) {
                    row->angA.x = cxA * bodyA->invInertiaWorld.c0.x + cyA * bodyA->invInertiaWorld.c1.x + czA * bodyA->invInertiaWorld.c2.x;
                    row->angA.y = cxA * bodyA->invInertiaWorld.c0.y + cyA * bodyA->invInertiaWorld.c1.y + czA * bodyA->invInertiaWorld.c2.y;
                    row->angA.z = cxA * bodyA->invInertiaWorld.c0.z + cyA * bodyA->invInertiaWorld.c1.z + czA * bodyA->invInertiaWorld.c2.z;
                } else {
                    row->angA.x = cxA;
                    row->angA.y = cyA;
                    row->angA.z = czA;
                }
                row->angA.w = 0.0f;

                float cxB = rBz * axis.y - rBy * axis.z;
                float cyB = rBx * axis.z - rBz * axis.x;
                float czB = rBy * axis.x - rBx * axis.y;
                if (bodyB->isStatic == 0) {
                    row->angB.x = cxB * bodyB->invInertiaWorld.c0.x + cyB * bodyB->invInertiaWorld.c1.x + czB * bodyB->invInertiaWorld.c2.x;
                    row->angB.y = cxB * bodyB->invInertiaWorld.c0.y + cyB * bodyB->invInertiaWorld.c1.y + czB * bodyB->invInertiaWorld.c2.y;
                    row->angB.z = cxB * bodyB->invInertiaWorld.c0.z + cyB * bodyB->invInertiaWorld.c1.z + czB * bodyB->invInertiaWorld.c2.z;
                } else {
                    row->angB.x = cxB;
                    row->angB.y = cyB;
                    row->angB.z = czB;
                }

                float denom =
                    row->angA.x * row->angA.x * bodyA->invInertia.x +
                    row->angA.y * row->angA.y * bodyA->invInertia.y +
                    row->angA.z * row->angA.z * bodyA->invInertia.z +
                    row->angB.x * row->angB.x * bodyB->invInertia.x +
                    row->angB.y * row->angB.y * bodyB->invInertia.y +
                    row->angB.z * row->angB.z * bodyB->invInertia.z +
                    bodyA->invInertia.w + bodyB->invInertia.w + 1.1920929e-07f;
                row->angB.w = denom;
                row->angA.w = info->damping / denom;
                row->axis.w = ((bx - ax) * axis.x + (by - ay) * axis.y + (bz - az) * axis.z) * info->tau;
            }
            out[0].axis.w = imp0 * f;
            out[1].axis.w = imp1 * f;
            out[2].axis.w = imp2 * f;
        }
    }
}
