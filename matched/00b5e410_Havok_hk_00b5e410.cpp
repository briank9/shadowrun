// STATUS: 10.5% partial
// FUNCTION: 0x00b5e410
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

#include <math.h>

struct hkVec4 {
    float x, y, z, w;
};

struct hkQuat {
    float x, y, z, w;
    hkQuat* __thiscall mul(const hkQuat* a, const hkQuat* b);
};

struct hkBodySub {
    void** vtbl;
};

struct hkBody {
    char pad00[0xA0];
    hkBodySub sub;      // 0xA0
    char padA4[0x3C];
    hkVec4 pos;         // 0xE0
    char padF0[0x30];
    hkQuat rot;         // 0x120
    char pad130[0x50];
    hkVec4 linVel;      // 0x180
    hkVec4 angVel;      // 0x190

    void __thiscall setPosRot(const hkVec4* p, const hkQuat* q);
    void __thiscall activate();
};

namespace Havok {
    void __cdecl hk_00b5e410(const hkVec4* state, const float* params, float dt, int unused, hkBody* body) {
        hkVec4 dPos;
        dPos.x = state[0].x - body->pos.x;
        dPos.y = state[0].y - body->pos.y;
        dPos.z = state[0].z - body->pos.z;
        dPos.w = state[0].w - body->pos.w;

        float dist2 = dPos.x * dPos.x + dPos.y * dPos.y + dPos.z * dPos.z;
        float maxDist = params[18];
        if (dist2 > maxDist * maxDist) {
            dPos.x = dPos.y = dPos.z = dPos.w = 0.0f;
            body->setPosRot(&state[0], (const hkQuat*)&state[1]);
            body->activate();
            typedef void (__thiscall *SetVelFn)(hkBodySub*, const hkVec4*);
            ((SetVelFn)body->sub.vtbl[0x40 / 4])(&body->sub, &state[3]);
            body->activate();
            ((SetVelFn)body->sub.vtbl[0x3C / 4])(&body->sub, &state[2]);
        }

        hkQuat q;
        q.mul((const hkQuat*)&state[1], &body->rot);
        hkVec4 dRot;
        dRot.x = q.x * 2.0f;
        dRot.y = q.y * 2.0f;
        dRot.z = q.z * 2.0f;
        dRot.w = q.w * 2.0f;
        if (dRot.w < 0.0f) {
            dRot.x = -dRot.x;
            dRot.y = -dRot.y;
            dRot.z = -dRot.z;
            dRot.w = -dRot.w;
        }

        hkVec4 pLin, pAng, dLin, dAng;
        pLin.x = dPos.x * params[0]; pLin.y = dPos.y * params[1]; pLin.z = dPos.z * params[2]; pLin.w = dPos.w * params[3];
        pAng.x = dRot.x * params[4]; pAng.y = dRot.y * params[5]; pAng.z = dRot.z * params[6]; pAng.w = dRot.w * params[7];

        dLin.x = params[8] * dt;  dLin.y = params[9] * dt;  dLin.z = params[10] * dt; dLin.w = params[11] * dt;
        dAng.x = params[12] * dt; dAng.y = params[13] * dt; dAng.z = params[14] * dt; dAng.w = params[15] * dt;

        hkVec4 vLin, vAng;
        vLin.x = (state[2].x - body->linVel.x) * dLin.x + pLin.x;
        vLin.y = (state[2].y - body->linVel.y) * dLin.y + pLin.y;
        vLin.z = (state[2].z - body->linVel.z) * dLin.z + pLin.z;
        vLin.w = (state[2].w - body->linVel.w) * dLin.w + pLin.w;

        vAng.x = (state[3].x - body->angVel.x) * dAng.x + pAng.x;
        vAng.y = (state[3].y - body->angVel.y) * dAng.y + pAng.y;
        vAng.z = (state[3].z - body->angVel.z) * dAng.z + pAng.z;
        vAng.w = (state[3].w - body->angVel.w) * dAng.w + pAng.w;

        float maxLin = params[16] * dt;
        float lin2 = vLin.x * vLin.x + vLin.y * vLin.y + vLin.z * vLin.z;
        if (lin2 > maxLin * maxLin) {
            float s = (1.0f / (float)sqrt(lin2)) * maxLin;
            vLin.x *= s; vLin.y *= s; vLin.z *= s; vLin.w *= s;
        }

        float maxAng = params[17] * dt;
        float ang2 = vAng.x * vAng.x + vAng.y * vAng.y + vAng.z * vAng.z;
        if (ang2 > maxAng * maxAng) {
            float s = (1.0f / (float)sqrt(ang2)) * maxAng;
            vAng.x *= s; vAng.y *= s; vAng.z *= s; vAng.w *= s;
        }

        hkVec4 outAng, outLin;
        outAng.x = vAng.x + body->angVel.x;
        outAng.y = vAng.y + body->angVel.y;
        outAng.z = vAng.z + body->angVel.z;
        outAng.w = vAng.w + body->angVel.w;

        outLin.x = vLin.x + body->linVel.x;
        outLin.y = vLin.y + body->linVel.y;
        outLin.z = vLin.z + body->linVel.z;
        outLin.w = vLin.w + body->linVel.w;

        body->activate();
        typedef void (__thiscall *SetVelFn)(hkBodySub*, const hkVec4*);
        ((SetVelFn)body->sub.vtbl[0x40 / 4])(&body->sub, &outAng);
        body->activate();
        ((SetVelFn)body->sub.vtbl[0x3C / 4])(&body->sub, &outLin);
    }
}
