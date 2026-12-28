// STATUS: 98.5% every block, slot and rounding agrees; only x87 operand order left (4 fld/fadd or fld/fmul pairs)
// DOES: [Physics] Solves two coupled constraint rows between two bodies, clamps the impulse pair to a maximum length (friction cone) and applies it.
// FLAGS: /O2 /Gy
#include <math.h>
namespace hkMath { __forceinline float sqrtInverse(float r) { return 1.0f / sqrtf(r); } }
typedef float hkReal;
struct hkSimdReal {
    hkReal m_real;
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(hkReal r) : m_real(r) {}
    __forceinline operator hkReal() const { return m_real; }
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; (*this)(2) = a(2) - b.z; }
    __forceinline void setMul3(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = b.y * a.y; z = b.z * a.z; }
    __forceinline void add3(const hkVector4& a) { x = a.x + x; y = a.y + y; z += a.z; }
    __forceinline void mul3(const hkVector4& a) { x *= a.x; y = a.y * y; z *= a.z; }
    __forceinline void add3clobberW(const hkVector4& a) { x = a.x + x; y += a.y; z += a.z; }
    __forceinline void sub3clobberW(const hkVector4& a) { x -= a(0); y -= a.y; z -= a.z; }
    __forceinline void setMul4(const hkSimdReal& rs, const hkVector4& a) { const hkReal r = hkReal(rs); x = r * a.x; (*this)(1) = r * a.y; z = a.z * r; w = a.w * r; }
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
static __forceinline void applyImpulse(const ContactRow& jac, Accumulator* mA, Accumulator* mB, hkSimdReal impulse)
{

    hkVector4 impA; impA.setMul4(impulse, mA->m_invMasses);
    hkVector4 impB; impB.setMul4(impulse, mB->m_invMasses);
    const hkSimdReal wA = impA.getSimdAt(3); const hkSimdReal wB = impB.getSimdAt(3);
    hkVector4 linA; linA.setMul4(wA, jac.m_linear0);
    hkVector4 linB; linB.setMul4(wB, jac.m_linear0);

    mA->m_linearVel.add3clobberW(linA);
    mB->m_linearVel.sub3clobberW(linB);
    impA.mul3(jac.m_angular[0]); impB.mul3(jac.m_angular[1]);

    mA->m_angularVel.add3clobberW(impA);
    mB->m_angularVel.add3clobberW(impB);
}
// FUNCTION: 00c09dc0
void Contact_ResolvePenetration(void* info, const FrictionPair& pair, Accumulator* mA, Accumulator* mB, hkReal* total)
{

    hkVector4 v;
    v(0) = pair.m_jac[0].m_linear0(3) - getRelVel(pair.m_jac[0], mA, mB);
    v(1) = pair.m_jac[1].m_linear0(3) - getRelVel(pair.m_jac[1], mA, mB);
    hkReal limit = pair.m_maxImpulse; hkReal maxSq = limit * limit;

    hkReal d0 = (v(0) * pair.m_jac[0].m_angular[1](3)) + pair.m_invOffDiagonal * v(1);
    hkReal d1 = pair.m_invOffDiagonal * v(0) + v(1) * pair.m_jac[1].m_angular[1](3);
    hkReal len2 = d0 * d0 + d1 * d1;

    if (len2 > maxSq) {
        hkReal s = (hkReal)sqrt(maxSq / len2);
        d0 *= s; d1 *= s;
        total[2] = s;
    } else {
        total[2] = 1.0f;
    }
    applyImpulse(pair.m_jac[0], mA, mB, d0); total[0] += d0;
    applyImpulse(pair.m_jac[1], mA, mB, d1); total[1] += d1;
}
