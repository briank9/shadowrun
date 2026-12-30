// STATUS: PARTIAL 99.9%, exact length, no filler; 14 wrong rows left: 2 from the operand order of one product in the pair contact (0x4b0), the others are one-byte types of the constraint rows that stand in another order on the stack
// FLAGS: /O2 /Gy
// DOES: [Physics] Havok constraint solver with a start check: adds gravity to the bodies, runs all solver steps and micro steps over the jacobian schemas, then integrates the velocities and slows or stops bodies that are nearly at rest.
// SOURCE: the order of the cases and statements was learned from the Halo 3 decompilation (github.com/summers-aaron/halo-3, MIT, Copyright (c) 2026 Aaron Summers), which has the same Havok 4.5 code for the Xbox 360.
// NOTE: the exe also holds a separate, uncalled copy of every small helper; each helper and row below was compared with its own copy (the address behind its name). One differs: the copy 00c08ac0 of the single contact multiplies `dv` by the inverse diagonal, here it is `dvr`, which holds the same value and puts the operands in the exe's order.
// NOTE: the breakpoint in the default case of the solver step is inline assembly, allowed by the maintainer on 2026-12-29 (docs/INLINE_ASM.md); with __debugbreak() cl orders the stack slots differently.
// NOTE: with the same breakpoint form in the default case of the gravity loop (0x9f) those slots come out right too; that second place is not covered by the maintainer's decision, so it is __debugbreak() here.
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

struct hkBool {
    char m_bool;
    __forceinline hkBool(bool b) : m_bool(static_cast<char>(b)) {}
    __forceinline hkBool& operator=(bool b) { m_bool = static_cast<char>(b); return *this; }
    __forceinline operator bool() const { return m_bool != 0; }
};

struct hkVector4Comparison {
    enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_ZW = 3, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14, MASK_XYZW = 15 };
    __forceinline hkBool allAreSet(Mask m) const { return (m_mask & m) == m; }
    __forceinline int getMask() const { return m_mask; }
    int m_mask;
};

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
    __forceinline void setAll3(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setAbs4(const hkVector4& v) { x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w); }
    __forceinline void addMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a(0); y += r * a(1); z += r * a(2); w += r * a(3); }
    __forceinline hkVector4Comparison compareEqual4(const hkVector4& a) const
    {
        hkVector4Comparison ret;
        ret.m_mask = ((getSimdAt(0) == a.getSimdAt(0)) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(1) == a.getSimdAt(1)) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(2) == a.getSimdAt(2)) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(3) == a.getSimdAt(3)) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE);
        return ret;
    }
    __forceinline hkVector4Comparison compareLessThan4(const hkVector4& a) const
    {
        hkVector4Comparison ret;
        ret.m_mask = ((getSimdAt(0) < a.getSimdAt(0)) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(1) < a.getSimdAt(1)) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(2) < a.getSimdAt(2)) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(3) < a.getSimdAt(3)) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE);
        return ret;
    }
    __forceinline hkVector4Comparison compareLessThanEqual4(const hkVector4& a) const
    {
        hkVector4Comparison ret;
        ret.m_mask = ((getSimdAt(0) <= a.getSimdAt(0)) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(1) <= a.getSimdAt(1)) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(2) <= a.getSimdAt(2)) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(3) <= a.getSimdAt(3)) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE);
        return ret;
    }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void _setMul3(const struct hkMatrix3& m, const hkVector4& v);
};

struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};

__forceinline void hkVector4::_setMul3(const hkMatrix3& m, const hkVector4& v)
{
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = m(0,0) * v0 + m(0,1) * v1 + m(0,2) * v2;
    d(1) = m(1,0) * v0 + m(1,1) * v1 + m(1,2) * v2;
    d(2) = m(2,0) * v0 + m(2,1) * v1 + m(2,2) * v2;
    d(3) = 0;
}

template<typename ENUM, typename STORAGE> struct hkEnum {
    __forceinline hkEnum() {}
    __forceinline hkEnum(ENUM e) : m_storage(static_cast<STORAGE>(e)) {}
    __forceinline operator ENUM() const { return static_cast<ENUM>(m_storage); }
    __forceinline hkBool operator==(ENUM e) const { return hkBool(m_storage == static_cast<STORAGE>(e)); }
    __forceinline hkBool operator!=(ENUM e) const { return hkBool(m_storage != static_cast<STORAGE>(e)); }
    STORAGE m_storage;
};

template<typename T> struct hkPadSpu {
    __forceinline hkPadSpu() {}
    __forceinline void operator=(T v) { m_storage = v; }
    __forceinline operator T() const { return m_storage; }
    T m_storage;
};

