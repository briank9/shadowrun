// STATUS: PARTIAL 33.0%, 4 wrong rows of 4,899 with stack slots masked (515 in the text before this one), 553 with them (551 before); no filler. Left: one operand pair in the add velocity case (0x549d), one alignment filler
// FLAGS: /O2 /Gy
// DOES: [Physics] Runs one solver pass over a constraint schema stream, applying impulses to the velocity accumulators.
// NAME: hkSolveConstraints (variant with external SolverTmp)
// SOURCE: the order of the cases and statements was learned from the Halo 3 decompilation (github.com/summers-aaron/halo-3, MIT, Copyright (c) 2026 Aaron Summers), which has the same Havok 4.5 code for the Xbox 360.
// NOTE: the exe also holds a separate, uncalled copy of every small helper; each helper and row below was compared with its own copy (the address behind its name).
// NOTE: breakpoint: the other rows differ only in the stack slot, all from one cause. Written as inline assembly (int 3), as Havok's own breakpoint macro of that time probably was, `default:` puts every slot in its place (then 2 wrong rows are left in the whole function, exact size); `__debugbreak()` gives the same code but another stack order. Not used here: it needs a decision by the maintainer.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
typedef hkSimdReal hkSimdRealParameter;
typedef unsigned char hkUint8;
typedef signed char hkInt8;

