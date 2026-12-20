// STATUS: 4.1% full Havok swept-pos/ortho-tangent/solver translation from disassembly (5 versions tested)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
#include <math.h>

__declspec(align(16)) struct hkVec4 {
    float x, y, z, w;
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};

struct hkInfo {
    hkVec4 v0, v1, v2;
    float invMass;
    float pad[3];
};

struct hkBody {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual void vf24(hkVec4* out);
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38();
    virtual void vf3c(hkVec4* v);
    virtual void vf40(hkVec4* v);
    char pad04[0x50 - 0x04];
    hkVec4 oldPos;   // +0x50
    hkVec4 newPos;   // +0x60
    char pad70[0xa0 - 0x70];
    hkVec4 angAxis;  // +0xa0
    char padb0[0xdc - 0xb0];
    float invMass;   // +0xdc
    hkVec4 linVel;   // +0xe0
    hkVec4 angVel;   // +0xf0
};

struct hkSolver {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual void vf34(hkVec4* p, hkInfo* a, hkVec4* va, hkInfo* b, hkVec4* vb);
    virtual void vf38(hkVec4* p, float imp, hkInfo* a, hkVec4* va, hkInfo* b, hkVec4* vb);
};

extern "C" void __cdecl hk_c1bb70(hkInfo* a, hkInfo* b, hkVec4* out, hkVec4* out2);
extern "C" float __cdecl hk_c1c750(hkVec4* p, void* p2, hkVec4* va, hkVec4* vb);
extern "C" void __cdecl hk_c1c550(hkVec4* out, hkVec4* n, hkVec4* va, hkVec4* vb);

static inline void computeSweptPos(hkBody* b, hkVec4* pt, float time, hkInfo* info) {
    info->invMass = b->invMass;
    float alpha = (time - b->oldPos.w) * b->newPos.w;
    float invAlpha = 1.0f - alpha;
    hkVec4 pos;
    pos.x = invAlpha * b->oldPos.x + alpha * b->newPos.x;
    pos.y = invAlpha * b->oldPos.y + alpha * b->newPos.y;
    pos.z = invAlpha * b->oldPos.z + alpha * b->newPos.z;
    pos.w = invAlpha * b->oldPos.w + alpha * b->newPos.w;
    info->v0.x = pt->x - pos.x;
    info->v0.y = pt->y - pos.y;
    info->v0.z = pt->z - pos.z;
    info->v0.w = pt->w - pos.w;
    b->vf24(&info->v1);
}

static inline void calcOrtho(const hkVec4& n, hkVec4& out) {
    float ax = fabsf(n.x);
    float ay = fabsf(n.y);
    float az = fabsf(n.z);
    int minIdx = 0;
    int nextIdx = 1;
    if (ax >= ay) {
        ax = ay;
        minIdx = 1;
        nextIdx = 0;
    }
    if (ax >= az) {
        nextIdx = 2;
    }
    out.x = 0.0f; out.y = 0.0f; out.z = 0.0f; out.w = 0.0f;
    out[minIdx] = n[nextIdx];
    out[nextIdx] = -n[minIdx];
    float len2 = out.x * out.x + out.y * out.y + out.z * out.z;
    float inv = 0.0f;
    if (len2 != 0.0f) {
        inv = 1.0f / sqrtf(len2);
    }
    out.x *= inv; out.y *= inv; out.z *= inv; out.w *= inv;
}

// FUNCTION: 00ae16a0
void __cdecl hk_00ae16a0(hkVec4* p, float time, void* p2, hkBody* bodyA, hkBody* bodyB, hkSolver* solver, float* out) {
    __declspec(align(16)) hkInfo infoA;
    __declspec(align(16)) hkInfo infoB;
    computeSweptPos(bodyA, &p[0], time, &infoA);
    computeSweptPos(bodyB, &p[0], time, &infoB);

    __declspec(align(16)) hkVec4 va[2];
    __declspec(align(16)) hkVec4 vb[2];
    va[0].x = bodyA->linVel.x; va[0].y = bodyA->linVel.y; va[0].z = bodyA->linVel.z; va[0].w = bodyA->linVel.w;
    va[1].x = bodyA->angVel.x; va[1].y = bodyA->angVel.y; va[1].z = bodyA->angVel.z; va[1].w = bodyA->angVel.w;
    vb[0].x = bodyB->linVel.x; vb[0].y = bodyB->linVel.y; vb[0].z = bodyB->linVel.z; vb[0].w = bodyB->linVel.w;
    vb[1].x = bodyB->angVel.x; vb[1].y = bodyB->angVel.y; vb[1].z = bodyB->angVel.z; vb[1].w = bodyB->angVel.w;

    __declspec(align(16)) hkVec4 velA, angA, velB, angB;
    float dtA = bodyA->newPos.w;
    velA.x = (bodyA->newPos.x - bodyA->oldPos.x) * dtA;
    velA.y = (bodyA->newPos.y - bodyA->oldPos.y) * dtA;
    velA.z = (bodyA->newPos.z - bodyA->oldPos.z) * dtA;
    velA.w = (bodyA->newPos.w - bodyA->oldPos.w) * dtA;
    angA.x = bodyA->angAxis.x * dtA;
    angA.y = bodyA->angAxis.y * dtA;
    angA.z = bodyA->angAxis.z * dtA;
    angA.w = bodyA->angAxis.w * dtA;

    float dtB = bodyB->newPos.w;
    velB.x = (bodyB->newPos.x - bodyB->oldPos.x) * dtB;
    velB.y = (bodyB->newPos.y - bodyB->oldPos.y) * dtB;
    velB.z = (bodyB->newPos.z - bodyB->oldPos.z) * dtB;
    velB.w = (bodyB->newPos.w - bodyB->oldPos.w) * dtB;
    angB.x = bodyB->angAxis.x * dtB;
    angB.y = bodyB->angAxis.y * dtB;
    angB.z = bodyB->angAxis.z * dtB;
    angB.w = bodyB->angAxis.w * dtB;

    hkVec4 n = p[1];
    __declspec(align(16)) hkVec4 t1, t2;
    calcOrtho(n, t1);
    t2.x = n.y * t1.z - n.z * t1.y;
    t2.y = n.z * t1.x - n.x * t1.z;
    t2.z = n.x * t1.y - n.y * t1.x;
    t2.w = 0.0f;

    solver->vf34(p, &infoA, &va[0], &infoB, &vb[0]);
    __declspec(align(16)) hkVec4 tmp0, tmp1, tmp2, tmp3;
    hk_c1bb70(&infoA, &infoB, &tmp0, &tmp1);
    float imp = hk_c1c750(&tmp1, p2, &va[0], &vb[0]);
    out[0] = imp;
    solver->vf38(p, imp, &infoA, &va[0], &infoB, &vb[0]);
    hk_c1c550(&tmp1, &t1, &va[0], &tmp2);
    hk_c1c550(&tmp1, &t2, &vb[0], &tmp3);
    out[1] = tmp2.x;
    out[2] = tmp3.x;
    bodyA->vf3c(&va[0]);
    bodyA->vf40(&va[1]);
    bodyB->vf3c(&vb[0]);
    bodyB->vf40(&vb[1]);
}