struct hkRotation : public hkMatrix3 {};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline static const hkTransform& getIdentity();
    __forceinline const hkVector4& getColumn(int i) const { return m_rotation.getColumn(i); }
};
extern hkReal hkTransformIdentity[];   // 0x01164200
__forceinline const hkTransform& hkTransform::getIdentity() { return reinterpret_cast<const hkTransform&>(hkTransformIdentity); }

struct hkQuadReal { __declspec(align(16)) hkReal x; hkReal y, z, w; };
extern const hkQuadReal hkQuadReal0000;   // 0x00feaf50
__forceinline const hkVector4& getZeroVector() { return reinterpret_cast<const hkVector4&>(hkQuadReal0000); }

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
    __forceinline hkSimdReal getRHSSr() const { return m_linear0.getSimdAt(3); }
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
    struct DeactivationInfo {
        hkReal m_linearVelocityThresholdInv;
        hkReal m_angularVelocityThresholdInv;
        hkReal m_slowObjectVelocityMultiplier;
        hkReal m_relativeSleepVelocityThreshold;
        unsigned short m_numFrames;
        unsigned short m_pad;
        hkReal m_pad2[3];
    };
    hkReal m_one, m_tau, m_damping, m_frictionTau;
    hkVector4 m_globalAccelerationPerSubStep;
    hkVector4 m_globalAccelerationPerStep;
    hkVector4 m_integrateVelocityFactor;
    hkVector4 m_invIntegrateVelocityFactor;
    hkReal m_dampDivTau, m_tauDivDamp, m_dampDivFrictionTau, m_frictionTauDivDamp, m_contactRestingVelocity;
    DeactivationInfo m_deactivationInfo[6];   // +0x64
    hkReal m_deltaTime, m_invDeltaTime;
    int m_numSteps;                           // +0x12c
    int m_numMicroSteps;                      // +0x130
    hkReal m_invNumMicroSteps;
    hkReal m_invNumSteps;                     // +0x138
};

struct hkpSolverElemTemp { hkReal m_impulseApplied; };
struct hkSolverStepTemp { hkPadSpu<int> m_currentStep; hkReal m_integrateFactor; };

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
    hkReal r = JAC.m_angular[1].getSimdAt(3) - s;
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
    applyImpulse0(dvr * schema.m_jacobian.getInvJacDiagSr(), schema.m_jacobian, mA, mB, temp[0]);
}

