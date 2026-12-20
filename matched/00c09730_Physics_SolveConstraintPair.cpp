// STATUS: PARTIAL 53.7% (8 compiled variants: v1=42.9%, v2=5.7%, v3=19.3%, v4=38.5%, v5=20.7%, v6=42.2%, v7=53.7%, v8=53.7%)
// FUNCTION: 00c09730
// FLAGS: /O2 /Ob2 /GS- /EHs-c-
#include <math.h>

struct __declspec(align(16)) C097_Vec4 {
    float x, y, z, w;
};

struct C097_Body {
    char pad00[0x10];
    C097_Vec4 linVel;
    C097_Vec4 angVel;
    C097_Vec4 invInertia;
};

struct C097_Jac {
    C097_Vec4 linA0;
    C097_Vec4 angA0;
    C097_Vec4 angB0;
    C097_Vec4 linA1;
    C097_Vec4 angA1;
    C097_Vec4 angB1;
    C097_Vec4 twistA;
    C097_Vec4 twistB;
    float offDiag;
    float maxImp;
    float twistScale;
};

static __forceinline void setSub(C097_Vec4& r, const C097_Vec4& a, const C097_Vec4& b) {
    r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z;
}
static __forceinline void setMul(C097_Vec4& r, const C097_Vec4& a, const C097_Vec4& b) {
    r.x = a.x * b.x; r.y = a.y * b.y; r.z = a.z * b.z;
}
static __forceinline void setAdd(C097_Vec4& r, const C097_Vec4& a, const C097_Vec4& b) {
    r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z;
}
static __forceinline float hadd3(const C097_Vec4& v) {
    return v.x + v.y + v.z;
}
static __forceinline void setMulScalar(C097_Vec4& r, const C097_Vec4& a, float s) {
    r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; r.w = a.w * s;
}

extern "C" void __cdecl Physics_SolveConstraintPair(void*, C097_Jac* j, C097_Body* bA, C097_Body* bB, float* imp) {
    C097_Vec4 dv, tA, tB, tmp;
    setSub(dv, bA->linVel, bB->linVel);
    setMul(tA, bA->angVel, j->angA0);
    setMul(tB, bB->angVel, j->angB0);
    setMul(dv, dv, j->linA0);
    setAdd(tA, tB, tA);
    setAdd(tA, tA, dv);
    float rhs0 = j->linA0.w - hadd3(tA);

    setSub(dv, bA->linVel, bB->linVel);
    setMul(tA, bA->angVel, j->angA1);
    setMul(tB, bB->angVel, j->angB1);
    setMul(dv, dv, j->linA1);
    setAdd(tA, tB, tA);
    setAdd(tA, tA, dv);
    float rhs1 = j->linA1.w - hadd3(tA);

    setMul(dv, bA->angVel, j->twistA);
    setMul(tB, bB->angVel, j->twistB);
    setAdd(dv, tB, dv);
    float rhsT = j->twistB.w - hadd3(dv);

    float d2 = j->twistA.w * rhsT;
    float d0 = rhs0 * j->angB0.w + rhs1 * j->offDiag;
    float d1 = rhs0 * j->offDiag + rhs1 * j->angB1.w;

    float lenSq = d0 * d0 + d1 * d1 + d2 * d2;
    float maxSq = j->maxImp * j->maxImp;
    if (lenSq > maxSq) {
        float scale = (1.0f / (float)sqrt(lenSq)) * j->maxImp;
        d0 *= scale;
        d1 *= scale;
        d2 *= scale;
        imp[3] = scale;
    } else {
        imp[3] = 1.0f;
    }
    d2 *= j->twistScale;

    C097_Vec4 sA, sB;
    setMulScalar(sA, bA->invInertia, d0);
    setMulScalar(sB, bB->invInertia, d0);
    setMulScalar(tmp, j->linA0, sA.w);
    setAdd(bA->linVel, bA->linVel, tmp);
    setMulScalar(tmp, j->linA0, sB.w);
    setSub(bB->linVel, bB->linVel, tmp);
    setMul(sA, sA, j->angA0);
    setMul(sB, sB, j->angB0);
    setAdd(bA->angVel, bA->angVel, sA);
    setAdd(bB->angVel, bB->angVel, sB);
    imp[0] += d0;

    setMulScalar(sA, bA->invInertia, d1);
    setMulScalar(sB, bB->invInertia, d1);
    setMulScalar(tmp, j->linA1, sA.w);
    setAdd(bA->linVel, bA->linVel, tmp);
    setMulScalar(tmp, j->linA1, sB.w);
    setSub(bB->linVel, bB->linVel, tmp);
    setMul(sA, sA, j->angA1);
    setMul(sB, sB, j->angB1);
    setAdd(bA->angVel, bA->angVel, sA);
    setAdd(bB->angVel, bB->angVel, sB);
    imp[1] += d1;

    setMulScalar(sA, bA->invInertia, d2);
    setMulScalar(sB, bB->invInertia, d2);
    setMul(sA, sA, j->twistA);
    setMul(sB, sB, j->twistB);
    setAdd(bA->angVel, bA->angVel, sA);
    setAdd(bB->angVel, bB->angVel, sB);
    imp[2] += d2;
}
