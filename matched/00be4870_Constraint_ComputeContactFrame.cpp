// STATUS: MATCH (100%)
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the solver row of a pulley joint: the pull directions on the two bodies, their effective mass, and how much the rope is too long or too short.
// NAME: hk1dPulleyBuildJacobian
// Havok constraint solver. The pulley atom 00be4f80 contains this function inlined.
#include <math.h>
namespace hkMath {
    inline float sqrt(float r) { return sqrtf(r); }
    inline float sqrtInverse(float r) { return 1.0f / sqrtf(r); }
}
struct hkMatrix3;
typedef float hkReal;
typedef hkReal hkSimdReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkSimdReal lengthSquared3() const { return dot3(*this); }
    __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setMul4(const hkReal& rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
    __forceinline hkSimdReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
    __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); if (l2 != 0.0f) return hkMath::sqrtInverse(l2); return 0.0f; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setRotatedDir(const hkMatrix3& m, const hkVector4& v);
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
__forceinline void hkVector4::setRotatedDir(const hkMatrix3& a, const hkVector4& v) { const hkReal v0 = v(0); const hkReal v1 = v(1); const hkReal v2 = v(2); hkVector4& d = *this; d(0) = a(0,0) * v0 + a(0,1) * v1 + a(0,2) * v2; d(1) = a(1,0) * v0 + a(1,1) * v1 + a(1,2) * v2; d(2) = a(2,0) * v0 + a(2,1) * v1 + a(2,2) * v2; d(3) = 0; }
extern const hkVector4 g_vec1000;                       // 0x1164200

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
    char padc[0x14];
    hkReal m_virtMassFactor;                            // +0x20
    char pad24[0xc];
    const hkpVelocityAccumulator* m_bodyA;              // +0x30
    const hkpVelocityAccumulator* m_bodyB;              // +0x34
};
struct hkp2LinJacobian {
    hkVector4 m_linear[2];
    hkVector4 m_angular[2];
    __forceinline hkReal getAngularDiag(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const {
        hkVector4 t0; t0.setMul4(m_angular[0], m_angular[0]);
        hkVector4 t1; t1.setMul4(m_angular[1], m_angular[1]);
        t0.mul4(a.m_invMasses);
        t1.mul4(b.m_invMasses);
        t0.add4(t1);
        return t0.horizontalAdd3();
    }
};
struct hkpConstraintQueryOut { hkp2LinJacobian* m_jacobianSchemas; };

struct PulleyInfo {                                     // input of the pulley builder
    hkVector4 m_pivots[2];                              // rope ends on the bodies
    hkVector4 m_fixed[2];                               // where the rope runs over the pulley
    hkReal m_ropeLength;
    hkReal m_leverageOnBodyB;
};
struct PulleyRow {
    hkVector4 m_unused;                                 // never written here
    hkVector4 m_pivA, m_pivB;
    hkVector4 m_dirA, m_dirB;
    hkVector4 m_fixed[2];
    hkReal m_ropeLength;
    hkReal m_leverageOnBodyB;
    hkReal m_rhsFactor;
    hkReal m_virtMassFactor;
};

__forceinline void setAngular(hkVector4& out, const hkpVelocityAccumulator& body, const hkVector4& v)
{
    if (body.m_isIdentity) { out.set(v.x, v.y, v.z, 0.0f); }
    else out.setRotatedDir(body.m_coreFromWorld, v);
}

__forceinline void buildRow(const PulleyRow& r, const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b, hkp2LinJacobian* jac, hkpConstraintQueryOut& out)
{
    hkVector4 linB; linB.setMul4(r.m_leverageOnBodyB, r.m_dirB);
    jac->m_linear[0] = r.m_dirA;
    jac->m_linear[1] = linB;
    hkVector4 rA; rA.setSub4(r.m_pivA, a.m_centerOfMass);
    hkVector4 rB; rB.setSub4(r.m_pivB, b.m_centerOfMass);
    { hkVector4 c; c.setCross(rA, r.m_dirA); setAngular(jac->m_angular[0], a, c); }
    { hkVector4 c; c.setCross(linB, rB); setAngular(jac->m_angular[1], b, c); }
    const hkReal lev2 = r.m_leverageOnBodyB * r.m_leverageOnBodyB;
    const hkReal linDiag = hkReal(lev2 * b.m_invMasses.w + a.m_invMasses.w + 1.1920928955078125e-07);
    const hkReal diag = linDiag + jac->getAngularDiag(a, b);
    jac->m_angular[0].w = r.m_virtMassFactor / diag;
    hkVector4 dA; dA.setSub4(r.m_fixed[0], r.m_pivA);
    hkVector4 dB; dB.setSub4(r.m_pivB, r.m_fixed[1]);
    const hkReal length = dA.length3() + dB.length3() * r.m_leverageOnBodyB;
    hkReal error = length - r.m_ropeLength;
    const hkReal& e = error;
    out.m_jacobianSchemas = jac + 1;
    jac->m_linear[0].w = e * r.m_rhsFactor;
    jac->m_linear[0].x = hkReal(jac->m_linear[0].x + 1.1920928955078125e-07);
    *(unsigned char*)jac = 10;
}

__forceinline void pulleyBegin(const PulleyInfo& info, const hkpConstraintQueryIn& in, hkpConstraintQueryOut& out)
{
    const hkpVelocityAccumulator* bA = in.m_bodyA;
    const hkpVelocityAccumulator* bB = in.m_bodyB;
    hkp2LinJacobian* jac = out.m_jacobianSchemas;
    PulleyRow r;
    hkVector4& dA = r.m_dirA;
    r.m_dirA.setSub4(info.m_fixed[0], info.m_pivots[0]);
    r.m_dirB.setSub4(info.m_pivots[1], info.m_fixed[1]);
    if (dA.lengthSquared3() > 1.1920929e-07f) dA.normalize3();
    else dA = g_vec1000;
    if (r.m_dirB.lengthSquared3() > 1.1920929e-07f) r.m_dirB.normalize3();
    else r.m_dirB.setNeg4(g_vec1000);
    r.m_pivA = info.m_pivots[0];
    r.m_pivB = info.m_pivots[1];
    r.m_fixed[0] = info.m_fixed[0];
    r.m_fixed[1] = info.m_fixed[1];
    r.m_ropeLength = info.m_ropeLength;
    r.m_leverageOnBodyB = info.m_leverageOnBodyB;
    r.m_rhsFactor = in.m_rhsFactor;
    r.m_virtMassFactor = in.m_virtMassFactor;
    buildRow(r, *bA, *bB, jac, out);
}

// FUNCTION: 00be4870
static __declspec(noinline) void hk1dPulleyBuildJacobian(const PulleyInfo& info, const hkpConstraintQueryIn& in, hkpConstraintQueryOut& out)
{
    pulleyBegin(info, in, out);
}

void Caller(const PulleyInfo* info, const hkpConstraintQueryIn& in, hkpConstraintQueryOut& out)
{
    hk1dPulleyBuildJacobian(info[0], in, out);
    hk1dPulleyBuildJacobian(info[1], in, out);
}