__forceinline void solvePairContact(const hkpSolverInfo& info, const hkpPairContactSchema& schema, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp* temp, hkpSolverElemTemp*& delayed)    // 00c08fa0
{
    hkVector4 dv;
    getDv01(&schema.m_jacobian.m_jac0, mA, mB, info, dv);
    const hkp1Lin2AngJacobian& jac0 = schema.m_jacobian.m_jac0;
    const hkp1Lin2AngJacobian& jac1 = schema.m_jacobian.m_jac1;
    hkReal impulse0 = jac0.getUserValue() * dv(0) + schema.m_invJac01 * dv(1);
    hkReal impulse1 = schema.m_jacobian.m_jac1.getUserValue() * dv(1) + schema.m_invJac01 * dv(0);
    if (impulse0 > 0.0f)
    {
        if (impulse1 > 0.0f)
        {
            applyImpulse01(impulse0, impulse1, &schema.m_jacobian.m_jac0, mA, mB, temp);
        }
        else
        {
        onlyFirst:
            hkReal i0 = jac0.getInvJacDiag() * dv(0);
            if (i0 > 0.0f)
                applyImpulse0(i0, schema.m_jacobian.m_jac0, mA, mB, temp[0]);
        }
    }
    else
    {
        hkReal i1 = jac1.getInvJacDiagSr() * dv(1);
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
    hkReal integrateFactor = t.m_integrateFactor;
    temp[2].m_impulseApplied = temp[2].m_impulseApplied + motor.m_tau * integrateFactor;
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
    hkReal integrateFactor = t.m_integrateFactor;
    temp[2].m_impulseApplied = temp[2].m_impulseApplied + motor.m_tau * integrateFactor;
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
__forceinline void loadFixedRegs() {}
__forceinline void storeDelayedResult(hkpSolverElemTemp*& delayed) {}
__forceinline const hkpHeaderSchema* getSolverHeader(const hkpJacobianSchema* schema) { return static_cast<const hkpHeaderSchema*>(schema); }

// ---- the three chain solvers -------------------------------------------------------------------------------------------------------------
// Their bodies have to be visible here: only then does the compiler know that they do not keep the address of the step data t, so that t gets
// the stack position of the original. The first two are byte for byte the originals here too; the best text of the third is in 00bf5d30_*.cpp.
struct hkpVelocityAccumulatorOffset {
    unsigned int m_offset;
    __forceinline hkpVelocityAccumulator& getAccumulator(hkpVelocityAccumulator* base) const
    {
        return *reinterpret_cast<hkpVelocityAccumulator*>(reinterpret_cast<char*>(base) + m_offset);
    }
};

struct hkpStiffSpringRow { hkReal m_lower, m_diagonal, m_upper; };
struct hkConstraintChainMatrixTriple { hkMatrix3 m_lower, m_diagonalInv, m_upper; };

template<typename T> __forceinline T* hkAddByteOffset(T* base, unsigned long offset) { return reinterpret_cast<T*>(reinterpret_cast<char*>(base) + offset); }

// The header is followed by the jacobians.
// Stiff springs: per joint one jacobian, one row of the matrix and one velocity (1 more than joints), then the offsets of the bodies.
// Ball and sockets: per joint three jacobians, three 3x3 matrices and one temporary vector (1 more than joints), then the offsets of the bodies.
struct __declspec(align(16)) hkpChainSchema : hkpJacobianSchema {
    char m_type[2];
    unsigned short m_numConstraints;
    int m_size;
    hkReal m_tau, m_damping;
    __forceinline char* getBuffer(int offset) const { return const_cast<char*>(reinterpret_cast<const char*>(this)) + offset; }
    __forceinline hkp1Lin2AngJacobian* getJacobians() const { return reinterpret_cast<hkp1Lin2AngJacobian*>(const_cast<hkpChainSchema*>(this + 1)); }
    __forceinline hkpStiffSpringRow* getStiffSpringRows() const { return reinterpret_cast<hkpStiffSpringRow*>(getBuffer(0x10 + m_numConstraints * 0x30)); }
    __forceinline hkReal* getStiffSpringVelocities() const { return reinterpret_cast<hkReal*>(getBuffer(0x14 + m_numConstraints * 0x3c)); }
    __forceinline hkpVelocityAccumulatorOffset* getStiffSpringOffsets() const { return reinterpret_cast<hkpVelocityAccumulatorOffset*>(getBuffer(0x14 + m_numConstraints * 0x40)); }
    __forceinline hkConstraintChainMatrixTriple* getBallSocketMatrices() const
    {
        return reinterpret_cast<hkConstraintChainMatrixTriple*>(hkAddByteOffset(getJacobians(), m_numConstraints * 3 * sizeof(hkp1Lin2AngJacobian)));
    }
    __forceinline hkVector4* getBallSocketTemps() const
    {
        return reinterpret_cast<hkVector4*>(hkAddByteOffset(getBallSocketMatrices(), m_numConstraints * sizeof(hkConstraintChainMatrixTriple)));
    }
    __forceinline hkpVelocityAccumulatorOffset* getBallSocketOffsets() const
    {
        return reinterpret_cast<hkpVelocityAccumulatorOffset*>(hkAddByteOffset(getBallSocketTemps(), (m_numConstraints + 1) * sizeof(hkVector4)));
    }
};

// 00bf35d0
void hkSolveStiffSpringChain(const hkpSolverInfo& info, const hkSolverStepTemp& t, hkpVelocityAccumulator* accums, const hkpChainSchema* schema, hkpSolverElemTemp* temp)
{
    const int numConstraints = schema->m_numConstraints;
    const hkp1Lin2AngJacobian* jac = schema->getJacobians();
    const hkpVelocityAccumulatorOffset* offsets = schema->getStiffSpringOffsets();
    const hkpStiffSpringRow* rows = schema->getStiffSpringRows();
    hkReal* velocities = schema->getStiffSpringVelocities();
    velocities[-1] = 0.0f;
    for (int i = 0; i < numConstraints; i++)
    {
        const hkpVelocityAccumulator& mA = offsets[i].getAccumulator(accums);
        const hkpVelocityAccumulator& mB = offsets[i + 1].getAccumulator(accums);
        hkReal rhs = getLinDv0UserTau(jac[i], mA, mB, info, schema->m_tau, schema->m_damping);
        velocities[i] = (rhs - velocities[i - 1] * rows[i].m_lower) / rows[i].m_diagonal;
    }
    hkReal impulse = 0.0f;
    for (int i = numConstraints - 1; i >= 0; i--)
    {
        impulse = velocities[i] - rows[i].m_upper * impulse;
        hkpVelocityAccumulator& mA = offsets[i].getAccumulator(accums);
        hkpVelocityAccumulator& mB = offsets[i + 1].getAccumulator(accums);
        applyImpulse(impulse, jac[i], mA, mB, temp[i]);
    }
}

// 00bf3cb0
void hkSolveStabilizedBallSocketChain(const hkpSolverInfo& info, const hkSolverStepTemp& t, hkpVelocityAccumulator* accums, const hkpChainSchema* schema, hkpSolverElemTemp* temp)
{
    int numConstraints = schema->m_numConstraints;
    const hkp1Lin2AngJacobian* jac = schema->getJacobians();
    const hkpVelocityAccumulatorOffset* offsets = schema->getBallSocketOffsets();
    const hkConstraintChainMatrixTriple* triples = schema->getBallSocketMatrices();
    hkVector4* tempBuf = schema->getBallSocketTemps() + 1;
    tempBuf[-1].setZero4();

    // forward pass
    for (int i = 0; i < numConstraints; jac += 3, i++)
    {
        hkpVelocityAccumulator& mA = offsets[i].getAccumulator(accums);
        hkpVelocityAccumulator& mB = offsets[i + 1].getAccumulator(accums);
        hkVector4 dv;
        dv(0) = getLinDv0UserTau(jac[0], mA, mB, info, schema->m_tau, schema->m_damping);
        dv(1) = getLinDv0UserTau(jac[1], mA, mB, info, schema->m_tau, schema->m_damping);
        dv(2) = getLinDv0UserTau(jac[2], mA, mB, info, schema->m_tau, schema->m_damping);
        dv(3) = 0.0f;
        hkVector4 v; v._setMul3(triples[i].m_lower, tempBuf[i - 1]);
        v.setSub4(dv, v);
        tempBuf[i]._setMul3(triples[i].m_diagonalInv, v);
    }

    // backward pass
    hkVector4 impulse; impulse.setZero4();
    jac = schema->getJacobians();
    for (int i = numConstraints - 1; i >= 0; i--)
    {
        hkpVelocityAccumulator& mA = offsets[i].getAccumulator(accums);
        hkpVelocityAccumulator& mB = offsets[i + 1].getAccumulator(accums);
        int j = i * 3;
        hkVector4 v; v._setMul3(triples[i].m_upper, impulse);
        impulse.setSub4(tempBuf[i], v);
        applyImpulse(impulse.getSimdAt(0), jac[j], mA, mB, temp[j]);
        applyImpulse(impulse.getSimdAt(1), jac[j + 1], mA, mB, temp[j + 1]);
        applyImpulse(impulse.getSimdAt(2), jac[j + 2], mA, mB, temp[j + 2]);
    }
}

// Powered chain: per joint three linear and three angular jacobians, five 6x6 matrices, one velocity (1 more than joints) and one right hand side,
// then the offsets of the bodies and the motors.
struct hkVector8 {
    hkVector4 m_lin, m_ang;
    __forceinline void setSub8(const hkVector8& a, const hkVector8& b) { m_lin.setSub4(a.m_lin, b.m_lin); m_ang.setSub4(a.m_ang, b.m_ang); }
};
struct hkMatrix6 { hkMatrix3 m_m[2][2]; };
struct hkpPoweredChainMatrices { hkMatrix6 m_m[5]; };
struct hkpPoweredChainMotorAxis { hkReal m_minImpulse, m_maxImpulse, m_targetVelocity, m_tau, m_damping; };
struct hkpPoweredChainMotors {
    hkUint8 m_state;                    // two bits per axis
    __forceinline int getState(int axis) const { return (m_state >> (axis * 2)) & 3; }
    hkpPoweredChainMotorAxis m_axis[3];
};
struct hkpPoweredChainSchema : hkpJacobianSchema {
    char m_type[4];
    unsigned short m_numConstraints;
    char m_pad[10];
    int m_size;
    char m_pad2[4];
    hkReal m_f18, m_f1c;
    __forceinline hkp1Lin2AngJacobian* getLinJacobians() const { return reinterpret_cast<hkp1Lin2AngJacobian*>(const_cast<hkpPoweredChainSchema*>(this + 1)); }
    __forceinline hkp2AngJacobian* getAngJacobians(int n) const { return reinterpret_cast<hkp2AngJacobian*>(getLinJacobians() + 3 * n); }
    __forceinline hkpPoweredChainMatrices* getMatrices(int n) const { return reinterpret_cast<hkpPoweredChainMatrices*>(getAngJacobians(n) + 3 * n); }
    __forceinline hkVector8* getVelocities(int n) const { return reinterpret_cast<hkVector8*>(getMatrices(n) + n); }
    __forceinline hkVector8* getRhs(int n) const { return getVelocities(n) + n + 1; }
    __forceinline hkpVelocityAccumulatorOffset* getOffsets(int n) const { return reinterpret_cast<hkpVelocityAccumulatorOffset*>(getRhs(n) + n); }
    __forceinline hkpPoweredChainMotors* getMotors(int n) const { return reinterpret_cast<hkpPoweredChainMotors*>(getOffsets(n) + n + 1); }
};
struct hkpPoweredChainSolver {
    const hkpSolverInfo* m_info;
    int m_numConstraints;
    hkReal m_f18, m_f1c;
    hkp1Lin2AngJacobian* m_linJacobians;
    hkp2AngJacobian* m_angJacobians;
    const hkpVelocityAccumulatorOffset* m_offsets;
    hkpVelocityAccumulator* m_accums;
    hkpPoweredChainMatrices* m_matrices;
    hkpPoweredChainMotors* m_motors;
    hkVector8* m_velocities;
    hkVector8* m_rhs;
};
void hkPoweredChain_calcRhs(const hkpPoweredChainSolver* s, hkVector8* rhs);    // 0xbec940
void hkPoweredChain_setMotorLimitRhs(int constraint, int axis, const hkpPoweredChainMotors* motors, hkVector8* rhs);    // 0xbebcd0
void hkPoweredChain_solveForward(const hkpPoweredChainSolver* s, hkVector8* velocities);    // 0xbed3c0
void hkPoweredChain_findMotorToRelease(const hkpPoweredChainSolver* s, int* constraint, int* axis, hkReal* maxError, const hkpPoweredChainMotors* motors);    // 0xbed6f0
void hkPoweredChain_findMotorToLimit(const hkpPoweredChainSolver* s, int* constraint, int* axis, hkReal* maxError, const hkpPoweredChainMotors* motors);    // 0xbed4d0
void hkPoweredChain_refactorMatrices(int first, int numConstraints, const hkpPoweredChainMotors* motors, hkpPoweredChainMatrices* matrices);    // 0xbeee20
void hkPoweredChain_calcMotorRhs(int constraint, int axis, const hkpPoweredChainSolver* s, hkVector8* rhs);    // 0xbed170

__forceinline void hkMatrix6_mulVector(hkVector8& out, const hkMatrix6& m, const hkVector8& a)
{
    hkVector8 t;
    t.m_lin._setMul3(m.m_m[0][0], a.m_lin);
    const hkVector4& ang = a.m_ang;
    out.m_lin._setMul3(m.m_m[0][1], ang);
    hkVector4& tAng = t.m_ang;
    tAng._setMul3(m.m_m[1][0], a.m_lin);
    out.m_ang._setMul3(m.m_m[1][1], ang);
    out.m_lin.add4(t.m_lin);
    out.m_ang.add4(tAng);
}

// 00bf5d30
void hkSolvePoweredChain(const hkpSolverInfo& info, const hkSolverStepTemp& t, hkpVelocityAccumulator* accums, const hkpPoweredChainSchema* schema, hkpSolverElemTemp* temp)
{
    hkpPoweredChainSolver s;
    s.m_info = &info;
    s.m_numConstraints = schema->m_numConstraints;
    s.m_f18 = schema->m_f18;
    s.m_f1c = schema->m_f1c;
    int n = schema->m_numConstraints;
    s.m_linJacobians = schema->getLinJacobians();
    s.m_angJacobians = schema->getAngJacobians(n);
    s.m_offsets = schema->getOffsets(n);
    s.m_accums = accums;
    s.m_matrices = schema->getMatrices(n);
    s.m_motors = schema->getMotors(n);
    s.m_velocities = schema->getVelocities(n);
    s.m_rhs = schema->getRhs(n);

    {
        hkp2AngJacobian* jac = s.m_angJacobians;
        for (int i = 0; i < s.m_numConstraints; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                hkReal rhs = jac->m_angular[1](3);
                const hkpPoweredChainMotorAxis& motor = s.m_motors[i].m_axis[j];
                rhs += motor.m_targetVelocity * t.m_integrateFactor;
                jac->m_angular[1](3) = rhs;
                jac++;
            }
        }
    }
    hkPoweredChain_calcRhs(&s, s.m_rhs);
    for (int i = 0; i < s.m_numConstraints; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            const hkUint8 state = s.m_motors[i].getState(j);
            if (state == 2)
                s.m_rhs[i].m_ang(j) = 0.0f;
            else if (state != 0)
                hkPoweredChain_setMotorLimitRhs(i, j, s.m_motors, s.m_rhs);
        }
    }
    while (true)
    {
        hkPoweredChain_solveForward(&s, s.m_velocities);
        int constraint = -1;
        int axis = -1;
        hkReal maxError = 0.0f;
        hkPoweredChain_findMotorToRelease(&s, &constraint, &axis, &maxError, s.m_motors);
        if (constraint >= 0)
        {
            hkPoweredChain_refactorMatrices(constraint, s.m_numConstraints, s.m_motors, s.m_matrices);
            hkPoweredChain_calcMotorRhs(constraint, axis, &s, s.m_rhs);
            continue;
        }
        break;
    }
    while (true)
    {
        hkPoweredChain_solveForward(&s, s.m_velocities);
        int constraint = -1;
        int axis = -1;
        hkReal maxError = 0.0f;
        hkPoweredChain_findMotorToLimit(&s, &constraint, &axis, &maxError, s.m_motors);
        if (constraint >= 0)
        {
            hkPoweredChain_refactorMatrices(constraint, s.m_numConstraints, s.m_motors, s.m_matrices);
            hkPoweredChain_setMotorLimitRhs(constraint, axis, s.m_motors, s.m_rhs);
            continue;
        }
        break;
    }

    const hkVector8* v = s.m_velocities + 1;
    hkVector8 impulse;
    impulse.m_lin.setZero4();
    impulse.m_ang.setZero4();
    for (int i = s.m_numConstraints - 1; i >= 0; i--)
    {
        int row3 = i * 3;
        int row6 = i * 6;
        hkVector8 tmp;
        hkMatrix6_mulVector(tmp, s.m_matrices[i].m_m[2], impulse);
        impulse.setSub8(v[i], tmp);
        hkpVelocityAccumulator& mA = s.m_offsets[i].getAccumulator(accums);
        hkpVelocityAccumulator& mB = s.m_offsets[i + 1].getAccumulator(accums);
        applyImpulse(impulse.m_lin.getSimdAt(0), s.m_linJacobians[row3 + 0], mA, mB, temp[row6 + 0]);
        applyImpulse(impulse.m_lin.getSimdAt(1), s.m_linJacobians[row3 + 1], mA, mB, temp[row6 + 1]);
        applyImpulse(impulse.m_lin.getSimdAt(2), s.m_linJacobians[row3 + 2], mA, mB, temp[row6 + 2]);
        applyAngImpulse(impulse.m_ang.getSimdAt(0), s.m_angJacobians[row3 + 0], mA, mB, temp[row6 + 3]);
        applyAngImpulse(impulse.m_ang.getSimdAt(1), s.m_angJacobians[row3 + 1], mA, mB, temp[row6 + 4]);
        applyAngImpulse(impulse.m_ang.getSimdAt(2), s.m_angJacobians[row3 + 2], mA, mB, temp[row6 + 5]);
    }
}

