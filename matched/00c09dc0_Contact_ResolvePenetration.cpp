// STATUS: MATCH
// DOES: [Physics] Solves two coupled constraint rows between two bodies, clamps the impulse pair to a maximum length (friction cone) and applies it.
// FLAGS: /O2 /Gy
#include <math.h>

namespace hkMath { __forceinline float sqrtInverse(float r) { return 1.0f / sqrtf(r); } }
typedef float hkReal;
struct hkSimdReal {
    hkReal m_real;
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(const hkReal& r) : m_real(r) {}
    __forceinline operator hkReal() const { return m_real; }
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) { x = a(0) - b(0); y = a.y - b.y; (*this)(2) = a(2) - b.z; }
    __forceinline void setMul3(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = b(1) * a.y; (*this)(2) = b.z * a.z; }
    __forceinline void add3(const hkVector4& a) { x = a.x + (*this)(0); y = a.y + y; z += a(2); }
    __forceinline void mul3(const hkVector4& a) { x *= a.x; (*this)(1) = a.y * y; z *= a.z; }
    __forceinline void add3T(const hkVector4& a) { x += a(0); y += a(1); z += a(2); }
    __forceinline void add3clobberW(const hkVector4& a) { x = a(0) + x; y += a.y; (*this)(2) += a.z; }
    __forceinline void sub3clobberW(const hkVector4& a) { x -= a(0); y -= a.y; z -= a.z; }
    __forceinline void setMul4(const hkSimdReal& rs, const hkVector4& a) { const hkReal r = hkReal(rs); (*this)(0) = r * a.x; (*this)(1) = r * a.y; z = a.z * r; w = a.w * r; }
    __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
};
struct ContactRow { hkVector4 m_linear0; hkVector4 m_angular[2]; };
struct FrictionPair { ContactRow m_jac[2]; hkReal m_invOffDiagonal; hkReal m_maxImpulse; };
struct Accumulator { char pad0[0x10]; hkVector4 m_linearVel; hkVector4 m_angularVel; hkVector4 m_invMasses; };
static __forceinline hkReal getRelVel(const ContactRow& jac, const Accumulator* mA, const Accumulator* mB)
{
    hkVector4 lin; lin.setSub3(mA->m_linearVel, mB->m_linearVel);
    hkVector4 ang0; ang0.setMul3(mA->m_angularVel, jac.m_angular[0]);
    hkVector4 ang1; ang1.setMul3(mB->m_angularVel, jac.m_angular[1]);
    lin.mul3(jac.m_linear0);
    ang0.add3(ang1); ang0.add3(lin); return ang0.horizontalAdd3();
}
static __forceinline void applyImpulse(const ContactRow& jac, Accumulator* mA, Accumulator* mB, const hkSimdReal& impulse)
{
    const hkVector4& jl = jac.m_linear0; const hkVector4& j0 = jac.m_angular[0]; const hkVector4& j1 = jac.m_angular[1];
    hkVector4& lvA = mA->m_linearVel; hkVector4& lvB = mB->m_linearVel;
    hkVector4 impA; impA.setMul4(impulse, mA->m_invMasses);
    hkVector4 impB; const hkVector4& massB = mB->m_invMasses; impB.setMul4(impulse, massB);
    const hkSimdReal wA = impA.getSimdAt(3); const hkSimdReal wB = impB.getSimdAt(3);
    hkVector4 linA; hkVector4& deltaA = linA; const hkVector4& normal = jl; deltaA.setMul4(wA, normal);
    hkVector4 linB; linB.setMul4(wB, jl);
    lvA.add3clobberW(linA);
    hkVector4& velB = lvB; velB.sub3clobberW(linB);
    impA.mul3(j0); impB.mul3(j1);
    hkVector4& avA = mA->m_angularVel; avA.add3T(impA);
    const hkVector4& angB = impB; mB->m_angularVel.add3clobberW(angB);
}

// FUNCTION: 00c09dc0
void Contact_ResolvePenetration(void* info, const FrictionPair& pair, Accumulator* mA, Accumulator* mB, hkReal* total)
{
    hkVector4 v;
    v(0) = pair.m_jac[0].m_linear0(3) - getRelVel(pair.m_jac[0], mA, mB);
    v(1) = pair.m_jac[1].m_linear0(3) - getRelVel(pair.m_jac[1], mA, mB);
    hkReal limit = pair.m_maxImpulse; hkReal maxSq = limit * limit;
    hkReal d0 = (v(0) * pair.m_jac[0].m_angular[1](3)) + pair.m_invOffDiagonal * v(1);
    hkReal d1 = pair.m_invOffDiagonal * v(0) + v(1) * pair.m_jac[1].m_angular[1].w;
    hkReal len2 = d0 * d0 + d1 * d1;
    if (len2 > maxSq) {
        const hkReal s = (hkReal)sqrt(maxSq / len2);
        d0 *= s; d1 *= s;
        total[2] = s;
    } else {
        total[2] = 1.0f;
    }
    applyImpulse(pair.m_jac[0], mA, mB, d0); total[0] += d0;
    applyImpulse(pair.m_jac[1], mA, mB, d1); total[1] += d1;
}
