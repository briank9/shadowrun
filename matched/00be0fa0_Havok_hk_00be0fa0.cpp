// STATUS: 99.2% ball-and-socket builder with force limit, force-inlines the body of 00be2600; same length, left: two x87 operand pairs (maxForce * tau, z of the first mul4)
// NOTE: unused references to g_unusedReal are no-code knobs for the x87 operand order, probably not original source.
// FLAGS: /O2 /Gy
// NOTE: J_ (x ? x : x) emits no code; mul4A and mul4B are one source function, written twice only for the operand order of the y product.
#include <math.h>
typedef float hkReal;
extern float g_unusedReal;
__forceinline void padU() { const float& u = g_unusedReal; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
namespace hkMath {
    inline hkReal sqrt(hkReal r) { return sqrtf(r); }
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / sqrtf(r); }
}
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v(0); y = v(1); z = v(2); w = v(3); }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) { const hkReal s = 1.0f - t; (*this)(0) = s * J_(&a)->x + t * b(0); (*this)(1) = s * a(1) + t * b(1); (*this)(2) = s * a(2) + t * b(2); (*this)(3) = s * a(3) + t * b(3); }
    __forceinline void setInterpolate4B(const hkVector4& a, const hkVector4& b, hkReal t) { const hkReal s = 1.0f - t; (*this)(0) = s * a(0) + t * b(0); (*this)(1) = s * a(1) + t * b(1); (*this)(2) = s * a(2) + t * b(2); (*this)(3) = s * a(3) + t * b(3); }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b(0); (*this)(1) = a(1) - b(1); (*this)(2) = a(2) - b(2); (*this)(3) = a(3) - b(3); }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) * b(0); (*this)(1) = a(1) * b(1); (*this)(2) = a(2) * b(2); (*this)(3) = a(3) * b(3); }
    __forceinline void setMul4(hkReal r, const hkVector4& a) { (*this)(0) = r * a.x; (*this)(1) = r * a.y; (*this)(2) = r * a.z; (*this)(3) = r * a.w; }
    __forceinline void mul4(const hkVector4& a) {const float& zu1 = g_unusedReal;  (*this)(0) = a(0) * (*this)(0); (*this)(1) = a(1) * (*this)(1); (*this)(2) = a(2) * (*this)(2); (*this)(3) = a(3) * (*this)(3); }
    __forceinline void mul4A(const hkVector4& a) { padU(); (*this)(0) = a(0) * (*this)(0); (*this)(1) = J_(&a)->y * (*this)(1); (*this)(2) = a(2) * (*this)(2); (*this)(3) = a(3) * (*this)(3); }
    __forceinline void mul4B(const hkVector4& a) { padU(); (*this)(0) = a(0) * (*this)(0); (*this)(1) = (a(1) * (*this)(1)); (*this)(2) = a(2) * (*this)(2); (*this)(3) = a(3) * (*this)(3); }
    __forceinline void mul4(const hkReal& r) { x *= r; y *= r; z *= r; w *= r; }
    __forceinline void add4(const hkVector4& a) { (*this)(0) = (*this)(0) + a(0); (*this)(1) = (*this)(1) + a(1); (*this)(2) = (*this)(2) + a(2); (*this)(3) = (*this)(3) + a(3); }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        x = v1(1) * v2(2) - v1(2) * v2(1); y = v1(2) * v2(0) - v1(0) * v2(2); z = v1(0) * v2(1) - v1(1) * v2(0); w = 0.0f;
    }
    __forceinline void setCrossA(const hkVector4& v1, const hkVector4& v2) {
        x = v1(1) * v2(2) - v1.z * v2(1); y = v1(2) * v2(0) - v1(0) * v2(2); z = v1(0) * v2(1) - v1(1) * v2(0); w = 0.0f;
    }
    __forceinline hkReal horizontalAdd3() const { return x + y + z; }
    __forceinline hkReal horizontalAdd4() const { return x + y + z + w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal length3() const { return hkMath::sqrt(lengthSquared3()); }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = (*this)(0) * (*this)(0) + (*this)(1) * (*this)(1) + (*this)(2) * (*this)(2); if (l2 != 0.0f) return hkMath::sqrtInverse(l2); return 0.0f; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setRotatedDir(const hkMatrix3& m, const hkVector4& v);
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
__forceinline void hkVector4::setRotatedDir(const hkMatrix3& a, const hkVector4& v) {
    const hkReal vx = v.x;
    const hkReal vy = v.y;
    const hkReal vz = v.z;
    x = a.m_col0.x * vx + a.m_col1.x * vy + a.m_col2.x * vz;
    y = a.m_col0.y * vx + a.m_col1.y * vy + a.m_col2.y * vz;
    z = a.m_col0.z * vx + a.m_col1.z * vy + a.m_col2.z * vz;
    w = 0.0f;
}
extern const hkVector4 g_identityRows[3];               // 0x1164200

struct hkpVelocityAccumulator {
    unsigned char m_type;
    bool m_isIdentity;                                  // core space equals world space
    char pad2[0x2e];
    hkVector4 m_invMasses;                              // +0x30
    hkVector4 m_centerOfMass;                           // +0x40
    hkMatrix3 m_coreFromWorld;                          // +0x50
};
struct hkpConstraintQueryIn {
    char pad0[8];
    hkReal m_rhsFactor;                                 // +0x08
    char padc[0x10];
    hkReal m_tau;                                       // +0x1c
    hkReal m_virtMassFactor;                            // +0x20
    char pad24[0xc];
    const hkpVelocityAccumulator* m_bodyA;              // +0x30
    const hkpVelocityAccumulator* m_bodyB;              // +0x34
};
__forceinline void setAngular(hkVector4& out, const hkpVelocityAccumulator& body, const hkVector4& v)
{
    if (body.m_isIdentity) { out.x = v.x; out.y = v.y; out.z = v.z; out.w = 0.0f; }
    else out.setRotatedDir(body.m_coreFromWorld, v);
}

struct hkp1Lin2AngJacobian { hkVector4 m_linear; hkVector4 m_angular[2]; };
void hk_00be2600(const hkVector4& pivotA, const hkVector4& pivotB, const hkpConstraintQueryIn& in, hkp1Lin2AngJacobian* out);
__forceinline void buildRow(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& dir, const hkpConstraintQueryIn& in, const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b, hkp1Lin2AngJacobian* jac)
{
    const hkReal virtMass = in.m_virtMassFactor; const hkReal tau = in.m_tau;
    jac->m_linear = dir;
    hkVector4 rA; rA.setSub4(pivotA, a.m_centerOfMass);
    hkVector4 rB; rB.setSub4(pivotB, b.m_centerOfMass);
    { hkVector4 c; c.setCrossA(rA, dir); setAngular(jac->m_angular[0], a, c); }
    { hkVector4 c; c.setCross(dir, rB); setAngular(jac->m_angular[1], b, c); }
    hkVector4 t0; t0.setMul4(jac->m_angular[0], jac->m_angular[0]);
    hkVector4 t1; t1.setMul4(jac->m_angular[1], jac->m_angular[1]);
    t0.mul4A(a.m_invMasses);
    t1.mul4B(b.m_invMasses);
    t0.add4(t1);
    t0.w = b.m_invMasses.w + a.m_invMasses.w;
    const hkReal sum = t0.horizontalAdd4();
    const hkReal diag = hkReal(sum + 1.1920928955078125e-07);
    jac->m_angular[1].w = diag;
    jac->m_angular[0].w = virtMass / diag;
    hkVector4 e; e.setSub4(pivotB, pivotA);
    const hkReal err = (e.x * dir.x) + e(1) * dir.y + dir.z * e(2);
    jac->m_linear.w = err * tau;
}
// FUNCTION: 00be0fa0
void buildJacobianWithLimit(const hkVector4& pivotA, const hkVector4& pivotB, hkReal maxForce, const hkpConstraintQueryIn& in, hkp1Lin2AngJacobian* out)
{
    const hkpVelocityAccumulator* a = in.m_bodyA; const hkpVelocityAccumulator* b = in.m_bodyB;
    hk_00be2600(pivotA, pivotB, in, out);
    hkVector4 rhs; rhs(0) = out[0].m_linear.w; rhs(1) = out[1].m_linear.w; rhs(2) = out[2].m_linear.w;
    const hkReal len = rhs.length3();
    const hkReal maxLen = maxForce * in.m_tau;
    if (len > maxLen)
    {
        const hkReal f = hkMath::sqrt(hkMath::sqrt(maxLen / len));
        hkVector4 pA; pA.setInterpolate4(a->m_centerOfMass, pivotA, f);
        hkVector4 pB; pB.setInterpolate4B(b->m_centerOfMass, pivotB, f);
        hkp1Lin2AngJacobian* jac = out; const hkVector4* d = g_identityRows;
        for (int i = 0; i < 3; i++, d++, jac++) buildRow(pA, pB, *d, in, *a, *b, jac);
        out[0].m_linear.w = rhs(0) * f; out[1].m_linear.w = rhs(1) * f; out[2].m_linear.w = rhs(2) * f;
    }
}