// ---- one step over all rows ---------------------------------------------------------------------------------------------------------------
__forceinline int hkSolveStepJacobians(const hkpSolverInfo& info, hkSolverStepTemp& t, const hkpJacobianSchema* schemas, hkpVelocityAccumulator* accums, hkpSolverElemTemp* tempIn)
{
    const hkpJacobianSchema* schema = schemas;
    const hkpJacobianSchema* currentSchema;
    hkpVelocityAccumulator* mA;
    hkpVelocityAccumulator* mB;
    hkpSolverElemTemp* delayed = 0;
    hkpSolverElemTemp* temp = tempIn;
    goto firstHeader;

    while (true)
    {
        currentSchema = schema;
        switch (hkpJacobianSchema::getType(currentSchema))
        {
        case hkpJacobianSchema::SCHEMA_TYPE_SHIFT_SOLVER_RESULTS_PTR:
            {
                const hkpHeaderSchema* s = static_cast<const hkpHeaderSchema*>(schema);
                schema = s + 1;
            }
            continue;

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
                const hkpPairContactSchema* s = static_cast<const hkpPairContactSchema*>(currentSchema);
                solvePairContact(info, *s, *mA, *mB, temp, delayed);
                temp += 2;
                schema = s + 1;
            }
            if (hkpJacobianSchema::getType(schema) != hkpJacobianSchema::SCHEMA_TYPE_PAIR_CONTACT)
                continue;
            {
                const hkpPairContactSchema* s = static_cast<const hkpPairContactSchema*>(schema);
                solvePairContact(info, *s, *mA, *mB, temp, delayed);
                temp += 2;
                schema = s + 1;
            }
            if (hkpJacobianSchema::getType(schema) != hkpJacobianSchema::SCHEMA_TYPE_3D_FRICTION)
                break;
            currentSchema = schema;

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
                const hkpJacobianSchema::SchemaType next = hkpJacobianSchema::getType(static_cast<const hkp2dFrictionSchema*>(schema) + 1);
                schema = static_cast<const hkp2dFrictionSchema*>(schema) + 1;
                if (next != hkpJacobianSchema::SCHEMA_TYPE_HEADER)
                    break;
            }

        case hkpJacobianSchema::SCHEMA_TYPE_HEADER:
            currentSchema = schema;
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
#ifdef PLAIN_CPP
            __debugbreak();
#else
            // INLINE ASM: Havok breakpoint
            __asm { int 3 }
#endif
            return 0;
        }
    }
}

