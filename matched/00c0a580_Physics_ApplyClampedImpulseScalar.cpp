// STATUS: MATCH
// Stock Havok form. Per-site copies setMul4A/add3A, unused const float& refs and `x.y = x.y` are no-code x87 operand order knobs.
// FLAGS: /O2 /Gy
// DOES: [Physics] Solves a friction row for turning: the push never gets larger than allowed.
// NAME: hkSolver_SolveAngularFriction
#include <math.h>
#pragma intrinsic(fabs)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void setMul4A(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; J_(&w)[0] = a.w * b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void add4(const hkVector4& a) { const float& q0 = a.x; const float& q1 = a.x; x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void setMul4(float r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void add3A(const hkVector4& a) { x += J_(&a.x)[0]; y += a.y; z += a.z; }
    __forceinline void add3(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline float horizontalAdd3() const { return x + y + z; }
};

struct Accum {
    char pad[0x20];
    hkVector4 ang;      // +0x20
    hkVector4 invMass;  // +0x30
};

struct Jac {
    hkVector4 ang0;     // w = invJacDiag
    hkVector4 ang1;     // w = rhs
    float maxImpulse;   // +0x20
};

// FUNCTION: 00c0a580
void Physics_ApplyClampedImpulseScalar(int a1, int a2, const Jac& jac, Accum& a, Accum& b, float* out)
{
    hkVector4 x; x.setMul4A(a.ang, jac.ang0);
    hkVector4 y; y.setMul4(b.ang, jac.ang1);
    x.add4(y);
    float s = x.horizontalAdd3();
    float r = jac.ang1.w - s;
    x.y = x.y;
    const float& u5_0 = a.ang.x;
    const float& u5_1 = a.ang.x;
    const float& u5_2 = a.ang.x;
    const float& u5_3 = a.ang.x;
    const float& u5_4 = a.ang.x;
    const float& u5_5 = a.ang.x;
    float imp = r * jac.ang0.w;
    float ai = (float)fabs(imp);
    const float& u7_0 = a.ang.x;
    const float& u7_1 = a.ang.x;
    const float& u7_2 = a.ang.x;
    const float& u7_3 = a.ang.x;
    if (ai > jac.maxImpulse) {
        float f = jac.maxImpulse / ai;
        imp = imp * f;
        out[1] = f;
    } else {
        out[1] = 1.0f;
    }
    hkVector4 ia; ia.setMul4(imp, a.invMass);
    hkVector4 ib; ib.setMul4(imp, b.invMass);
    ia.mul4(jac.ang0);
    ib.mul4(jac.ang1);
    a.ang.add3A(ia);
    b.ang.add3(ib);
    out[0] += imp;
}
