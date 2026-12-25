// STATUS: MATCH
// DOES: [Physics] Contact solver friction step for one body pair: solves two tangential rows and one twist row together, limits the impulse to the friction maximum, applies it to both bodies and adds it to the totals (total[3] = how much was clipped).
// NOTE: same rows and bodies as 00c08fa0, 00c07aa0, 00c084c0. The Indexed/Loop/Mixed helper copies only set x87 operand order.
// FLAGS: /O2 /Gy
#include <math.h>
struct hkSimdReal {
    float m_real;
    __forceinline hkSimdReal(float x) : m_real(x) {}
    __forceinline operator float() const { return m_real; }
};
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void add4Indexed(const hkVector4& a) { (*this)(0) += a(0); (*this)(1) += a(1); (*this)(2) += a(2); (*this)(3) += a(3); }
    __forceinline void add3clobberW(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline void sub3clobberW(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4Loop(const hkVector4& a, const hkVector4& b) { for (int i = 0; i < 4; i++) (*this)(i) = a(i) * b(i); }
    __forceinline void setMul4(const hkSimdReal& rs, const hkVector4& a) { float r = rs; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void setMul4Indexed(const hkSimdReal& rs, const hkVector4& a) { float r = rs; (*this)(0) = r * a.x; (*this)(1) = r * a.y; (*this)(2) = r * a.z; (*this)(3) = r * a.w; }
    __forceinline void setMul4Loop(const hkSimdReal& rs, const hkVector4& a) { float r = rs; for (int i = 0; i < 4; i++) (*this)(i) = r * a(i); }
    __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
    __forceinline void setSub4Mixed(const hkVector4& a, const hkVector4& b) { x = a(0) - b.x; (*this)(1) = a.y - b.y; (*this)(2) = a.z - b.z; (*this)(3) = a.w - b.w; }
    __forceinline void setMul4Mixed(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; (*this)(2) = a.z * b.z; (*this)(3) = a.w * b.w; }
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
};
struct ContactRow {
    hkVector4 m_linear0;     // w: right hand side
    hkVector4 m_angular[2];
    __forceinline float rhs() const { return m_linear0(3); }
};
struct AngularFrictionPatch {
    ContactRow m_jac[2];
    hkVector4 m_twist[2];
    float m_invOffDiagonal;
    float m_maxImpulse;
    float m_twistScale;
};
struct BodyVelocityAccumulator {
    char pad0[0x10];
    hkVector4 m_linearVel;
    hkVector4 m_angularVel;
    hkVector4 m_invMasses;
};
static __forceinline float invLength(float l2) { return 1.0f / sqrtf(l2); }
static __forceinline float getRelVelFirst(const ContactRow& jac, const BodyVelocityAccumulator* mA, const BodyVelocityAccumulator* mB)
{
    hkVector4 lin; lin.setSub4Mixed(mA->m_linearVel, mB->m_linearVel);
    hkVector4 ang0; ang0.setMul4Mixed(mA->m_angularVel, jac.m_angular[0]);
    hkVector4 ang1; ang1.setMul4Mixed(mB->m_angularVel, jac.m_angular[1]);
    lin.setMul4(jac.m_linear0, lin);
    ang0.add4(ang1); ang0.add4(lin); return ang0.horizontalAdd3();
}
static __forceinline float getRelVelSecond(const ContactRow& jac, const BodyVelocityAccumulator* mA, const BodyVelocityAccumulator* mB)
{
    hkVector4 lin; lin.setSub4(mA->m_linearVel, mB->m_linearVel);
    hkVector4 ang0; ang0.setMul4(mA->m_angularVel, jac.m_angular[0]);
    hkVector4 ang1; ang1.setMul4(mB->m_angularVel, jac.m_angular[1]);
    lin.setMul4(jac.m_linear0, lin);
    ang0.add4(ang1); ang0.add4(lin); return ang0.horizontalAdd3();
}
static __forceinline float getAngVel(const hkVector4* ang, const BodyVelocityAccumulator* mA, const BodyVelocityAccumulator* mB)
{
    hkVector4 ang0; ang0.setMul4(mA->m_angularVel, ang[0]);
    hkVector4 ang1; ang1.setMul4(mB->m_angularVel, ang[1]);
    ang0.add4Indexed(ang1);
    return ang0.horizontalAdd3();
}
static __forceinline void applyImpulse0(const ContactRow& jac, BodyVelocityAccumulator* mA, BodyVelocityAccumulator* mB, float impulse)
{
    hkVector4 impA; impA.setMul4Loop(impulse, mA->m_invMasses);
    hkVector4 impB; impB.setMul4(impulse, mB->m_invMasses);
    float wA = impA.getSimdAt(3); float wB = impB.getSimdAt(3);
    hkVector4 linA; linA.setMul4(wA, jac.m_linear0);
    hkVector4 linB; linB.setMul4(wB, jac.m_linear0);
    mA->m_linearVel.add3clobberW(linA);
    mB->m_linearVel.sub3clobberW(linB);
    impA.setMul4(jac.m_angular[0], impA); impB.setMul4(jac.m_angular[1], impB);
    mA->m_angularVel.add3clobberW(impA);
    mB->m_angularVel.add3clobberW(impB);
}
static __forceinline void applyImpulse1(const ContactRow& jac, BodyVelocityAccumulator* mA, BodyVelocityAccumulator* mB, float impulse)
{
    hkVector4 impA; impA.setMul4(impulse, mA->m_invMasses);
    hkVector4 impB; impB.setMul4Loop(impulse, mB->m_invMasses);
    float wA = impA.getSimdAt(3); float wB = impB.getSimdAt(3);
    hkVector4 linA; linA.setMul4(wA, jac.m_linear0);
    hkVector4 linB; linB.setMul4(wB, jac.m_linear0);
    mA->m_linearVel.add3clobberW(linA);
    mB->m_linearVel.sub3clobberW(linB);
    impA.setMul4(jac.m_angular[0], impA); impB.setMul4(jac.m_angular[1], impB);
    mA->m_angularVel.add3clobberW(impA);
    mB->m_angularVel.add3clobberW(impB);
}
static __forceinline void applyAngular(const hkVector4* ang, BodyVelocityAccumulator* mA, BodyVelocityAccumulator* mB, float impulse)
{
    hkVector4 impA; impA.setMul4Indexed(impulse, mA->m_invMasses);
    hkVector4 impB; impB.setMul4Indexed(impulse, mB->m_invMasses);
    impA.setMul4(ang[0], impA); impB.setMul4Loop(ang[1], impB);
    mA->m_angularVel.add3clobberW(impA);
    mB->m_angularVel.add3clobberW(impB);
}
// FUNCTION: 00c09730
void Physics_SolveConstraintPair(void* info, const AngularFrictionPatch& patch, BodyVelocityAccumulator* mA, BodyVelocityAccumulator* mB, float* total)
{
    hkVector4 v;
    v(0) = patch.m_jac[0].rhs() - getRelVelFirst(patch.m_jac[0], mA, mB);
    v(1) = patch.m_jac[1].rhs() - getRelVelSecond(patch.m_jac[1], mA, mB);
    v(2) = patch.m_twist[1](3) - getAngVel(patch.m_twist, mA, mB);
    float d2 = patch.m_twist[0](3) * v(2);
    const float invDiag0 = patch.m_jac[0].m_angular[1](3);
    float d0 = v(0) * invDiag0 + v(1) * patch.m_invOffDiagonal;
    float d1 = v(1) * patch.m_jac[1].m_angular[1](3) + v(0) * patch.m_invOffDiagonal;
    float len2 = d2 * d2 + (d0 * d0 + d1 * d1);
    float maxSq = patch.m_maxImpulse * patch.m_maxImpulse;
    if (len2 > maxSq) {
        float s = invLength(len2) * patch.m_maxImpulse;
        d0 *= s; d1 *= s; d2 *= s;
        total[3] = s;
    } else {
        total[3] = 1.0f;
    }
    d2 *= patch.m_twistScale;
    applyImpulse0(patch.m_jac[0], mA, mB, d0); total[0] += d0;
    applyImpulse1(patch.m_jac[1], mA, mB, d1); total[1] += d1;
    applyAngular(patch.m_twist, mA, mB, d2); total[2] += d2;
}
