// STATUS: PARTIAL (6.9%, new from NOFILE)
// FUNCTION: 0x00be4870
// FLAGS: /O2 /Ob1 /Gy /GS-

#include <cmath>

extern "C" {
extern float DAT_01164200;
extern float DAT_01164204;
extern float DAT_01164208;
extern float DAT_0116420c;
}

struct hkVec4 {
    float x, y, z, w;
};

struct hkBody {
    unsigned char pad0[1];
    unsigned char type;
    unsigned char pad2[0x2e];
    float invInertia[3];
    float invMass;
    float com[4];
    float rot[3][4];
};

extern "C" void __cdecl Constraint_ComputeContactFrame(int param_1, unsigned int* param_2, const hkVec4* esi) {
    const hkBody* bodyB = *(const hkBody**)(param_1 + 0x34);
    const hkBody* bodyA = *(const hkBody**)(param_1 + 0x30);
    hkVec4* out = (hkVec4*)*param_2;

    hkVec4 d0 = { esi[2].x - esi[0].x, esi[2].y - esi[0].y, esi[2].z - esi[0].z, esi[2].w - esi[0].w };
    hkVec4 d1 = { esi[1].x - esi[3].x, esi[1].y - esi[3].y, esi[1].z - esi[3].z, esi[1].w - esi[3].w };

    float s0 = d0.x * d0.x + d0.y * d0.y + d0.z * d0.z;
    if (s0 <= 1.1920929e-07f) {
        d0.x = DAT_01164200; d0.y = DAT_01164204; d0.z = DAT_01164208; d0.w = DAT_0116420c;
    } else {
        float inv = (s0 == 0.0f) ? 0.0f : (1.0f / sqrtf(s0));
        d0.x *= inv; d0.y *= inv; d0.z *= inv; d0.w *= inv;
    }

    float s1 = d1.x * d1.x + d1.y * d1.y + d1.z * d1.z;
    if (s1 <= 1.1920929e-07f) {
        d1.x = -DAT_01164200; d1.y = -DAT_01164204; d1.z = -DAT_01164208; d1.w = -DAT_0116420c;
    } else {
        float inv = (s1 == 0.0f) ? 0.0f : (1.0f / sqrtf(s1));
        d1.x *= inv; d1.y *= inv; d1.z *= inv; d1.w *= inv;
    }

    float radius = esi[4].x;
    float scale = esi[4].y;
    float invDt = *(const float*)(param_1 + 0x08);
    float stiff = *(const float*)(param_1 + 0x20);

    hkVec4 sd1 = { d1.x * scale, d1.y * scale, d1.z * scale, d1.w * scale };
    out[0] = d0;
    out[1] = sd1;

    float rAx = esi[0].x - bodyA->com[0], rAy = esi[0].y - bodyA->com[1], rAz = esi[0].z - bodyA->com[2];
    float rBx = esi[1].x - bodyB->com[0], rBy = esi[1].y - bodyB->com[1], rBz = esi[1].z - bodyB->com[2];

    float cx = rAy * d0.z - rAz * d0.y;
    float cy = rAz * d0.x - rAx * d0.z;
    float cz = rAx * d0.y - rAy * d0.x;
    if (bodyA->type == 0) {
        out[2].x = cx * bodyA->rot[0][0] + cy * bodyA->rot[1][0] + cz * bodyA->rot[2][0];
        out[2].y = cx * bodyA->rot[0][1] + cy * bodyA->rot[1][1] + cz * bodyA->rot[2][1];
        out[2].z = cx * bodyA->rot[0][2] + cy * bodyA->rot[1][2] + cz * bodyA->rot[2][2];
    } else {
        out[2].x = cx; out[2].y = cy; out[2].z = cz;
    }
    out[2].w = 0.0f;

    float bx = rBz * sd1.y - rBy * sd1.z;
    float by = rBx * sd1.z - rBz * sd1.x;
    float bz = rBy * sd1.x - rBx * sd1.y;
    if (bodyB->type == 0) {
        out[3].x = bx * bodyB->rot[0][0] + by * bodyB->rot[1][0] + bz * bodyB->rot[2][0];
        out[3].y = bx * bodyB->rot[0][1] + by * bodyB->rot[1][1] + bz * bodyB->rot[2][1];
        out[3].z = bx * bodyB->rot[0][2] + by * bodyB->rot[1][2] + bz * bodyB->rot[2][2];
    } else {
        out[3].x = bx; out[3].y = by; out[3].z = bz;
    }
    out[3].w = 0.0f;

    float d2 = (out[2].x * out[2].x * bodyA->invInertia[0] + out[3].x * out[3].x * bodyB->invInertia[0])
             + (out[2].y * out[2].y * bodyA->invInertia[1] + out[3].y * out[3].y * bodyB->invInertia[1])
             + (out[2].z * out[2].z * bodyA->invInertia[2] + out[3].z * out[3].z * bodyB->invInertia[2]);
    float mSum = (float)((double)(scale * scale * bodyB->invMass + bodyA->invMass) + 1.1920929e-07);
    out[2].w = stiff / (mSum + d2);

    float ax = esi[2].x - esi[0].x, ay = esi[2].y - esi[0].y, az = esi[2].z - esi[0].z;
    float ex = esi[1].x - esi[3].x, ey = esi[1].y - esi[3].y, ez = esi[1].z - esi[3].z;
    double lB = (double)sqrtf(ex * ex + ey * ey + ez * ez) * (double)scale;
    double lA = (double)sqrtf(ax * ax + ay * ay + az * az);
    *param_2 = (unsigned int)(out + 4);
    out[0].w = ((float)(lA + lB) - radius) * invDt;
    out[0].x = (float)((double)out[0].x + 1.1920929e-07);
    *(unsigned char*)out = 10;
}