namespace hkMath
{
    __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
    __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / ::sqrtf(r); }
}

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
    __forceinline void setBroadcast(const hkVector4& v, int i) { hkReal r = (&v.x)[i]; x = r; y = r; z = r; w = r; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4(hkSimdRealParameter rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline void add3clobberW(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline void sub3clobberW(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
    __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
};
struct hkBool {
    char m_bool;
    __forceinline hkBool(bool b) : m_bool(static_cast<char>(b)) {}
    __forceinline operator bool() const { return m_bool != 0; }
};

template<typename ENUM, typename STORAGE> struct hkEnum {
    __forceinline hkEnum() {}
    __forceinline hkEnum(ENUM e) : m_storage(static_cast<STORAGE>(e)) {}
    __forceinline operator ENUM() const { return static_cast<ENUM>(m_storage); }
    __forceinline hkBool operator!=(ENUM e) const { return hkBool(m_storage != static_cast<STORAGE>(e)); }
    STORAGE m_storage;
};

template<typename T> struct hkPadSpu {
    __forceinline hkPadSpu() {}
    __forceinline void operator=(T v) { m_storage = v; }
    __forceinline operator T() const { return m_storage; }
    T m_storage;
};

struct hkpVelocityAccumulator {
    enum hkpAccumulatorType { HK_RIGID_BODY, HK_KEYFRAMED_RIGID_BODY, HK_END };
    hkEnum<hkpAccumulatorType, hkUint8> m_type;
    char m_matrixIsIdentity;
    unsigned int m_numFramesToDeactivate;
    unsigned int m_deactivationClass;
    hkVector4 m_linearVel;
    hkVector4 m_angularVel;
    hkVector4 m_invMasses;                  // x, y, z: inverse inertia, w: inverse mass
    hkVector4 m_scratch0;
    hkVector4 m_scratch1;
    hkVector4 m_scratch2;
    hkVector4 m_scratch3;
    __forceinline hkVector4& getSumLinearVel() { return m_scratch0; }
    __forceinline hkVector4& getSumAngularVel() { return m_scratch1; }
    __forceinline const hkVector4& getSumLinearVel() const { return m_scratch0; }
    __forceinline const hkVector4& getSumAngularVel() const { return m_scratch1; }
};

struct hkp1Lin2AngJacobian {
    hkVector4 m_linear0;
    hkVector4 m_angular[2];
    __forceinline const hkReal& getRHS() const { return m_linear0(3); }
    __forceinline hkSimdReal getRHSSr() const { return m_linear0(3); }
    __forceinline hkReal getInvJacDiag() const { return m_angular[0](3); }
    __forceinline hkSimdReal getInvJacDiagSr() const { return m_angular[0].getSimdAt(3); }
    __forceinline hkReal getUserValue() const { return m_angular[1](3); }
};

struct hkp2AngJacobian {
    hkVector4 m_angular[2];
    __forceinline hkReal getRHS() const { return m_angular[1](3); }
    __forceinline hkReal getInvJacDiag() const { return m_angular[0](3); }
    __forceinline hkSimdReal getInvJacDiagSr() const { return m_angular[0].getSimdAt(3); }
};

struct hkp2Lin2AngJacobian {
    hkVector4 m_linear[2];
    hkVector4 m_angular[2];
    __forceinline hkReal getRHS() const { return m_linear[0](3); }
    __forceinline hkSimdReal getInvJacDiagSr() const { return m_angular[0].getSimdAt(3); }
};

struct hkp2dJacobian { hkp1Lin2AngJacobian m_jac0, m_jac1; };
struct hkp3dJacobian { hkp1Lin2AngJacobian m_jac0, m_jac1; hkp2AngJacobian m_jac2; };

struct hkpSolverInfo {
    hkReal m_one, m_tau, m_damping, m_frictionTau;
    hkVector4 m_globalAccelerationPerSubStep;
    hkVector4 m_globalAccelerationPerStep;
    hkVector4 m_integrateVelocityFactor;
    hkVector4 m_invIntegrateVelocityFactor;
};

struct hkpSolverElemTemp { hkReal m_impulseApplied; };
struct hkSolverStepTemp { hkPadSpu<int> m_currentStep; hkPadSpu<hkReal> m_integrateFactor; };

struct hkpJacobianSchema {
    enum SchemaType {
        SCHEMA_TYPE_END, SCHEMA_TYPE_HEADER, SCHEMA_TYPE_GOTO, SCHEMA_TYPE_SHIFT_SOLVER_RESULTS_PTR, SCHEMA_TYPE_SIMPLE_BEGIN,
        SCHEMA_TYPE_1D_BILATERAL, SCHEMA_TYPE_1D_BILATERAL_USER_TAU, SCHEMA_TYPE_1D_LINEAR_LIMITS, SCHEMA_TYPE_1D_FRICTION, SCHEMA_TYPE_1D_LINEAR_MOTOR,
        SCHEMA_TYPE_1D_PULLEY, SCHEMA_TYPE_1D_ANGULAR, SCHEMA_TYPE_1D_ANGULAR_LIMITS, SCHEMA_TYPE_1D_ANGULAR_FRICTION, SCHEMA_TYPE_1D_ANGULAR_MOTOR,
        SCHEMA_TYPE_SINGLE_CONTACT, SCHEMA_TYPE_SINGLE_CONTACT_CHK, SCHEMA_TYPE_PAIR_CONTACT, SCHEMA_TYPE_PAIR_CONTACT_CHK, SCHEMA_TYPE_2D_FRICTION,
        SCHEMA_TYPE_3D_FRICTION, SCHEMA_TYPE_SET_MASS, SCHEMA_TYPE_ADD_VELOCITY, SCHEMA_TYPE_SIMPLE_END, SCHEMA_TYPE_STIFF_SPRING_CHAIN,
        SCHEMA_TYPE_BALL_SOCKET_CHAIN, SCHEMA_TYPE_POWERED_CHAIN, SCHEMA_TYPE_MAX
    };
    typedef hkEnum<SchemaType, hkInt8> Type;
    static inline Type getType(const hkpJacobianSchema* schema) { return *reinterpret_cast<const Type*>(schema); }                       // 00c0a870
    static inline int getNumSolverResults(const hkpJacobianSchema* schema) { return s_numSolverResults[getType(schema)]; }    // 00c0a880
    static const hkUint8 s_numSolverResults[SCHEMA_TYPE_MAX + 1];    // 0x1166720
};

struct hkpMotorSolverInfo { hkReal m_minImpulseLimit, m_maxImpulseLimit, m_tau, m_damping, m_rhsFactor; };

struct __declspec(align(16)) hkpHeaderSchema : hkpJacobianSchema {
    char m_type[4];
    unsigned short m_bodyA, m_bodyB;
    __forceinline hkpVelocityAccumulator* getBodyA(hkpVelocityAccumulator* accums) const { return accums + m_bodyA; }    // 00bf2220
    __forceinline hkpVelocityAccumulator* getBodyB(hkpVelocityAccumulator* accums) const { return accums + m_bodyB; }    // 00bf2230
};
struct __declspec(align(16)) hkpGotoSchema : hkpJacobianSchema { char m_type[4]; int m_offset; };
struct __declspec(align(16)) hkp1dBilateralSchema : hkpJacobianSchema { hkp1Lin2AngJacobian m_jacobian; };
struct __declspec(align(16)) hkp1dBilateralUserTauSchema : hkpJacobianSchema { hkp1Lin2AngJacobian m_jacobian; hkReal m_tau, m_damping; };
struct __declspec(align(16)) hkp1dLinearLimitsSchema : hkpJacobianSchema { hkp1Lin2AngJacobian m_jacobian; hkReal m_min, m_max; };
struct __declspec(align(16)) hkp1dFrictionSchema : hkpJacobianSchema { hkp1Lin2AngJacobian m_jacobian; hkReal m_maxImpulse; };
struct __declspec(align(16)) hkp1dLinearMotorSchema : hkpJacobianSchema { hkp1Lin2AngJacobian m_jacobian; hkpMotorSolverInfo m_motor; };
struct __declspec(align(16)) hkp1dPulleySchema : hkpJacobianSchema { hkp2Lin2AngJacobian m_jacobian; };
struct __declspec(align(16)) hkp1dAngularSchema : hkpJacobianSchema { hkp2AngJacobian m_jacobian; };
struct __declspec(align(16)) hkp1dAngularLimitsSchema : hkpJacobianSchema { hkp2AngJacobian m_jacobian; hkReal m_min, m_max, m_tau; };
struct __declspec(align(16)) hkp1dAngularFrictionSchema : hkpJacobianSchema { hkp2AngJacobian m_jacobian; hkReal m_maxImpulse; };
struct __declspec(align(16)) hkp1dAngularMotorSchema : hkpJacobianSchema { hkp2AngJacobian m_jacobian; hkpMotorSolverInfo m_motor; };
struct __declspec(align(16)) hkpSingleContactSchema : hkpJacobianSchema { hkp1Lin2AngJacobian m_jacobian; };
struct __declspec(align(16)) hkpPairContactSchema : hkpJacobianSchema { hkp2dJacobian m_jacobian; hkReal m_invJac01; };
struct __declspec(align(16)) hkp2dFrictionSchema : hkpJacobianSchema { hkp2dJacobian m_jacobian; hkReal m_invJac01, m_maxFrictionForce; void* m_results; };
struct __declspec(align(16)) hkp3dFrictionSchema : hkpJacobianSchema { hkp3dJacobian m_jacobian; hkReal m_invJac01, m_maxFrictionForce, m_frictionRadius; void* m_results; };
struct __declspec(align(16)) hkpSetMassSchema : hkpJacobianSchema { hkVector4 m_invMassA, m_invMassB; };
struct __declspec(align(16)) hkpAddVelocitySchema : hkpJacobianSchema { hkVector4 m_velocity; int m_bodyIndex; };

// ---- velocity error of one row -----------------------------------------------------------------------------------------------------------
__forceinline hkSimdReal getLinDv0(const hkp1Lin2AngJacobian& JAC, const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hkpSolverInfo& info)    // 00bf2260
{
    hkVector4 lin; lin.setSub4(mA.m_linearVel, mB.m_linearVel);
    hkVector4 ang0; ang0.setMul4(mA.m_angularVel, JAC.m_angular[0]);
    hkVector4 ang1; ang1.setMul4(mB.m_angularVel, JAC.m_angular[1]);
    lin.mul4(JAC.m_linear0);
    ang0.add4(ang1);
    ang0.add4(lin);
    hkReal s = ang0.horizontalAdd3();
    hkReal r = JAC.getRHSSr() - s;
    return r;
}

__forceinline hkSimdReal getAngDv0(const hkp2AngJacobian& JAC, const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hkpSolverInfo& info)    // 00bf2360
{
    hkVector4 ang0; ang0.setMul4(mA.m_angularVel, JAC.m_angular[0]);
    hkVector4 ang1; ang1.setMul4(mB.m_angularVel, JAC.m_angular[1]);
    ang0.add4(ang1);
    hkReal s = ang0.horizontalAdd3();
    hkReal r = JAC.getRHS() - s;
    return r;
}

__forceinline hkSimdReal getLinDv0(const hkp2Lin2AngJacobian& JAC, const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hkpSolverInfo& info)    // 00bf2400
{
    hkVector4 linA; linA.setMul4(mA.m_linearVel, JAC.m_linear[0]);
    hkVector4 linB; linB.setMul4(mB.m_linearVel, JAC.m_linear[1]);
    hkVector4 ang0; ang0.setMul4(mA.m_angularVel, JAC.m_angular[0]);
    hkVector4 ang1; ang1.setMul4(mB.m_angularVel, JAC.m_angular[1]);
    hkVector4 lin; lin.setSub4(linA, linB);
    ang0.add4(ang1);
    ang0.add4(lin);
    hkReal s = ang0.horizontalAdd3();
    hkReal r = JAC.getRHS() - s;
    return r;
}

__forceinline void getDv01(const hkp1Lin2AngJacobian* JAC, const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hkpSolverInfo& info, hkVector4& out)    // 00bf2520
{
    out(0) = getLinDv0(JAC[0], mA, mB, info);
    out(1) = getLinDv0(JAC[1], mA, mB, info);
}

__forceinline void getDv012(const hkp3dJacobian* JAC, const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hkpSolverInfo& info, hkVector4& out)    // 00bf2700
{
    out(0) = getLinDv0(JAC->m_jac0, mA, mB, info);
    out(1) = getLinDv0(JAC->m_jac1, mA, mB, info);
    out(2) = getAngDv0(JAC->m_jac2, mA, mB, info);
}

// rhs * tau minus the damped velocity of the current sub-step and the tau part of the velocities summed up so far
__forceinline hkSimdReal getLinDv0UserTauCustomRhs(const hkp1Lin2AngJacobian& JAC, const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hkpSolverInfo& info, hkReal tau, hkReal damping, hkReal rhs)    // 00beb090
{
    hkVector4 linA; linA.setSub4(mA.m_linearVel, mA.getSumLinearVel());
    hkVector4 angA; angA.setSub4(mA.m_angularVel, mA.getSumAngularVel());
    hkVector4 linB; linB.setSub4(mB.m_linearVel, mB.getSumLinearVel());
    hkVector4 angB; angB.setSub4(mB.m_angularVel, mB.getSumAngularVel());
    hkVector4 dv;
    {
        hkVector4 lin; lin.setSub4(linA, linB);
        hkVector4 ang0; ang0.setMul4(angA, JAC.m_angular[0]);
        hkVector4 ang1; ang1.setMul4(angB, JAC.m_angular[1]);
        lin.mul4(JAC.m_linear0);
        ang0.add4(ang1);
        dv.setAdd4(ang0, lin);
    }
    hkVector4 sumLinA = mA.getSumLinearVel();
    hkVector4 sumAngA = mA.getSumAngularVel();
    hkVector4 sumLinB = mB.getSumLinearVel();
    hkVector4 sumAngB = mB.getSumAngularVel();
    hkVector4 sumDv;
    {
        hkVector4 lin; lin.setSub4(sumLinA, sumLinB);
        hkVector4 ang0; ang0.setMul4(sumAngA, JAC.m_angular[0]);
        hkVector4 ang1; ang1.setMul4(sumAngB, JAC.m_angular[1]);
        lin.mul4(JAC.m_linear0);
        ang0.add4(ang1);
        sumDv.setAdd4(ang0, lin);
    }
    sumDv.mul4(info.m_invIntegrateVelocityFactor(0) * tau);
    dv.mul4(damping);
    hkVector4 x; x.setAdd4(sumDv, dv);
    hkReal v = x.horizontalAdd3();
    hkReal r = rhs * tau - v;
    return r;
}

__forceinline hkSimdReal getLinDv0UserTau(const hkp1Lin2AngJacobian& JAC, const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hkpSolverInfo& info, hkReal tau, hkReal damping)    // 00beb3d0
{
    return getLinDv0UserTauCustomRhs(JAC, mA, mB, info, tau, damping, JAC.getRHS());
}

__forceinline hkSimdReal getAngDv0UserTauCustomRhs(const hkp2AngJacobian& JAC, const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hkpSolverInfo& info, hkReal tau, hkReal damping, hkReal rhs)    // 00beb710
{
    hkVector4 angA; angA.setSub4(mA.m_angularVel, mA.getSumAngularVel());
    hkVector4 angB; angB.setSub4(mB.m_angularVel, mB.getSumAngularVel());
    hkVector4 dv;
    {
        hkVector4 ang0; ang0.setMul4(angA, JAC.m_angular[0]);
        hkVector4 ang1; ang1.setMul4(angB, JAC.m_angular[1]);
        dv.setAdd4(ang0, ang1);
    }
    hkVector4 sumAngA = mA.getSumAngularVel();
    hkVector4 sumAngB = mB.getSumAngularVel();
    hkVector4 sumDv;
    {
        hkVector4 ang0; ang0.setMul4(sumAngA, JAC.m_angular[0]);
        hkVector4 ang1; ang1.setMul4(sumAngB, JAC.m_angular[1]);
        sumDv.setAdd4(ang0, ang1);
    }
    sumDv.mul4(info.m_invIntegrateVelocityFactor(0) * tau);
    dv.mul4(damping);
    hkVector4 x; x.setAdd4(sumDv, dv);
    hkReal v = x.horizontalAdd3();
    hkReal r = rhs * tau - v;
    return r;
}

__forceinline hkSimdReal getAngDv0UserTau(const hkp2AngJacobian& JAC, const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hkpSolverInfo& info, hkReal tau, hkReal damping)    // 00beb910
{
    return getAngDv0UserTauCustomRhs(JAC, mA, mB, info, tau, damping, JAC.getRHS());
}

// ---- impulses ----------------------------------------------------------------------------------------------------------------------------
__forceinline void applyImpulse(hkSimdRealParameter impulse, const hkp1Lin2AngJacobian& JAC, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp& temp)    // 00bf2950
{
    hkVector4 ta; ta.setMul4(impulse, mA.m_invMasses);
    hkVector4 tb; tb.setMul4(impulse, mB.m_invMasses);
    hkVector4 la; la.setBroadcast(ta, 3);
    hkVector4 lb; lb.setBroadcast(tb, 3);
    la.mul4(JAC.m_linear0);
    lb.mul4(JAC.m_linear0);
    mA.m_linearVel.add3clobberW(la);
    mB.m_linearVel.sub3clobberW(lb);
    ta.mul4(JAC.m_angular[0]);
    tb.mul4(JAC.m_angular[1]);
    mA.m_angularVel.add3clobberW(ta);
    mB.m_angularVel.add3clobberW(tb);
    hkSimdReal old = temp.m_impulseApplied;
    temp.m_impulseApplied = old + impulse;
}

__forceinline void applyImpulse(hkSimdRealParameter impulse, const hkp2Lin2AngJacobian& JAC, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp& temp)    // 00bf2ac0
{
    hkVector4 ta; ta.setMul4(impulse, mA.m_invMasses);
    hkVector4 tb; tb.setMul4(impulse, mB.m_invMasses);
    hkVector4 la; la.setBroadcast(ta, 3);
    hkVector4 lb; lb.setBroadcast(tb, 3);
    la.mul4(JAC.m_linear[0]);
    lb.mul4(JAC.m_linear[1]);
    mA.m_linearVel.add3clobberW(la);
    mB.m_linearVel.sub3clobberW(lb);
    ta.mul4(JAC.m_angular[0]);
    tb.mul4(JAC.m_angular[1]);
    mA.m_angularVel.add3clobberW(ta);
    mB.m_angularVel.add3clobberW(tb);
    hkSimdReal old = temp.m_impulseApplied;
    temp.m_impulseApplied = old + impulse;
}

__forceinline void applyAngImpulse(hkSimdRealParameter impulse, const hkp2AngJacobian& JAC, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp& temp)    // 00bf2c30
{
    hkVector4 ta; ta.setMul4(impulse, mA.m_invMasses);
    hkVector4 tb; tb.setMul4(impulse, mB.m_invMasses);
    ta.mul4(JAC.m_angular[0]);
    tb.mul4(JAC.m_angular[1]);
    mA.m_angularVel.add3clobberW(ta);
    mB.m_angularVel.add3clobberW(tb);
    hkSimdReal old = temp.m_impulseApplied;
    temp.m_impulseApplied = old + impulse;
}

__forceinline void applyImpulse0(hkSimdRealParameter impulse, const hkp1Lin2AngJacobian& JAC, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp& temp)    // 00bf2d10
{
    applyImpulse(impulse, JAC, mA, mB, temp);
}

__forceinline void applyImpulse1(hkSimdRealParameter impulse, const hkp1Lin2AngJacobian& JAC, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp& temp)    // 00bf2e80
{
    applyImpulse(impulse, JAC, mA, mB, temp);
}

__forceinline void applyImpulse01(hkSimdRealParameter impulse0, hkSimdRealParameter impulse1, const hkp1Lin2AngJacobian* JAC, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp* temp)    // 00bf2ff0
{
    applyImpulse0(impulse0, JAC[0], mA, mB, temp[0]);
    applyImpulse1(impulse1, JAC[1], mA, mB, temp[1]);
}

__forceinline void applyAngImpulse0(hkSimdRealParameter impulse, const hkp2AngJacobian& JAC, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp& temp)    // 00bf32b0
{
    applyAngImpulse(impulse, JAC, mA, mB, temp);
}

// ---- one helper per kind of row ----------------------------------------------------------------------------------------------------------
__forceinline void solveSingleContact(const hkpSolverInfo& info, const hkSolverStepTemp& t, const hkpSingleContactSchema& schema, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp* temp, hkpSolverElemTemp*& delayed)    // 00c08ac0
{
    hkSimdReal dv = getLinDv0(schema.m_jacobian, mA, mB, info);
    hkReal dvr = dv;
    if (dvr < 0.0f)
        return;
    applyImpulse0(dv * schema.m_jacobian.getInvJacDiagSr(), schema.m_jacobian, mA, mB, temp[0]);
}

__forceinline void solvePairContact(const hkpSolverInfo& info, const hkpPairContactSchema& schema, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp* temp, hkpSolverElemTemp*& delayed)    // 00c08fa0
{
    hkVector4 dv;
    getDv01(&schema.m_jacobian.m_jac0, mA, mB, info, dv);
    const hkp1Lin2AngJacobian& jac0 = schema.m_jacobian.m_jac0;
    const hkp1Lin2AngJacobian& jac1 = schema.m_jacobian.m_jac1;
    hkReal impulse0 = jac0.getUserValue() * dv(0) + schema.m_invJac01 * dv(1);
    hkReal impulse1 = jac1.getUserValue() * dv(1) + schema.m_invJac01 * dv(0);
    if (impulse0 > 0.0f)
    {
        if (impulse1 > 0.0f)
        {
            applyImpulse01(impulse0, impulse1, &schema.m_jacobian.m_jac0, mA, mB, temp);
        }
        else
        {
        onlyFirst:
            hkReal i0 = schema.m_jacobian.m_jac0.getInvJacDiag() * dv(0);
            if (i0 > 0.0f)
                applyImpulse0(i0, schema.m_jacobian.m_jac0, mA, mB, temp[0]);
        }
    }
    else
    {
        hkReal i1 = schema.m_jacobian.m_jac1.getInvJacDiag() * dv(1);
        if (i1 <= 0.0f)
            goto onlyFirst;
        applyImpulse1(i1, schema.m_jacobian.m_jac1, mA, mB, temp[1]);
    }
}

__forceinline void solve3dFriction(const hkpSolverInfo& info, const hkp3dFrictionSchema& schema, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp* temp, hkpSolverElemTemp*& delayed)    // 00c09730
{
    hkReal maxSq = schema.m_maxFrictionForce * schema.m_maxFrictionForce;
    hkVector4 dv;
    getDv012(&schema.m_jacobian, mA, mB, info, dv);
    hkReal dv0 = dv(0);
    hkReal dv1 = dv(1);
    hkReal dv2 = dv(2);
    hkReal impulse2 = schema.m_jacobian.m_jac2.getInvJacDiag() * dv2;
    hkReal impulse0 = schema.m_jacobian.m_jac0.getUserValue() * dv0 + schema.m_invJac01 * dv1;
    hkReal impulse1 = schema.m_jacobian.m_jac1.getUserValue() * dv1 + schema.m_invJac01 * dv0;
    hkReal lenSq = impulse0 * impulse0 + impulse1 * impulse1 + impulse2 * impulse2;
    if (lenSq > maxSq)
    {
        hkReal f = schema.m_maxFrictionForce * hkMath::sqrtInverse(lenSq);
        impulse0 *= f;
        impulse1 *= f;
        impulse2 *= f;
        temp[3].m_impulseApplied = f;
    }
    else
    {
        temp[3].m_impulseApplied = 1.0f;
    }
    impulse2 *= schema.m_frictionRadius;
    applyImpulse01(impulse0, impulse1, &schema.m_jacobian.m_jac0, mA, mB, temp);
    applyAngImpulse0(impulse2, schema.m_jacobian.m_jac2, mA, mB, temp[2]);
}

__forceinline void solve2dFriction(const hkpSolverInfo& info, const hkp2dFrictionSchema& schema, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp* temp, hkpSolverElemTemp*& delayed)    // 00c09dc0
{
    hkVector4 dv;
    getDv01(&schema.m_jacobian.m_jac0, mA, mB, info, dv);
    hkReal dv0 = dv(0);
    hkReal dv1 = dv(1);
    hkReal maxForce = schema.m_maxFrictionForce;
    hkReal maxSq = maxForce * maxForce;
    hkReal impulse0 = schema.m_jacobian.m_jac0.getUserValue() * dv0 + schema.m_invJac01 * dv1;
    hkReal impulse1 = schema.m_jacobian.m_jac1.getUserValue() * dv1 + schema.m_invJac01 * dv0;
    hkReal lenSq = impulse0 * impulse0 + impulse1 * impulse1;
    if (lenSq > maxSq)
    {
        hkReal f = hkMath::sqrt(maxSq / lenSq);
        impulse0 *= f;
        impulse1 *= f;
        temp[2].m_impulseApplied = f;
    }
    else
    {
        temp[2].m_impulseApplied = 1.0f;
    }
    applyImpulse01(impulse0, impulse1, &schema.m_jacobian.m_jac0, mA, mB, temp);
}

__forceinline void solve1dBilateral(const hkpSolverInfo& info, const hkSolverStepTemp& t, const hkp1dBilateralSchema& schema, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp* temp, hkpSolverElemTemp*& delayed)    // 00c08270
{
    hkSimdReal dv = getLinDv0(schema.m_jacobian, mA, mB, info);
    hkSimdReal impulse = dv * schema.m_jacobian.getInvJacDiagSr();
    applyImpulse0(impulse, schema.m_jacobian, mA, mB, temp[0]);
}

__forceinline void solve1dBilateralUserTau(const hkpSolverInfo& info, const hkSolverStepTemp& t, const hkp1dBilateralUserTauSchema& schema, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp* temp, hkpSolverElemTemp*& delayed)    // 00c084c0
{
    hkSimdReal dv = getLinDv0UserTau(schema.m_jacobian, mA, mB, info, schema.m_tau, schema.m_damping);
    hkSimdReal impulse = dv * schema.m_jacobian.getInvJacDiagSr();
    applyImpulse0(impulse, schema.m_jacobian, mA, mB, temp[0]);
}

__forceinline void solve1dLinearLimits(const hkpSolverInfo& info, const hkSolverStepTemp& t, const hkp1dLinearLimitsSchema& schema, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp* temp, hkpSolverElemTemp*& delayed)    // 00c07aa0
{
    hkReal dv = getLinDv0(schema.m_jacobian, mA, mB, info);
    hkReal x = dv - schema.m_min;
    if (x > 0.0f)
    {
        x *= schema.m_jacobian.getInvJacDiag();
        applyImpulse0(x, schema.m_jacobian, mA, mB, temp[0]);
    }
    hkReal y = schema.m_max;
    y = dv - y;
    if (y < 0.0f)
    {
        y *= schema.m_jacobian.getInvJacDiag();
        applyImpulse0(y, schema.m_jacobian, mA, mB, temp[0]);
    }
}

__forceinline void solve1dFriction(const hkpSolverInfo& info, const hkSolverStepTemp& t, const hkp1dFrictionSchema& schema, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp* temp, hkpSolverElemTemp*& delayed)    // 00c0a2e0
{
    hkReal dv = getLinDv0(schema.m_jacobian, mA, mB, info);
    hkReal impulse = schema.m_jacobian.getInvJacDiag() * dv;
    hkReal absImpulse = hkMath::fabs(impulse);
    if (absImpulse > schema.m_maxImpulse)
    {
        hkReal f = schema.m_maxImpulse / absImpulse;
        impulse *= f;
        temp[1].m_impulseApplied = f;
    }
    else
    {
        temp[1].m_impulseApplied = 1.0f;
    }
    applyImpulse0(impulse, schema.m_jacobian, mA, mB, temp[0]);
}

__forceinline void solve1dLinearMotor(const hkpSolverInfo& info, const hkSolverStepTemp& t, const hkp1dLinearMotorSchema& schema, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp* temp, hkpSolverElemTemp*& delayed)    // 00c0bd10
{
    const hkpMotorSolverInfo& motor = schema.m_motor;
    temp[2].m_impulseApplied = temp[2].m_impulseApplied + motor.m_tau * t.m_integrateFactor;
    hkReal rhs = schema.m_jacobian.getRHS() + temp[2].m_impulseApplied;
    hkReal dv = getLinDv0UserTauCustomRhs(schema.m_jacobian, mA, mB, info, motor.m_damping, motor.m_rhsFactor, rhs);
    hkReal impulse = schema.m_jacobian.getInvJacDiag() * dv;
    if (impulse > motor.m_minImpulseLimit)
    {
        temp[1].m_impulseApplied = motor.m_minImpulseLimit / impulse;
        impulse = motor.m_minImpulseLimit;
    }
    else if (impulse < motor.m_maxImpulseLimit)
    {
        temp[1].m_impulseApplied = motor.m_maxImpulseLimit / impulse;
        impulse = motor.m_maxImpulseLimit;
    }
    else
    {
        temp[1].m_impulseApplied = 1.0f;
    }
    applyImpulse0(impulse, schema.m_jacobian, mA, mB, temp[0]);
}

__forceinline void solve1dPulley(const hkpSolverInfo& info, const hkp1dPulleySchema& schema, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp* temp, hkpSolverElemTemp*& delayed)    // 00c08d30
{
    hkSimdReal dv = getLinDv0(schema.m_jacobian, mA, mB, info);
    hkSimdReal impulse = dv * schema.m_jacobian.getInvJacDiagSr();
    applyImpulse(impulse, schema.m_jacobian, mA, mB, temp[0]);
}

__forceinline void solve1dAngular(const hkpSolverInfo& info, const hkSolverStepTemp& t, const hkp1dAngularSchema& schema, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp* temp, hkpSolverElemTemp*& delayed)    // 00c08960
{
    hkSimdReal dv = getAngDv0(schema.m_jacobian, mA, mB, info);
    hkSimdReal impulse = dv * schema.m_jacobian.getInvJacDiagSr();
    applyAngImpulse0(impulse, schema.m_jacobian, mA, mB, temp[0]);
}

__forceinline void solve1dAngularLimits(const hkpSolverInfo& info, const hkSolverStepTemp& t, const hkp1dAngularLimitsSchema& schema, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp* temp, hkpSolverElemTemp*& delayed)    // 00c07e90
{
    hkReal dv = getAngDv0UserTau(schema.m_jacobian, mA, mB, info, schema.m_tau, info.m_damping);
    hkReal impulseA = dv - schema.m_min;
    if (impulseA > 0.0f)
    {
        impulseA = schema.m_jacobian.getInvJacDiag() * impulseA;
        applyAngImpulse0(impulseA, schema.m_jacobian, mA, mB, temp[0]);
    }
    else
    {
        hkReal impulseB = dv - schema.m_max;
        if (impulseB < 0.0f)
        {
            impulseB = schema.m_jacobian.getInvJacDiag() * impulseB;
            applyAngImpulse0(impulseB, schema.m_jacobian, mA, mB, temp[0]);
        }
    }
}

__forceinline void solve1dAngularFriction(const hkpSolverInfo& info, const hkSolverStepTemp& t, const hkp1dAngularFrictionSchema& schema, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp* temp, hkpSolverElemTemp*& delayed)    // 00c0a580
{
    hkReal dv = getAngDv0(schema.m_jacobian, mA, mB, info);
    hkReal impulse = schema.m_jacobian.getInvJacDiag() * dv;
    hkReal absImpulse = hkMath::fabs(impulse);
    if (absImpulse > schema.m_maxImpulse)
    {
        hkReal f = schema.m_maxImpulse / absImpulse;
        impulse *= f;
        temp[1].m_impulseApplied = f;
    }
    else
    {
        temp[1].m_impulseApplied = 1.0f;
    }
    applyAngImpulse0(impulse, schema.m_jacobian, mA, mB, temp[0]);
}

__forceinline void solve1dAngularMotor(const hkpSolverInfo& info, const hkSolverStepTemp& t, const hkp1dAngularMotorSchema& schema, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp* temp, hkpSolverElemTemp*& delayed)    // 00c0b9e0
{
    const hkpMotorSolverInfo& motor = schema.m_motor;
    temp[2].m_impulseApplied = temp[2].m_impulseApplied + motor.m_tau * t.m_integrateFactor;
    hkReal rhs = schema.m_jacobian.getRHS() + temp[2].m_impulseApplied;
    hkReal dv = getAngDv0UserTauCustomRhs(schema.m_jacobian, mA, mB, info, motor.m_damping, motor.m_rhsFactor, rhs);
    hkReal impulse = schema.m_jacobian.getInvJacDiag() * dv;
    if (impulse > motor.m_minImpulseLimit)
    {
        temp[1].m_impulseApplied = motor.m_minImpulseLimit / impulse;
        impulse = motor.m_minImpulseLimit;
    }
    else if (impulse < motor.m_maxImpulseLimit)
    {
        temp[1].m_impulseApplied = motor.m_maxImpulseLimit / impulse;
        impulse = motor.m_maxImpulseLimit;
    }
    else
    {
        temp[1].m_impulseApplied = 1.0f;
    }
    applyAngImpulse0(impulse, schema.m_jacobian, mA, mB, temp[0]);
}

// Empty on the PC, but real: the exe holds a separate empty function for each of these five (00bf2240, 00bf2250, 00bf3390, 00bf33a0, 00bf33c0).
__forceinline void storeVels(hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB) {}
__forceinline void loadVels(hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB) {}
__forceinline void prefetchVels(hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB) {}
__forceinline void loadFixedRegs() {}
__forceinline void storeDelayedResult(hkpSolverElemTemp*& delayed) {}
__forceinline const hkpHeaderSchema* getSolverHeader(const hkpJacobianSchema* schema) { return static_cast<const hkpHeaderSchema*>(schema); }

struct hkpChainSchema : hkpJacobianSchema { char m_type[2]; unsigned short m_numConstraints; int m_size; };
struct hkpPoweredChainSchema : hkpJacobianSchema { char m_type[4]; unsigned short m_numConstraints; char m_pad[10]; int m_size; };

void hkSolveStiffSpringChain(const hkpSolverInfo& info, const hkSolverStepTemp& t, hkpVelocityAccumulator* accums, const hkpChainSchema* schema, hkpSolverElemTemp* temp);    // 0xbf35d0
void hkSolveStabilizedBallSocketChain(const hkpSolverInfo& info, const hkSolverStepTemp& t, hkpVelocityAccumulator* accums, const hkpChainSchema* schema, hkpSolverElemTemp* temp);    // 0xbf3cb0
void hkSolvePoweredChain(const hkpSolverInfo& info, const hkSolverStepTemp& t, hkpVelocityAccumulator* accums, const hkpPoweredChainSchema* schema, hkpSolverElemTemp* temp);    // 0xbf5d30

// FUNCTION: 00c0c220
int Anim_EvaluateChannelSet(const hkpSolverInfo& info, hkSolverStepTemp& t, const hkpJacobianSchema* currentSchema, hkpVelocityAccumulator* accums, hkpSolverElemTemp* tempIn)
{
    const hkpJacobianSchema* schema = currentSchema;
    hkpVelocityAccumulator* mA;
    hkpVelocityAccumulator* mB;
    hkpSolverElemTemp* delayed = 0;
    hkpSolverElemTemp* temp = tempIn;
    goto firstHeader;

nextSchema:
    while (true)
    {
        currentSchema = schema;
        const hkpJacobianSchema::SchemaType type = hkpJacobianSchema::getType(currentSchema);
        switch (type)
        {
        case hkpJacobianSchema::SCHEMA_TYPE_SHIFT_SOLVER_RESULTS_PTR:
            {
                const hkpHeaderSchema* s = static_cast<const hkpHeaderSchema*>(currentSchema);
                schema = s + 1;
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_SINGLE_CONTACT:
        case hkpJacobianSchema::SCHEMA_TYPE_SINGLE_CONTACT_CHK:
            while (true)
            {
                const hkpSingleContactSchema* s = static_cast<const hkpSingleContactSchema*>(schema);
                solveSingleContact(info, t, *s, *mA, *mB, temp, delayed);
                temp += hkpJacobianSchema::getNumSolverResults(schema);
                const hkpJacobianSchema::SchemaType next = hkpJacobianSchema::getType(s + 1);
                schema = s + 1;
                if (next != hkpJacobianSchema::SCHEMA_TYPE_SINGLE_CONTACT)
                    break;
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_PAIR_CONTACT:
        case hkpJacobianSchema::SCHEMA_TYPE_PAIR_CONTACT_CHK:
            {
                const hkpPairContactSchema* s = static_cast<const hkpPairContactSchema*>(schema);
                solvePairContact(info, *s, *mA, *mB, temp, delayed);
                temp += 2;
                schema = s + 1;
            }
            if (hkpJacobianSchema::getType(schema) != hkpJacobianSchema::SCHEMA_TYPE_PAIR_CONTACT)
                goto nextSchema;
            {
                const hkpPairContactSchema* s = static_cast<const hkpPairContactSchema*>(schema);
                solvePairContact(info, *s, *mA, *mB, temp, delayed);
                temp += 2;
                schema = s + 1;
            }
            if (hkpJacobianSchema::getType(schema) != hkpJacobianSchema::SCHEMA_TYPE_3D_FRICTION)
                break;

        case hkpJacobianSchema::SCHEMA_TYPE_3D_FRICTION:
            {
                const hkp3dFrictionSchema* s = static_cast<const hkp3dFrictionSchema*>(schema);
                solve3dFriction(info, *s, *mA, *mB, temp, delayed);
                temp += 4;
                const hkpJacobianSchema::SchemaType next = hkpJacobianSchema::getType(s + 1);
                schema = s + 1;
                if (next != hkpJacobianSchema::SCHEMA_TYPE_HEADER)
                    break;
                currentSchema = 0;
            }

        case hkpJacobianSchema::SCHEMA_TYPE_2D_FRICTION:
            if (currentSchema)
            {
                solve2dFriction(info, *static_cast<const hkp2dFrictionSchema*>(currentSchema), *mA, *mB, temp, delayed);
                temp += 3;
                const hkpJacobianSchema::SchemaType next = hkpJacobianSchema::getType(static_cast<const hkp2dFrictionSchema*>(currentSchema) + 1);
                schema = static_cast<const hkp2dFrictionSchema*>(currentSchema) + 1;
                if (next != hkpJacobianSchema::SCHEMA_TYPE_HEADER)
                    break;
            }

        case hkpJacobianSchema::SCHEMA_TYPE_HEADER:
            currentSchema = schema;
            prefetchVels(*getSolverHeader(currentSchema)->getBodyA(accums), *getSolverHeader(currentSchema)->getBodyB(accums));
            storeVels(*mA, *mB);
        firstHeader:
            {
                currentSchema = schema;
                const hkpHeaderSchema* header = static_cast<const hkpHeaderSchema*>(currentSchema);
                mA = header->getBodyA(accums);
                mB = header->getBodyB(accums);
                loadVels(*mA, *mB);
                schema = static_cast<const hkpHeaderSchema*>(currentSchema) + 1;
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_1D_ANGULAR_FRICTION:
        solve1dAngularFrictionAgain:
            {
                const hkp1dAngularFrictionSchema* s = static_cast<const hkp1dAngularFrictionSchema*>(schema);
                solve1dAngularFriction(info, t, *s, *mA, *mB, temp, delayed);
                temp += hkpJacobianSchema::getNumSolverResults(schema);
                const hkpJacobianSchema::SchemaType next = hkpJacobianSchema::getType(s + 1);
                schema = s + 1;
                if (next == hkpJacobianSchema::SCHEMA_TYPE_1D_ANGULAR_FRICTION)
                    goto solve1dAngularFrictionAgain;
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_1D_ANGULAR_LIMITS:
        solve1dAngularLimitsAgain:
            {
                const hkp1dAngularLimitsSchema* s = static_cast<const hkp1dAngularLimitsSchema*>(schema);
                solve1dAngularLimits(info, t, *s, *mA, *mB, temp, delayed);
                temp += hkpJacobianSchema::getNumSolverResults(schema);
                const hkpJacobianSchema::SchemaType next = hkpJacobianSchema::getType(s + 1);
                schema = s + 1;
                if (next == hkpJacobianSchema::SCHEMA_TYPE_1D_ANGULAR_LIMITS)
                    goto solve1dAngularLimitsAgain;
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_1D_ANGULAR_MOTOR:
        solve1dAngularMotorAgain:
            {
                const hkp1dAngularMotorSchema* s = static_cast<const hkp1dAngularMotorSchema*>(schema);
                solve1dAngularMotor(info, t, *s, *mA, *mB, temp, delayed);
                temp += hkpJacobianSchema::getNumSolverResults(schema);
                const hkpJacobianSchema::SchemaType next = hkpJacobianSchema::getType(s + 1);
                schema = s + 1;
                if (next == hkpJacobianSchema::SCHEMA_TYPE_1D_ANGULAR_MOTOR)
                    goto solve1dAngularMotorAgain;
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_1D_ANGULAR:
        solve1dAngularAgain:
            {
                const hkp1dAngularSchema* s = static_cast<const hkp1dAngularSchema*>(schema);
                solve1dAngular(info, t, *s, *mA, *mB, temp, delayed);
                temp += hkpJacobianSchema::getNumSolverResults(schema);
                const hkpJacobianSchema::SchemaType next = hkpJacobianSchema::getType(s + 1);
                schema = s + 1;
                if (next == hkpJacobianSchema::SCHEMA_TYPE_1D_ANGULAR)
                    goto solve1dAngularAgain;
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_1D_BILATERAL:
        solve1dBilateralAgain:
            {
                const hkp1dBilateralSchema* s = static_cast<const hkp1dBilateralSchema*>(schema);
                solve1dBilateral(info, t, *s, *mA, *mB, temp, delayed);
                temp += hkpJacobianSchema::getNumSolverResults(schema);
                const hkpJacobianSchema::SchemaType next = hkpJacobianSchema::getType(s + 1);
                schema = s + 1;
                if (next == hkpJacobianSchema::SCHEMA_TYPE_1D_BILATERAL)
                    goto solve1dBilateralAgain;
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_1D_BILATERAL_USER_TAU:
        solve1dBilateralUserTauAgain:
            {
                const hkp1dBilateralUserTauSchema* s = static_cast<const hkp1dBilateralUserTauSchema*>(schema);
                solve1dBilateralUserTau(info, t, *s, *mA, *mB, temp, delayed);
                temp += hkpJacobianSchema::getNumSolverResults(schema);
                const hkpJacobianSchema::SchemaType next = hkpJacobianSchema::getType(s + 1);
                schema = s + 1;
                if (next == hkpJacobianSchema::SCHEMA_TYPE_1D_BILATERAL_USER_TAU)
                    goto solve1dBilateralUserTauAgain;
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_1D_FRICTION:
        solve1dFrictionAgain:
            {
                const hkp1dFrictionSchema* s = static_cast<const hkp1dFrictionSchema*>(schema);
                solve1dFriction(info, t, *s, *mA, *mB, temp, delayed);
                temp += hkpJacobianSchema::getNumSolverResults(schema);
                const hkpJacobianSchema::SchemaType next = hkpJacobianSchema::getType(s + 1);
                schema = s + 1;
                if (next == hkpJacobianSchema::SCHEMA_TYPE_1D_FRICTION)
                    goto solve1dFrictionAgain;
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_1D_LINEAR_LIMITS:
        solve1dLinearLimitsAgain:
            {
                const hkp1dLinearLimitsSchema* s = static_cast<const hkp1dLinearLimitsSchema*>(schema);
                solve1dLinearLimits(info, t, *s, *mA, *mB, temp, delayed);
                temp += hkpJacobianSchema::getNumSolverResults(schema);
                const hkpJacobianSchema::SchemaType next = hkpJacobianSchema::getType(s + 1);
                schema = s + 1;
                if (next == hkpJacobianSchema::SCHEMA_TYPE_1D_LINEAR_LIMITS)
                    goto solve1dLinearLimitsAgain;
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_1D_LINEAR_MOTOR:
        solve1dLinearMotorAgain:
            {
                const hkp1dLinearMotorSchema* s = static_cast<const hkp1dLinearMotorSchema*>(schema);
                solve1dLinearMotor(info, t, *s, *mA, *mB, temp, delayed);
                temp += hkpJacobianSchema::getNumSolverResults(schema);
                const hkpJacobianSchema::SchemaType next = hkpJacobianSchema::getType(s + 1);
                schema = s + 1;
                if (next == hkpJacobianSchema::SCHEMA_TYPE_1D_LINEAR_MOTOR)
                    goto solve1dLinearMotorAgain;
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_1D_PULLEY:
            {
                const hkp1dPulleySchema* s = static_cast<const hkp1dPulleySchema*>(schema);
                solve1dPulley(info, *s, *mA, *mB, temp, delayed);
                temp += 1;
                schema = s + 1;
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_SET_MASS:
            {
                const hkpSetMassSchema* s = static_cast<const hkpSetMassSchema*>(schema);
                storeVels(*mA, *mB);
                mA->m_invMasses = s->m_invMassA;
                mB->m_invMasses = s->m_invMassB;
                schema = s + 1;
                loadVels(*mA, *mB);
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_ADD_VELOCITY:
            {
                const hkpAddVelocitySchema* s = static_cast<const hkpAddVelocitySchema*>(schema);
                storeVels(*mA, *mB);
                hkpVelocityAccumulator* bodies[2];
                bodies[0] = mA;
                bodies[1] = mB;
                hkpVelocityAccumulator* body = bodies[s->m_bodyIndex];
                hkSimdReal f = info.m_integrateVelocityFactor(0) * hkReal(int(t.m_currentStep));
                hkVector4 x;
                x.setMul4(f, s->m_velocity);
                body->m_linearVel.add4(s->m_velocity);
                body->m_linearVel.add4(x);
                body->getSumLinearVel().add4(x);
                schema = s + 1;
                loadVels(*mA, *mB);
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_GOTO:
            {
                const hkpGotoSchema* s = static_cast<const hkpGotoSchema*>(schema);
                schema = reinterpret_cast<const hkpJacobianSchema*>(reinterpret_cast<const char*>(schema) + s->m_offset);
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_END:
            storeDelayedResult(delayed);
            storeVels(*mA, *mB);
            return 0;

        case hkpJacobianSchema::SCHEMA_TYPE_STIFF_SPRING_CHAIN:
            {
                storeVels(*mA, *mB);
                const hkpChainSchema* s = static_cast<const hkpChainSchema*>(schema);
                hkSolveStiffSpringChain(info, t, accums, s, temp);
                temp += s->m_numConstraints;
                const hkpJacobianSchema* next = reinterpret_cast<const hkpJacobianSchema*>(reinterpret_cast<const char*>(schema) + s->m_size);
                schema = next;
                loadFixedRegs();
                loadVels(*mA, *mB);
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_BALL_SOCKET_CHAIN:
            {
                storeVels(*mA, *mB);
                const hkpChainSchema* s = static_cast<const hkpChainSchema*>(schema);
                hkSolveStabilizedBallSocketChain(info, t, accums, s, temp);
                temp += s->m_numConstraints * 3;
                const hkpJacobianSchema* next = reinterpret_cast<const hkpJacobianSchema*>(reinterpret_cast<const char*>(schema) + s->m_size);
                schema = next;
                loadFixedRegs();
                loadVels(*mA, *mB);
            }
            break;

        case hkpJacobianSchema::SCHEMA_TYPE_POWERED_CHAIN:
            {
                storeVels(*mA, *mB);
                const hkpPoweredChainSchema* s = static_cast<const hkpPoweredChainSchema*>(schema);
                hkSolvePoweredChain(info, t, accums, s, temp);
                temp += s->m_numConstraints * 6;
                const hkpJacobianSchema* next = reinterpret_cast<const hkpJacobianSchema*>(reinterpret_cast<const char*>(schema) + s->m_size);
                schema = next;
                loadFixedRegs();
                loadVels(*mA, *mB);
            }
            break;

        default:
            __debugbreak();
            return 0;
        }
    }
}