// out-of-line copy: 00bf33b0
void printAccumulators(int step, const hkpSolverInfo& info, hkpVelocityAccumulator* accums, hkpVelocityAccumulator* accumsEnd)
{
}

// ---- bodies between two steps --------------------------------------------------------------------------------------------------------------
// out-of-line copy: 00c0b900
__forceinline void applyVelocityField(const hkpSolverInfo& info, const hkVector4& velocityField, hkpVelocityAccumulator* accum, hkpVelocityAccumulator* accumsEnd)
{
    if (accumsEnd == 0)
    {
        accumsEnd = reinterpret_cast<hkpVelocityAccumulator*>(-1);
    }
    while (accum < accumsEnd)
    {
        switch (accum->m_type)
        {
        case hkpVelocityAccumulator::HK_KEYFRAMED_RIGID_BODY:
            accum->getSumLinearVel().setZero4();
            accum->getSumAngularVel().setZero4();
            accum++;
            break;

        case hkpVelocityAccumulator::HK_RIGID_BODY:
            do
            {
                accum->getSumLinearVel().setZero4();
                accum->getSumAngularVel().setZero4();
                accum->m_linearVel.add4(velocityField);
                accum++;
            } while (accum->m_type == hkpVelocityAccumulator::HK_RIGID_BODY && accum < accumsEnd);
            break;

        case hkpVelocityAccumulator::HK_END:
            return;

        default:
            __debugbreak();
        }
    }
}

