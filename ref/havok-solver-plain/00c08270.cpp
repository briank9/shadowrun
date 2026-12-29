// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Solves a solver row for one direction: works out the push that is missing and applies it to both bodies.
// SOURCE: the structure of the helpers was learned from the Halo 3 decompilation (github.com/summers-aaron/halo-3, MIT, Copyright (c) 2026 Aaron Summers); the text is our own.
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {} __forceinline hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
    __forceinline hkSimdReal getW() const { return w; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a(0) - b(0); y = a(1) - b(1); z = a(2) - b(2); w = a(3) - b(3); }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a(0); y *= a(1); z *= a(2); w *= a(3); }
    __forceinline void mul4(const hkSimdReal& rs) { x *= rs; y *= rs; z *= rs; w *= rs; }
    __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void add3clobberW(const hkVector4& a) { x += a(0); y += a(1); z += a(2); }
    __forceinline void sub3clobberW(const hkVector4& a) { x -= a(0); y -= a(1); z -= a(2); }
    __forceinline hkSimdReal horizontalAdd3() const { return y + x + z; }
};
struct Acc { hkVector4 m_type, m_lin, m_ang, m_invMasses, m_sumLin, m_sumAng, m_pad[2]; };
struct Jac {
    hkVector4 lin, ang[2];
    __forceinline hkReal getRHS() const { return lin.w; }
    __forceinline hkReal getInvDiag() const { return ang[0].w; }
    __forceinline hkReal getUser() const { return ang[1].w; }
};
struct JacA {
    hkVector4 ang[2];
    __forceinline const hkReal& getInvDiag() const { return ang[0].w; }
    __forceinline const hkReal& getRHS() const { return ang[1](3); }
};
struct JacP {
    hkVector4 lin[2], ang[2];
    __forceinline hkReal getRHS() const { return lin[0](3); }
    __forceinline hkReal getInvDiag() const { return ang[0].w; }
};
struct hkpSolverElemTemp { hkReal m_impulseApplied; };
typedef hkpSolverElemTemp Temp;
struct SolverStepInfo { int m_stepIndex; hkReal m_factor; };
struct SolverInfo { char pad_0[8]; hkReal m_damping; char pad_c[0x24]; hkReal m_subStepDeltaTime; char pad_34[0xc]; hkVector4 m_invIntegrate; };
struct Lin1 { Jac j; };
struct Ang1 { JacA j; };
struct Pulley { JacP j; };
struct Lin1Stab { Jac j; hkReal m_tau, m_damping; };
struct Lin1Limits { Jac j; hkReal m_min, m_max; };
struct Lin1Friction { Jac j; hkReal m_max; };
struct MotorInfo { hkReal m_max, m_min, m_rhsFactor, m_tau, m_damping; };
struct Lin1Motor { Jac j; MotorInfo m; };
struct AngLimits { JacA j; hkReal m_min, m_max, m_tau; };
struct AngFriction { JacA j; hkReal m_max; };
struct AngMotor { JacA j; MotorInfo m; };
struct PairContact { Jac j0, j1; hkReal m01; };
struct Friction2d { Jac j0, j1; hkReal m01, m_max; };
struct Friction3d { Jac j0, j1; JacA j2; hkReal m01, m_max, m_angFactor; };
static __forceinline hkSimdReal getRelVel(const Jac& JAC, const Acc& mA, const Acc& mB, const SolverInfo& info)
{
    hkVector4 delta, x, y; delta.setSub4(mA.m_lin, mB.m_lin); const hkVector4& jA = JAC.ang[0]; x.setMul4(mA.m_ang, jA); const hkVector4& jB = JAC.ang[1]; y.setMul4(jB, mB.m_ang); const hkVector4& jl = JAC.lin; delta.mul4(jl); x.add4(y); x.add4(delta); hkSimdReal res = JAC.getRHS() - x.horizontalAdd3(); return res;
}
static __forceinline void applyImpulse(hkSimdReal impulse, const Jac& JAC, Acc& mA, Acc& mB, Temp& temp)
{
    hkVector4 ta, tb; ta.setMul4(impulse, mA.m_invMasses); tb.setMul4(impulse, mB.m_invMasses);
    hkVector4 la; la.setAll(ta.getW()); la.mul4(JAC.lin); hkVector4 lb; lb.setAll(tb.getW()); lb.mul4(JAC.lin);
    mA.m_lin.add3clobberW(la);
    mB.m_lin.sub3clobberW(lb);
    ta.mul4(JAC.ang[0]);
    tb.mul4(JAC.ang[1]);
    mA.m_ang.add3clobberW(ta);
    mB.m_ang.add3clobberW(tb);
    temp.m_impulseApplied += impulse;
}
#define ARGS(S) const SolverInfo& info, const SolverStepInfo& t, const S& s, Acc& mA, Acc& mB, Temp* temp
// FUNCTION: 00c08270
void Constraint_ApplyImpulsePair(ARGS(Lin1))
{
    hkSimdReal dv = getRelVel(s.j, mA, mB, info);
    applyImpulse(s.j.getInvDiag() * dv, s.j, mA, mB, temp[0]);
}
