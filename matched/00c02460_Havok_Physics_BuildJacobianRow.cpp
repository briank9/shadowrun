// STATUS: PARTIAL, frame, calls and order of all blocks equal; a minimal diff has 469 wrong rows of about 5,000 (445 with stack slots masked; the text before this one 720/670), no filler. Left: x87 operand order, and the 10 one-byte types that the original compares through the returned pointer
// FLAGS: /O2 /Gy
// DOES: [Physics] Runs one Havok solver step over the list of jacobian schemas: works out the impulse of each constraint row, clamps it and applies it to the two bodies; step number and first/later micro step are parameters.
// SOURCE: the order of the cases and statements was learned from the Halo 3 decompilation (github.com/summers-aaron/halo-3, MIT, Copyright (c) 2026 Aaron Summers), which has the same Havok 4.5 code for the Xbox 360.
// NOTE: one plain helper per job, shared by the three solver functions 00c02460, 00bf6bb0 and 00c0c220 and checked against the small solver functions 00bf2260 to 00c0bd10 that hold the same code
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkReal getSimdAt(int i) const { return (&x)[i]; }
    __forceinline hkSimdReal getW() const { return w; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setAll(const hkReal& a) { x = a; y = a; z = a; w = a; }
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
    __forceinline void setAdd4(const hkVector4& v0, const hkVector4& v1) { x = v0.x + v1.x; y = v0.y + v1.y; z = v0.z + v1.z; w = v0.w + v1.w; }
    __forceinline void setMul4(const hkVector4& v0, const hkVector4& v1) { x = v0.x * v1.x; y = v0.y * v1.y; z = v0.z * v1.z; w = v0.w * v1.w; }
    __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4(const hkSimdReal& rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void addMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a(0); y += r * a(1); z += r * a(2); w += r * a(3); }
    __forceinline void add3clobberW(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline void sub3clobberW(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
    __forceinline hkSimdReal horizontalAdd3() const { return y + x + z; }
};
struct Acc { hkVector4 m_type, m_lin, m_ang, m_invMasses, m_sumLin, m_sumAng, m_pad[2]; };
struct Jac {
    hkVector4 lin, ang[2];
    __forceinline hkReal getRHS() const { return lin(3); }
    __forceinline hkReal getInvDiag() const { return ang[0](3); }
    __forceinline hkReal getUser() const { return ang[1](3); }
};
struct JacA {
    hkVector4 ang[2];
    __forceinline hkReal getInvDiag() const { return ang[0](3); }
    __forceinline hkReal getRHS() const { return ang[1](3); }
};
struct JacP {
    hkVector4 lin[2], ang[2];
    __forceinline hkReal getRHS() const { return lin[0](3); }
    __forceinline hkReal getInvDiag() const { return ang[0](3); }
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

template<typename ENUM, typename STORAGE>
class hkEnum {
public:
    hkEnum() {}
    hkEnum(ENUM e) : m_storage(static_cast<STORAGE>(e)) {}
    operator ENUM() const { return static_cast<ENUM>(m_storage); }
    STORAGE m_storage;
};

struct Schema {
    enum Kind {
        KIND_END, KIND_HEADER, KIND_GOTO, KIND_SHIFT_RESULTS, KIND_4,
        KIND_BILATERAL, KIND_BILATERAL_USER_TAU, KIND_LINEAR_LIMITS, KIND_FRICTION, KIND_LINEAR_MOTOR, KIND_PULLEY,
        KIND_ANGULAR, KIND_ANGULAR_LIMITS, KIND_ANGULAR_FRICTION, KIND_ANGULAR_MOTOR,
        KIND_SINGLE_CONTACT, KIND_SINGLE_CONTACT_CHECK, KIND_PAIR_CONTACT, KIND_PAIR_CONTACT_CHECK,
        KIND_2D_FRICTION, KIND_3D_FRICTION, KIND_SET_MASS, KIND_ADD_VELOCITY, KIND_23,
        KIND_STIFF_SPRING_CHAIN, KIND_BALL_SOCKET_CHAIN, KIND_POWERED_CHAIN
    };
    typedef hkEnum<Kind, signed char> Type;
    static Type getTypeC(const Schema* s);
    static int getNumElemTempsC(const Schema* s);
    static __forceinline Type getType(const Schema* s) { return *reinterpret_cast<const Type*>(s); }
    static __forceinline int getNumElemTemps(const Schema* s) { const Type t = getType(s); return s_numElemTemps[t]; }
    static unsigned char s_numElemTemps[];
};
struct HeaderSchema : public Schema {
    Type m_type;
    unsigned char m_1;
    unsigned short m_count;
    unsigned short m_bodyA;
    unsigned short m_bodyB;
    int m_pad[2];
};
struct ChainSchema : public Schema { signed char m_type; unsigned char m_1; unsigned short m_count; int m_size; };
struct PoweredChainSchema : public Schema { signed char m_type; char m_1[3]; unsigned short m_count; short m_6; int m_8[2]; int m_size; };
struct GotoSchema : public Schema { int m_type; int m_offset; };
struct SetMassSchema : public Schema { hkVector4 m_invMassA, m_invMassB; };
struct AddVelocitySchema : public Schema { hkVector4 m_velocity; int m_bodyIndex; int m_pad[3]; };
void Solver_UpdateChainRows(const SolverInfo*, SolverStepInfo*, Acc*, const Schema*, Temp*);
void Solver_bf3cb0(const SolverInfo*, SolverStepInfo*, Acc*, const Schema*, Temp*);
void Solver_bf5d30(const SolverInfo*, SolverStepInfo*, Acc*, const Schema*, Temp*);
static __forceinline void mulVel(const Jac& JAC, const hkVector4& linA, const hkVector4& angA, const hkVector4& linB, const hkVector4& angB, hkVector4& out)
{
    hkVector4 delta; delta.setSub4(linA, linB);
    hkVector4 x; x.setMul4(JAC.ang[0], angA);
    hkVector4 y; y.setMul4(JAC.ang[1], angB);
    delta.mul4(JAC.lin);
    x.add4(y);
    out.setAdd4(x, delta);
}
static __forceinline void mulVelA(const JacA& JAC, const hkVector4& angA, const hkVector4& angB, hkVector4& out)
{
    hkVector4 x; x.setMul4(angA, JAC.ang[0]);
    hkVector4 y; y.setMul4(JAC.ang[1], angB);
    out.setAdd4(y, x);
}
static __forceinline hkSimdReal getRelVel(const Jac& JAC, const Acc& mA, const Acc& mB)
{
    
    hkVector4 delta; delta.setSub4(mA.m_lin, mB.m_lin);
    hkVector4 x; x.setMul4(mA.m_ang, JAC.ang[0]);
    hkVector4 y; y.setMul4(mB.m_ang, JAC.ang[1]);
    delta.setMul4(JAC.lin, delta);
    x.add4(y);
    x.add4(delta);
    hkSimdReal res; res = JAC.getRHS() - x.horizontalAdd3(); return res;
}
static __forceinline hkSimdReal getRelVelA(const JacA& JAC, const Acc& mA, const Acc& mB, const SolverInfo& info)
{
    
    hkVector4 x; x.setMul4(mA.m_ang, JAC.ang[0]);
    hkVector4 y; y.setMul4(mB.m_ang, JAC.ang[1]);
    x.add4(y);
    return JAC.getRHS() - x.horizontalAdd3();
}
static __forceinline hkSimdReal getRelVelP(const JacP& JAC, const Acc& mA, const Acc& mB)
{
    hkVector4 la; la.setMul4(mA.m_lin, JAC.lin[0]);
    hkVector4 lb; lb.setMul4(mB.m_lin, JAC.lin[1]);
    hkVector4 x; x.setMul4(mA.m_ang, JAC.ang[0]);
    hkVector4 y; y.setMul4(mB.m_ang, JAC.ang[1]);
    hkVector4 delta; delta.setSub4(la, lb);
    x.add4(y);
    x.add4(delta);
    hkReal dot = x.horizontalAdd3(); return JAC.getRHS() - dot;
}
static __forceinline hkSimdReal getUserTau(const SolverInfo& info, const Jac& JAC, const Acc& mA, const Acc& mB, hkReal tau, hkReal damping, const hkReal& rhs)
{
    hkVector4 vel1;
    {
        hkVector4 dla; dla.setSub4(mA.m_lin, mA.m_sumLin);
        hkVector4 daa; daa.setSub4(mA.m_ang, mA.m_sumAng);
        hkVector4 dlb; dlb.setSub4(mB.m_lin, mB.m_sumLin);
        hkVector4 dab; dab.setSub4(mB.m_ang, mB.m_sumAng);
        mulVel(JAC, dla, daa, dlb, dab, vel1);
    }
    hkVector4 vel0;
    {
        hkVector4 la = mA.m_sumLin;
        hkVector4 aa = mA.m_sumAng;
        hkVector4 lb = mB.m_sumLin;
        hkVector4 ab = mB.m_sumAng;
        mulVel(JAC, la, aa, lb, ab, vel0);
    }
    vel0.mul4(tau * info.m_invIntegrate.getSimdAt(0));
    vel1.mul4(damping);
    hkVector4 sum; sum.setAdd4(vel0, vel1);
    return tau * rhs - hkReal(sum.horizontalAdd3());
}
static __forceinline hkSimdReal getUserTauA(const SolverInfo& info, const JacA& JAC, const Acc& mA, const Acc& mB, hkReal tau, hkReal damping, hkReal rhs)
{
    hkVector4 vel1;
    {
        hkVector4 daa; daa.setSub4(mA.m_ang, mA.m_sumAng);
        hkVector4 dab; dab.setSub4(mB.m_ang, mB.m_sumAng);
        mulVelA(JAC, daa, dab, vel1);
    }
    hkVector4 vel0;
    {
        hkVector4 aa = mA.m_sumAng;
        hkVector4 ab = mB.m_sumAng;
        mulVelA(JAC, aa, ab, vel0);
    }
    vel0.mul4(tau * info.m_invIntegrate.getSimdAt(0));
    vel1.mul4(damping);
    hkVector4 sum; sum.setAdd4(vel0, vel1);
    return tau * rhs - hkReal(sum.horizontalAdd3());
}
static __forceinline void applyImpulse(hkSimdReal impulse, const Jac& JAC, Acc& mA, Acc& mB, Temp& temp)
{
    
    hkVector4 ta; ta.setMul4(impulse, mA.m_invMasses);
    hkVector4 tb; tb.setMul4(impulse, mB.m_invMasses);
    hkVector4 la; la.setAll(ta.getW()); la.mul4(JAC.lin);
    hkVector4 lb; lb.setAll(tb.getSimdAt(3)); lb.mul4(JAC.lin);
    mA.m_lin.add3clobberW(la);
    mB.m_lin.sub3clobberW(lb);
    ta.mul4(JAC.ang[0]);
    tb.mul4(JAC.ang[1]);
    mA.m_ang.add3clobberW(ta);
    mB.m_ang.add3clobberW(tb);
    temp.m_impulseApplied += impulse;
}
static __forceinline void applyImpulseA(hkSimdReal impulse, const JacA& JAC, Acc& mA, Acc& mB, Temp& temp)
{
    
    hkVector4 ta; ta.setMul4(impulse, mA.m_invMasses);
    hkVector4 tb; tb.setMul4(impulse, mB.m_invMasses);
    ta.mul4(JAC.ang[0]);
    tb.mul4(JAC.ang[1]);
    mA.m_ang.add3clobberW(ta);
    mB.m_ang.add3clobberW(tb);
    temp.m_impulseApplied += hkReal(impulse);
}
static __forceinline void applyImpulseP(hkSimdReal impulse, const JacP& JAC, Acc& mA, Acc& mB, Temp& temp)
{
       
    hkVector4 ta; ta.setMul4(impulse, mA.m_invMasses);
    hkVector4 tb; tb.setMul4(impulse, mB.m_invMasses);
    hkVector4 la; la.setAll(ta.getW()); la.mul4(JAC.lin[0]);
    hkVector4 lb; lb.setAll(tb.getW()); lb.mul4(JAC.lin[1]);
    mA.m_lin.add3clobberW(la);
    mB.m_lin.sub3clobberW(lb);
    ta.mul4(JAC.ang[0]);
    tb.mul4(JAC.ang[1]);
    mA.m_ang.add3clobberW(ta);
    mB.m_ang.add3clobberW(tb);
    temp.m_impulseApplied += impulse;
}
static __forceinline void getRelVel01(const Jac* JAC, const Acc& mA, const Acc& mB, const SolverInfo& info, hkReal* out)
{
    out[0] = getRelVel(JAC[0], mA, mB);
    out[1] = getRelVel(JAC[1], mA, mB);
}
static __forceinline void getRelVel012(const Friction3d* JAC, const Acc& mA, const Acc& mB, const SolverInfo& info, hkVector4& out)
{
    out(0) = getRelVel(JAC->j0, mA, mB);
    out(1) = getRelVel(JAC->j1, mA, mB);
    out(2) = getRelVelA(JAC->j2, mA, mB, info);
}
static __forceinline void applyImpulse01(hkSimdReal impulseA, hkSimdReal impulseB, const Jac* JAC, Acc& mA, Acc& mB, Temp* temp)
{
    applyImpulse(impulseA, JAC[0], mA, mB, temp[0]);
    applyImpulse(impulseB, JAC[1], mA, mB, temp[1]);
}
static __forceinline hkReal hkInvSqrt(hkReal r) { return 1.0f / hkReal(::sqrt(r)); }
static __forceinline hkReal hkFabs(hkReal r) { return hkReal(::fabs(r)); }

#define ARGS(S) const SolverInfo& info, const SolverStepInfo& t, const S& s, Acc& mA, Acc& mB, Temp* temp
static __forceinline void solveSingleContact(ARGS(Lin1))
{
    hkReal dv = getRelVel(s.j, mA, mB);
    if (dv < 0.0f) return;
    hkSimdReal x = s.j.getInvDiag() * dv; applyImpulse(x, s.j, mA, mB, temp[0]);
}
static __forceinline void solveBilateral(ARGS(Lin1))
{
    hkSimdReal dv = getRelVel(s.j, mA, mB);
    applyImpulse(dv * s.j.getInvDiag(), s.j, mA, mB, temp[0]);
}
static __forceinline void solveBilateralUserTau(ARGS(Lin1Stab))
{
    hkSimdReal dv = getUserTau(info, s.j, mA, mB, s.m_tau, s.m_damping, s.j.getRHS());
    hkSimdReal x = dv * s.j.getInvDiag(); applyImpulse(x, s.j, mA, mB, temp[0]);
}
static __forceinline void solveLinearLimits(ARGS(Lin1Limits))
{
    hkReal dv = getRelVel(s.j, mA, mB);
    
    {
        hkReal x = dv - s.m_min;
        if (x > 0.0f) {
            x *= s.j.getInvDiag();
            applyImpulse(x, s.j, mA, mB, temp[0]);
        }
    }
    {
        hkReal x = dv - s.m_max;
        if (x < 0.0f) {
            x = s.j.getInvDiag() * x;
            applyImpulse(x, s.j, mA, mB, temp[0]);
        }
    }
}
static __forceinline void solveAngular(ARGS(Ang1))
{
    hkSimdReal dv = getRelVelA(s.j, mA, mB, info);
    applyImpulseA(dv * s.j.getInvDiag(), s.j, mA, mB, temp[0]);
}
static __forceinline void solveAngularLimits(ARGS(AngLimits))
{
    hkReal dv = getUserTauA(info, s.j, mA, mB, s.m_tau, info.m_damping, s.j.getRHS());
    
    {
        hkReal x = dv - s.m_min;
        if (x > 0.0f) {
            x = s.j.getInvDiag() * x;
            applyImpulseA(x, s.j, mA, mB, temp[0]);
            return;
        }
    }
    {
        hkReal x = dv - s.m_max;
        if (x < 0.0f) {
            x = s.j.getInvDiag() * x;
            applyImpulseA(x, s.j, mA, mB, temp[0]);
        }
    }
}
static __forceinline void solvePulley(const SolverInfo& info, const Pulley& s, Acc& mA, Acc& mB, Temp* temp)
{
    hkSimdReal dv = getRelVelP(s.j, mA, mB);
    applyImpulseP(dv * s.j.getInvDiag(), s.j, mA, mB, temp[0]);
}
static __forceinline void solveFriction(ARGS(Lin1Friction))
{
    hkSimdReal dv = getRelVel(s.j, mA, mB);
    hkReal impulse = s.j.getInvDiag() * dv;
    hkReal a = hkFabs(impulse);
    if (a > s.m_max) {
        hkReal f = s.m_max / a;
        impulse *= f; temp[1].m_impulseApplied = f;
    } else {
        temp[1].m_impulseApplied = 1.0f;
    }
    applyImpulse(impulse, s.j, mA, mB, temp[0]);
}
static __forceinline void solveAngularFriction(ARGS(AngFriction))
{
    hkSimdReal dv = getRelVelA(s.j, mA, mB, info);
    hkReal impulse = s.j.getInvDiag() * dv;
    hkReal a = hkFabs(impulse);
    if (a > s.m_max) {
        hkReal f = s.m_max / a;
        impulse *= f; temp[1].m_impulseApplied = f;
    } else {
        temp[1].m_impulseApplied = 1.0f;
    }
    applyImpulseA(impulse, s.j, mA, mB, temp[0]);
}
static __forceinline hkReal limitMotor(const MotorInfo& m, hkReal impulse, Temp* temp)
{
    if (impulse > m.m_max) {
        temp[1].m_impulseApplied = m.m_max / impulse;
        impulse = m.m_max;
    } else if (impulse < m.m_min) {
        temp[1].m_impulseApplied = m.m_min / impulse;
        impulse = m.m_min;
    } else {
        temp[1].m_impulseApplied = 1.0f;
    }
    return impulse;
}
static __forceinline void solveLinearMotor(const SolverInfo& info, const hkReal& factor, const Lin1Motor& s, Acc& mA, Acc& mB, Temp* temp)
{
    const MotorInfo* motor = &s.m;
    temp[2].m_impulseApplied = temp[2].m_impulseApplied + motor->m_rhsFactor * factor; const hkReal& extra = temp[2].m_impulseApplied;
    hkSimdReal dv = getUserTau(info, s.j, mA, mB, motor->m_tau, motor->m_damping, s.j.getRHS() + extra);
    hkReal impulse = dv * s.j.getInvDiag();
    if (impulse > motor->m_max) { temp[1].m_impulseApplied = motor->m_max / impulse; impulse = motor->m_max; } else if (impulse < motor->m_min) { temp[1].m_impulseApplied = motor->m_min / impulse; impulse = motor->m_min; } else { temp[1].m_impulseApplied = 1.0f; }
    applyImpulse(impulse, s.j, mA, mB, temp[0]);
}
static __forceinline void solveAngularMotor(const SolverInfo& info, const hkReal& factor, const AngMotor& s, Acc& mA, Acc& mB, Temp* temp)
{
    const MotorInfo* motor = &s.m;
    hkReal extra = motor->m_rhsFactor * factor + temp[2].m_impulseApplied; temp[2].m_impulseApplied = extra;
    hkSimdReal dv = getUserTauA(info, s.j, mA, mB, motor->m_tau, motor->m_damping, extra + s.j.getRHS());
    hkReal impulse = dv * s.j.getInvDiag();
    impulse = limitMotor(*motor, impulse, temp);
    applyImpulseA(impulse, s.j, mA, mB, temp[0]);
}
static __forceinline void solvePairContact(const SolverInfo& info, const PairContact& s, Acc& mA, Acc& mB, Temp* temp)
{
    hkVector4 dv;
    getRelVel01(&s.j0, mA, mB, info, &dv(0));
    const hkReal dv0 = dv(0); const hkReal dv1 = dv(1);
    hkReal x0 = s.j0.getUser() * dv0 + s.m01 * dv1;
    hkReal x1 = s.j1.getUser() * dv1 + s.m01 * dv0;
    if (x0 > 0.0f) {
        if (x1 > 0.0f) {
            applyImpulse(x0, s.j0, mA, mB, temp[0]); applyImpulse(x1, s.j1, mA, mB, temp[1]);
        } else {
        only_first:
            hkReal y0 = dv0 * s.j0.getInvDiag();
            if (y0 > 0.0f)
                applyImpulse(y0, s.j0, mA, mB, temp[0]);
        }
    } else {
        hkReal y1 = dv1 * s.j1.getInvDiag();
        if (y1 <= 0.0f)
            goto only_first;
        applyImpulse(y1, s.j1, mA, mB, temp[1]);
    }
}
static __forceinline void solve2dFriction(const SolverInfo& info, const Friction2d& s, Acc& mA, Acc& mB, Temp* temp)
{
    hkVector4 dv;
    getRelVel01(&s.j0, mA, mB, info, &dv(0));
    const hkReal maxF = s.m_max; const hkReal maxSq = maxF * maxF;
    const hkReal& dv0 = dv(0); const hkReal& dv1 = dv(1);
    hkReal x0 = s.j0.getUser() * dv0 + s.m01 * dv1;
    hkReal x1 = s.j1.getUser() * dv1 + s.m01 * dv0;
    hkReal sq = x0 * x0 + x1 * x1;
    if (sq > maxSq) {
        hkReal f = hkReal(::sqrt(maxSq / sq));
        x0 *= f; x1 *= f; temp[2].m_impulseApplied = f;
    } else {
        temp[2].m_impulseApplied = 1.0f;
    }
    applyImpulse(x0, s.j0, mA, mB, temp[0]); applyImpulse(x1, s.j1, mA, mB, temp[1]);
}
static __forceinline void solve3dFriction(const SolverInfo& info, const Friction3d& s, Acc& mA, Acc& mB, Temp* temp)
{
    hkVector4 dv;
    dv(0) = getRelVel(s.j0, mA, mB); dv(1) = getRelVel(s.j1, mA, mB); dv(2) = getRelVelA(s.j2, mA, mB, info);
    const hkReal dv0 = dv(0); const hkReal dv1 = dv(1); const hkReal dv2 = dv(2);
    hkReal x2 = s.j2.getInvDiag() * dv2;
    hkReal x0 = s.j0.getUser() * dv0 + s.m01 * dv1;
    hkReal x1 = s.j1.getUser() * dv1 + s.m01 * dv0;
    const hkReal maxSq = s.m_max * s.m_max;
    hkReal sq = x0 * x0 + x1 * x1 + x2 * x2;
    if (sq > maxSq) {
        hkReal inv = 1.0f / hkReal(::sqrt(sq)); hkReal f = inv * s.m_max;
        x0 *= f; x1 *= f; x2 *= f;
        temp[3].m_impulseApplied = f;
    } else {
        temp[3].m_impulseApplied = 1.0f;
    }
    x2 *= s.m_angFactor;
    applyImpulse01(x0, x1, &s.j0, mA, mB, temp);
    applyImpulseA(x2, s.j2, mA, mB, temp[2]);
}


static __forceinline int stepJacobian(const SolverInfo& info, SolverStepInfo& t, int stepIndex, hkReal factor, const Schema* schemasIn, Acc* accums, Temp* tmpIn)
{
    const Schema* schema = schemasIn;
    Temp* tmp = tmpIn;
    Acc* mA;
    Acc* mB;
    const Schema* current;
    goto L_header;
    L_top:
    while (true) {
        current = schema;
        switch (Schema::getType(current)) {
        case Schema::KIND_SHIFT_RESULTS:
            schema = static_cast<const HeaderSchema*>(schema) + 1;
            break;
        case Schema::KIND_SINGLE_CONTACT:
        case Schema::KIND_SINGLE_CONTACT_CHECK:
            while (true) {
                const Lin1* s = reinterpret_cast<const Lin1*>(schema);
                solveSingleContact(info, t, *s, *mA, *mB, tmp);
                tmp += Schema::getNumElemTemps(schema);
                const Schema::Kind next = Schema::getType(reinterpret_cast<const Schema*>(s + 1)); schema = reinterpret_cast<const Schema*>(s + 1); if (next != Schema::KIND_SINGLE_CONTACT)
                    break;
            }
            break;
        case Schema::KIND_PAIR_CONTACT:
        case Schema::KIND_PAIR_CONTACT_CHECK:
            {
                const PairContact* s = reinterpret_cast<const PairContact*>(schema);
                solvePairContact(info, *s, *mA, *mB, tmp);
                tmp += 2; schema = reinterpret_cast<const Schema*>(s + 1);
            }
            if (Schema::getType(schema) != Schema::KIND_PAIR_CONTACT)
                goto L_top;
            {
                const PairContact* s = reinterpret_cast<const PairContact*>(schema);
                solvePairContact(info, *s, *mA, *mB, tmp);
                tmp += 2; schema = reinterpret_cast<const Schema*>(s + 1);
            }
            if (Schema::getType(schema) != Schema::KIND_3D_FRICTION)
                break;
        case Schema::KIND_3D_FRICTION:
            {
                const Friction3d* s = reinterpret_cast<const Friction3d*>(schema);
                solve3dFriction(info, *s, *mA, *mB, tmp);
                tmp += 4;
                const Schema::Kind next = Schema::getType(reinterpret_cast<const Schema*>(s + 1));
                schema = reinterpret_cast<const Schema*>(s + 1);
                if (next != Schema::KIND_HEADER)
                    break;
                current = 0;
            }
        case Schema::KIND_2D_FRICTION:
            if (current) {
                const Friction2d* s = reinterpret_cast<const Friction2d*>(schema);
                solve2dFriction(info, *s, *mA, *mB, tmp);
                tmp += 3;
                const Schema::Type next = Schema::getTypeC(reinterpret_cast<const Schema*>(s + 1));
                schema = reinterpret_cast<const Schema*>(s + 1);
                if (next != Schema::KIND_HEADER)
                    break;
            }
        case Schema::KIND_HEADER:
        L_header:
            {
                const HeaderSchema* h = static_cast<const HeaderSchema*>(schema);
                mA = accums + h->m_bodyA;
                mB = accums + h->m_bodyB;
                schema = h + 1;
            }
            break;
        case Schema::KIND_ANGULAR_FRICTION:
        L_solveAngularFriction:
            {
                const AngFriction* s = reinterpret_cast<const AngFriction*>(schema);
                solveAngularFriction(info, t, *s, *mA, *mB, tmp);
                tmp += Schema::getNumElemTempsC(schema);
                const Schema::Type next = Schema::getTypeC(reinterpret_cast<const Schema*>(s + 1));
                schema = reinterpret_cast<const Schema*>(s + 1);
                if (next == Schema::KIND_ANGULAR_FRICTION)
                    goto L_solveAngularFriction;
            }
            break;
        case Schema::KIND_ANGULAR_LIMITS:
        L_solveAngularLimits:
            {
                const AngLimits* s = reinterpret_cast<const AngLimits*>(schema);
                solveAngularLimits(info, t, *s, *mA, *mB, tmp);
                tmp += Schema::getNumElemTempsC(schema);
                const Schema::Type next = Schema::getTypeC(reinterpret_cast<const Schema*>(s + 1));
                schema = reinterpret_cast<const Schema*>(s + 1);
                if (next == Schema::KIND_ANGULAR_LIMITS)
                    goto L_solveAngularLimits;
            }
            break;
        case Schema::KIND_ANGULAR_MOTOR:
        L_solveAngularMotor:
            {
                const AngMotor* s = reinterpret_cast<const AngMotor*>(schema);
                solveAngularMotor(info, factor, *s, *mA, *mB, tmp);
                tmp += Schema::getNumElemTempsC(schema);
                const Schema::Type next = Schema::getTypeC(reinterpret_cast<const Schema*>(s + 1));
                schema = reinterpret_cast<const Schema*>(s + 1);
                if (next == Schema::KIND_ANGULAR_MOTOR)
                    goto L_solveAngularMotor;
            }
            break;
        case Schema::KIND_ANGULAR:
        L_solveAngular:
            {
                const Ang1* s = reinterpret_cast<const Ang1*>(schema);
                solveAngular(info, t, *s, *mA, *mB, tmp);
                tmp += Schema::getNumElemTempsC(schema);
                const Schema::Type next = Schema::getTypeC(reinterpret_cast<const Schema*>(s + 1));
                schema = reinterpret_cast<const Schema*>(s + 1);
                if (next == Schema::KIND_ANGULAR)
                    goto L_solveAngular;
            }
            break;
        case Schema::KIND_BILATERAL:
        L_solveBilateral:
            {
                const Lin1* s = reinterpret_cast<const Lin1*>(schema);
                solveBilateral(info, t, *s, *mA, *mB, tmp);
                tmp += Schema::getNumElemTempsC(schema);
                const Schema::Type next = Schema::getTypeC(reinterpret_cast<const Schema*>(s + 1));
                schema = reinterpret_cast<const Schema*>(s + 1);
                if (next == Schema::KIND_BILATERAL)
                    goto L_solveBilateral;
            }
            break;
        case Schema::KIND_BILATERAL_USER_TAU:
        L_solveBilateralUserTau:
            {
                const Lin1Stab* s = reinterpret_cast<const Lin1Stab*>(schema);
                solveBilateralUserTau(info, t, *s, *mA, *mB, tmp);
                tmp += Schema::getNumElemTempsC(schema);
                const Schema::Type next = Schema::getTypeC(reinterpret_cast<const Schema*>(s + 1));
                schema = reinterpret_cast<const Schema*>(s + 1);
                if (next == Schema::KIND_BILATERAL_USER_TAU)
                    goto L_solveBilateralUserTau;
            }
            break;
        case Schema::KIND_FRICTION:
        L_solveFriction:
            {
                const Lin1Friction* s = reinterpret_cast<const Lin1Friction*>(schema);
                solveFriction(info, t, *s, *mA, *mB, tmp);
                tmp += Schema::getNumElemTempsC(schema);
                const Schema::Type next = Schema::getTypeC(reinterpret_cast<const Schema*>(s + 1));
                schema = reinterpret_cast<const Schema*>(s + 1);
                if (next == Schema::KIND_FRICTION)
                    goto L_solveFriction;
            }
            break;
        case Schema::KIND_LINEAR_LIMITS:
        L_solveLinearLimits:
            {
                const Lin1Limits* s = reinterpret_cast<const Lin1Limits*>(schema);
                solveLinearLimits(info, t, *s, *mA, *mB, tmp);
                tmp += Schema::getNumElemTempsC(schema);
                const Schema::Type next = Schema::getTypeC(reinterpret_cast<const Schema*>(s + 1));
                schema = reinterpret_cast<const Schema*>(s + 1);
                if (next == Schema::KIND_LINEAR_LIMITS)
                    goto L_solveLinearLimits;
            }
            break;
        case Schema::KIND_LINEAR_MOTOR:
        L_solveLinearMotor:
            {
                const Lin1Motor* s = reinterpret_cast<const Lin1Motor*>(schema);
                solveLinearMotor(info, factor, *s, *mA, *mB, tmp);
                tmp += Schema::getNumElemTempsC(schema);
                const Schema::Type next = Schema::getTypeC(reinterpret_cast<const Schema*>(s + 1));
                schema = reinterpret_cast<const Schema*>(s + 1);
                if (next == Schema::KIND_LINEAR_MOTOR)
                    goto L_solveLinearMotor;
            }
            break;
        case Schema::KIND_PULLEY:
            {
                const Pulley* s = reinterpret_cast<const Pulley*>(schema);
                solvePulley(info, *s, *mA, *mB, tmp);
                tmp += 1;
                schema = reinterpret_cast<const Schema*>(s + 1);
            }
            break;
        case Schema::KIND_SET_MASS:
            {
                const SetMassSchema* s = static_cast<const SetMassSchema*>(schema);
                mA->m_invMasses = s->m_invMassA;
                mB->m_invMasses = s->m_invMassB;
                schema = s + 1;
            }
            break;
        case Schema::KIND_ADD_VELOCITY:
            {
                const AddVelocitySchema* s = static_cast<const AddVelocitySchema*>(schema);
                Acc* bodies[2]; bodies[0] = mA; bodies[1] = mB;
                Acc* b = bodies[s->m_bodyIndex];
                hkSimdReal f = info.m_subStepDeltaTime * stepIndex; hkVector4 v; v.setMul4(f, s->m_velocity);
                b->m_lin.add4(s->m_velocity);
                b->m_lin.add4(v);
                b->m_sumLin.add4(v);
                schema = s + 1;
            }
            break;
        case Schema::KIND_GOTO:
            schema = reinterpret_cast<const Schema*>(reinterpret_cast<const char*>(schema) + static_cast<const GotoSchema*>(schema)->m_offset);
            break;
        case Schema::KIND_END:
            return 1;
        case Schema::KIND_STIFF_SPRING_CHAIN:
            {
                const ChainSchema* s = static_cast<const ChainSchema*>(schema);
                Solver_UpdateChainRows(&info, &t, accums, schema, tmp);
                tmp += s->m_count;
                schema = reinterpret_cast<const Schema*>(reinterpret_cast<const char*>(s) + s->m_size);
            }
            break;
        case Schema::KIND_BALL_SOCKET_CHAIN:
            {
                const ChainSchema* s = static_cast<const ChainSchema*>(schema);
                Solver_bf3cb0(&info, &t, accums, schema, tmp);
                tmp += s->m_count * 3;
                schema = reinterpret_cast<const Schema*>(reinterpret_cast<const char*>(s) + s->m_size);
            }
            break;
        case Schema::KIND_POWERED_CHAIN:
            {
                const PoweredChainSchema* s = static_cast<const PoweredChainSchema*>(schema);
                Solver_bf5d30(&info, &t, accums, schema, tmp);
                tmp += s->m_count * 6;
                schema = reinterpret_cast<const Schema*>(reinterpret_cast<const char*>(s) + s->m_size);
            }
            break;
        
        default:
            __debugbreak();
            return 1;
        
        }
    }
}

extern "C" unsigned char __cdecl Havok_CheckComponentsEnabled(int);   // 0xc1cb60
extern unsigned char g_hkKeycodeOk;                                   // 0x19897d8

// FUNCTION: 00c02460
int Physics_BuildJacobianRow(const SolverInfo& info, int stepIndex, int microStep, const Schema* schemas, Acc* accums, Temp* tmp)
{
    if (!g_hkKeycodeOk) {
        g_hkKeycodeOk = Havok_CheckComponentsEnabled(0);
        if (!g_hkKeycodeOk)
            return 0;
    }
    SolverStepInfo t;
    t.m_stepIndex = stepIndex;
    hkReal factor = microStep ? 0.0f : 1.0f;
    t.m_factor = factor;
    stepJacobian(info, t, stepIndex, factor, schemas, accums, tmp);
    return 1;
}