// out-of-line copy: 00c0aae0
__forceinline void deactivateSlowBody(const hkpSolverInfo& info, hkpVelocityAccumulator* mot)
{
    const hkpSolverInfo::DeactivationInfo& di = info.m_deactivationInfo[mot->m_deactivationClass];
    hkVector4 absLin; absLin.setAbs4(mot->m_linearVel);
    hkVector4 absAng; absAng.setAbs4(mot->m_angularVel);
    hkVector4 vel;
    vel.setMul4(di.m_linearVelocityThresholdInv, absLin);
    vel.addMul4(di.m_angularVelocityThresholdInv, absAng);
    hkVector4 one; one.setAll3(info.m_one);

    // a velocity that is not a number, or far too large, is replaced
    {
        hkVector4 maxVel; maxVel.setAll3(1e6f);
        int mask = absLin.compareLessThan4(maxVel).getMask() & absAng.compareLessThan4(maxVel).getMask();
        mask &= mot->m_linearVel.compareEqual4(mot->m_linearVel).getMask() & mot->m_angularVel.compareEqual4(mot->m_angularVel).getMask();
        if ((mask & hkVector4Comparison::MASK_XYZ) != hkVector4Comparison::MASK_XYZ)
        {
            mot->m_linearVel = hkTransform::getIdentity().getColumn(0);
            mot->m_angularVel = hkTransform::getIdentity().getColumn(0);
        }
    }

    if (vel.compareLessThanEqual4(one).allAreSet(hkVector4Comparison::MASK_XYZ))
    {
        hkVector4 sleepThreshold; sleepThreshold.setAll3(di.m_relativeSleepVelocityThreshold);
        if (vel.compareLessThanEqual4(sleepThreshold).allAreSet(hkVector4Comparison::MASK_XYZ))
        {
            if (mot->m_numFramesToDeactivate > 0)
            {
                mot->m_numFramesToDeactivate--;
            }
            mot->m_angularVel.setZero4();
            mot->m_linearVel.setZero4();
            return;
        }
        mot->m_angularVel.mul4(di.m_slowObjectVelocityMultiplier);
        mot->m_linearVel.mul4(di.m_slowObjectVelocityMultiplier);
    }
    mot->m_numFramesToDeactivate = di.m_numFrames;
}

