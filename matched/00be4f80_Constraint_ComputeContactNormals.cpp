// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Pulley joint: two bodies hang on one rope that runs over two fixed points in the world. Builds the solver row that keeps the rope at its length; the leverage factor makes one side move further than the other.
// NAME: hkPulleyConstraint_buildJacobian
// Havok pulley constraint atom. It fills a PulleyInfo and calls the row builder 00be4870, which is inlined here.
#include <math.h>
typedef float hkReal;
namespace hkMath {
    inline hkReal sqrt(hkReal r) { return sqrtf(r); }
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / sqrtf(r); }
}
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a(0) - b(0); y = a(1) - b(1); z = a(2) - b(2); w = a(3) - b(3); }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4(const hkReal& r) { (*this)(0) *= r; (*this)(1) *= r; (*this)(2) *= r; (*this)(3) *= r; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline hkReal horizontalAdd3() const { return x + y + z; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal length3() const { return hkMath::sqrt(lengthSquared3()); }
    __forceinline hkReal lengthInverse3() const { const hkReal l2 = lengthSquared3(); if (l2 != 0.0f) return hkMath::sqrtInverse(l2); return 0.0f; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setRotatedDir(const hkMatrix3& m, const hkVector4& v);
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
__forceinline void hkVector4::setRotatedDir(const hkMatrix3& a, const hkVector4& v) {
    (*this)(0) = a.m_col0.x * v(0) + a.m_col1.x * v(1) + a.m_col2.x * v(2);
    (*this)(1) = a.m_col0.y * v(0) + a.m_col1.y * v(1) + a.m_col2.y * v(2);
    (*this)(2) = a.m_col0.z * v(0) + a.m_col1.z * v(1) + a.m_col2.z * v(2);
    (*this)(3) = 0.0f;
}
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
    hkVector4 m_pivA, m_pivB;                           // rope ends on the bodies
    hkVector4 m_fixA, m_fixB;                               // where the rope runs over the pulley
    hkReal m_ropeLength;
    hkReal m_leverageOnBodyB;
};
struct PulleyRow {
    hkVector4 m_unused;                                 // never written here
    hkVector4 m_pivA, m_pivB;
    hkVector4 m_dirA, m_dirB;
    hkVector4 m_fixA, m_fixB;
    hkReal m_ropeLength;
    hkReal m_leverageOnBodyB;
    hkReal m_rhsFactor;
    hkReal m_virtMassFactor;
};

__forceinline void setAngular(hkVector4& out, const hkpVelocityAccumulator& body, const hkVector4& v)
{
    if (body.m_isIdentity) { out.x = v.x; out.y = v.y; out.z = v.z; out.w = 0.0f; }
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
    hkVector4 dA; dA.setSub4(r.m_fixA, r.m_pivA);
    hkVector4 dB; dB.setSub4(r.m_pivB, r.m_fixB);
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
    r.m_dirA.setSub4(info.m_fixA, info.m_pivA);
    r.m_dirB.setSub4(info.m_pivB, info.m_fixB);
    if (r.m_dirA.lengthSquared3() > 1.1920929e-07f) r.m_dirA.normalize3();
    else r.m_dirA = g_vec1000;
    const hkReal len1 = r.m_dirB.lengthSquared3();
    if (len1 > 1.1920929e-07f) r.m_dirB.normalize3();
    else r.m_dirB.setNeg4(g_vec1000);
    r.m_pivA = info.m_pivA;
    r.m_pivB = info.m_pivB;
    r.m_fixA = info.m_fixA;
    r.m_fixB = info.m_fixB;
    r.m_ropeLength = info.m_ropeLength;
    r.m_leverageOnBodyB = info.m_leverageOnBodyB;
    r.m_rhsFactor = in.m_rhsFactor;
    r.m_virtMassFactor = in.m_virtMassFactor;
    buildRow(r, *bA, *bB, jac, out);
}

struct hkTransform { hkMatrix3 m_rotation; hkVector4 m_translation; };
struct hkpPulleyConstraintAtom {
    unsigned short m_type;
    char pad2[0xe];
    hkVector4 m_fixedPivots[2];                         // +0x10, in world space
    hkReal m_ropeLength;                                // +0x30
    hkReal m_leverageOnBodyB;                           // +0x34
};

// FUNCTION: 00be4f80
static __declspec(noinline) void pulleyConstraintBuildJacobian(const hkpPulleyConstraintAtom& atom, const hkpConstraintQueryIn& in,
                                                               const hkTransform& baseA, const hkTransform& baseB, hkpConstraintQueryOut& out)
{
    PulleyInfo info;
    info.m_pivA = baseA.m_translation;
    info.m_pivB = baseB.m_translation;
    info.m_fixA = atom.m_fixedPivots[0];
    info.m_fixB = atom.m_fixedPivots[1];
    info.m_ropeLength = atom.m_ropeLength;
    info.m_leverageOnBodyB = atom.m_leverageOnBodyB;
    pulleyBegin(info, in, out);
}

void Caller(const hkpPulleyConstraintAtom* atom, const hkpConstraintQueryIn& in, const hkTransform& a, const hkTransform& b, hkpConstraintQueryOut& out)
{
    pulleyConstraintBuildJacobian(atom[0], in, a, b, out);
    pulleyConstraintBuildJacobian(atom[1], in, a, b, out);
}
