// STATUS: MATCH (100%)
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the three solver rows of a ball-and-socket joint and, when the correction would exceed the force limit, rebuilds them with the pivots pulled towards the centres of mass.
// NOTE: names are ours; the loop body is the row builder of 00be2600, inlined.
// FILLER: padU() (unused references, three places) fixes the x87 operand order of the second cross product and the last dot product
#include <math.h>
namespace hkMath {
    inline float sqrt(float r) { return sqrtf(r); }
    inline float sqrtInverse(float r) { return 1.0f / sqrtf(r); }
}
struct hkMatrix3;
typedef float hkReal;
extern const float g_unusedReal;
__forceinline void padU() { const float& u = g_unusedReal; }
typedef hkReal hkSimdReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, const hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { (*this)(0) = b.x + a.x; (*this)(1) = a.y + b.y; (*this)(2) = a.z + b.z; (*this)(3) = a.w + b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
    __forceinline hkSimdReal dot3A(const hkVector4& a) const { return x * a(0) + y * a(1) + z * a(2); }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkSimdReal dot3_c1(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a(2)); }
    __forceinline hkSimdReal lengthSquared3() const { return dot3(*this); }
    __forceinline void mul4(const hkReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a(0); y = r * a(1); z = r * a(2); w = r * a(3); }
    __forceinline void subMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x -= r * a.x; y -= r * a(1); z -= r * a.z; w -= r * a.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) * b.x; (*this)(1) = a(1) * b.y; (*this)(2) = a(2) * b.z; padU();  (*this)(3) = a(3) * b.w; }
    __forceinline void mul4(const hkVector4& a) { (*this)(0) *= a.x; (*this)(1) *= a.y; (*this)(2) *= a.z; (*this)(3) = a(3) * (*this)(3); }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v(1); z = -v(2); w = -v.w; }
    __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
    __forceinline hkSimdReal horizontalAdd4() const { return (*this)(0) + (*this)(1) + (*this)(2) + (*this)(3); }
    __forceinline hkSimdReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
    __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + ((*this)(2) * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setRotatedDir(const hkMatrix3& m, const hkVector4& v);
    __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkSimdReal rt) { hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this; d(0) = t * v1(0) + s * v0(0); d(1) = s * v0(1) + t * v1(1); d(2) = s * v0(2) + t * v1(2); d(3) = s * v0(3) + t * v1(3); }
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
__forceinline void hkVector4::setRotatedDir(const hkMatrix3& a, const hkVector4& v) {
    const hkReal vy = v.y;
    const hkReal vx = v.x;
    const hkReal vz = v.z;
    x = a.m_col0.x * vx + a.m_col1.x * vy + a.m_col2.x * vz;
    y = a.m_col0.y * vx + vy * a.m_col1.y + a.m_col2.y * vz;
    z = a.m_col0.z * vx + a.m_col1.z * vy + a.m_col2.z * vz;
    (*this)(3) = 0.0f;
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
    if (body.m_isIdentity) { out.set(v.x, v.y, v(2), 0.0f); }
    else out.setRotatedDir(body.m_coreFromWorld, v);
}

struct hkp1Lin2AngJacobian { hkVector4 m_linear; hkVector4 m_angular[2]; };
void hk_00be2600(const hkVector4& pivotA, const hkVector4& pivotB, const hkpConstraintQueryIn& in, hkp1Lin2AngJacobian* out);
__forceinline void buildRow(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& dir, const hkpConstraintQueryIn& in, const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b, hkp1Lin2AngJacobian* jac)
{
    const hkReal virtMass = in.m_virtMassFactor; hkReal tau = in.m_tau;
    jac->m_linear = dir;
    hkVector4 rA; rA.setSub4(pivotA, a.m_centerOfMass);
    hkVector4 rB; const hkVector4& q1 = b.m_centerOfMass; rB.setSub4(pivotB, q1);
    { hkVector4 c; c.setCross(rA, dir); setAngular(jac->m_angular[0], a, c); padU();  }
    { hkVector4 c; c.setCross(dir, rB); setAngular(jac->m_angular[1], b, c); }
    hkVector4 t0; { const hkVector4& q2 = jac->m_angular[0]; { const hkVector4& q3 = jac->m_angular[0]; t0.setMul4(q2, q3); } }
    hkVector4 t1; t1.setMul4(jac->m_angular[1], jac->m_angular[1]);
    t0.mul4(a.m_invMasses);
    t1.mul4(b.m_invMasses);
    t0.add4(t1);
    t0.w = b.m_invMasses.w + a.m_invMasses.w;
    const hkReal sum = t0.horizontalAdd4();
    const hkReal diag = hkReal(sum + 1.1920928955078125e-07);
    jac->m_angular[1].w = diag;
    jac->m_angular[0].w = virtMass / diag;
    hkVector4 e; e.setSub4(pivotB, pivotA);
    const hkReal err = e.dot3A(dir);
 padU();     jac->m_linear.w = err * tau;
}
// FUNCTION: 00be0fa0
void buildJacobianWithLimit(const hkVector4& pivotA, const hkVector4& pivotB, hkReal maxForce, const hkpConstraintQueryIn& in, hkp1Lin2AngJacobian* out)
{
    const hkpVelocityAccumulator* a = in.m_bodyA; const hkpVelocityAccumulator* b = in.m_bodyB;
    hk_00be2600(pivotA, pivotB, in, out);
    hkVector4 rhs; rhs(0) = out[0].m_linear.w; rhs(1) = out[1].m_linear.w; rhs.z = out[2].m_linear.w;
    const hkReal len = rhs.length3();
    const hkReal maxLen = maxForce * in.m_tau;
    if (len > maxLen)
    {
        const hkReal f = hkMath::sqrt(hkMath::sqrt(maxLen / len));
        hkVector4 pA; pA.setInterpolate4(a->m_centerOfMass, pivotA, f);
        hkVector4 pB; const hkVector4& q1 = b->m_centerOfMass; pB.setInterpolate4(q1, pivotB, f);
        hkp1Lin2AngJacobian* jac = out; const hkVector4* d = g_identityRows;
        for (int i = 0; i < 3; i++, d++, jac++) buildRow(pA, pB, *d, in, *a, *b, jac);
        out[0].m_linear.w = rhs(0) * f; out[1].m_linear.w = rhs(1) * f; out[2].m_linear.w = rhs.z * f;
    }
}