// out-of-line copy: 00bf33d0
static __forceinline void updateSumVelocities(const hkpSolverInfo& info, const hkVector4& velocityField, bool isLastStep, const hkVector4& finalFactor, hkpVelocityAccumulator* mot)
{
    hkVector4 deltaLin; deltaLin.setSub4(mot->m_linearVel, mot->getSumLinearVel());
    hkVector4 deltaAng; deltaAng.setSub4(mot->m_angularVel, mot->getSumAngularVel());
    mot->getSumLinearVel().addMul4(info.m_integrateVelocityFactor.getSimdAt(0), deltaLin);
    mot->getSumAngularVel().addMul4(info.m_integrateVelocityFactor.getSimdAt(0), deltaAng);
    if (!isLastStep)
    {
        deltaLin.add4(mot->getSumLinearVel());
        deltaAng.add4(mot->getSumAngularVel());
        deltaLin.add4(velocityField);
    }
    else
    {
        mot->getSumLinearVel().mul4(finalFactor);
        mot->getSumAngularVel().mul4(finalFactor);
    }
    mot->m_linearVel = deltaLin;
    mot->m_angularVel = deltaAng;
}

// out-of-line copy: 00c0af80
__forceinline void integrateVelocities(const hkpSolverInfo& info, const hkVector4& velocityField, bool isLastStep, const hkVector4& finalFactor, hkpVelocityAccumulator* mot, hkpVelocityAccumulator* accumsEnd)
{
    if (accumsEnd == 0)
    {
        accumsEnd = reinterpret_cast<hkpVelocityAccumulator*>(-1);
    }
    while (mot < accumsEnd)
    {
        switch (mot->m_type)
        {
        case hkpVelocityAccumulator::HK_KEYFRAMED_RIGID_BODY:
            {
                const hkVector4& zero = getZeroVector();
                updateSumVelocities(info, zero, isLastStep, finalFactor, mot);
                mot++;
                break;
            }

        case hkpVelocityAccumulator::HK_RIGID_BODY:
            do
            {
                deactivateSlowBody(info, mot);
                updateSumVelocities(info, velocityField, isLastStep, finalFactor, mot);
                mot++;
            } while (mot->m_type == hkpVelocityAccumulator::HK_RIGID_BODY && mot < accumsEnd);
            break;

        case hkpVelocityAccumulator::HK_END:
            return;

        default:
            break;
        }
    }
}

// ---- all steps -----------------------------------------------------------------------------------------------------------------------------
__forceinline void solveConstraints(const hkpSolverInfo& info, const hkpJacobianSchema* schemas, hkpVelocityAccumulator* accums, hkpSolverElemTemp* temp)
{
    loadFixedRegs();
    hkVector4 gravity = info.m_globalAccelerationPerSubStep;
    applyVelocityField(info, gravity, accums, 0);
    hkSolverStepTemp t;
    hkVector4 finalFactor; finalFactor.setAll3(info.m_invNumSteps * info.m_invIntegrateVelocityFactor(0));
    for (int i = 0; i < info.m_numSteps; i++)
    {
        t.m_currentStep = i;
        t.m_integrateFactor = 1.0f;
        int numMicroSteps = info.m_numMicroSteps;
        do
        {
            printAccumulators(i, info, accums, 0);
            hkSolveStepJacobians(info, t, schemas, accums, temp);
            t.m_integrateFactor = 0.0f;
        } while (--numMicroSteps > 0);
        bool isLastStep = false;
        if (i == info.m_numSteps - 1)
        {
            isLastStep = true;
            printAccumulators(98, info, accums, 0);
        }
        integrateVelocities(info, gravity, isLastStep, finalFactor, accums, 0);
        if (i == info.m_numSteps - 1)
        {
            printAccumulators(99, info, accums, 0);
        }
    }
}

extern "C" bool __cdecl Havok_CheckComponentsEnabled(int);    // 0xc1cb60
extern hkBool g_hkKeycodeOk;    // 0x19897d8

// FUNCTION: 00bfc200
int Havok_Img_BlendPixelRows(const hkpSolverInfo& info, const hkpJacobianSchema* schemas, hkpVelocityAccumulator* accums, hkpSolverElemTemp* temp)
{
    if (!g_hkKeycodeOk)
    {
        g_hkKeycodeOk = Havok_CheckComponentsEnabled(0);
        if (!g_hkKeycodeOk)
            return 0;
    }
    solveConstraints(info, schemas, accums, temp);
    return 1;
}
