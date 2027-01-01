// STATUS: 99.4% hkSolverBuildJacobianFromAtoms: length exact (16424/16424 B). With the stack offsets left out, 17 rows of the code still differ. Left: operand order of x in the twist axis sum (case 15), of x and z in a dot product (case 18), of x in two products with the inverse masses and edi+eax against eax+edi in the result copy (case 19), and which square comes first in the first rope length test (case 20).
// NAME: hkSolverBuildJacobianFromAtoms
// DOES: [Physics] Havok joints: walks the list of building blocks ("atoms") of a joint, such as pivots, limits, friction and motors, and writes the solver rows for each of them.
// NOTE: needs the VS2005 RTM compiler: with SP1 the loop constants of the matrix products are not kept on the FP stack.
// SOURCE: the order of the cases, that the angle limit record lives outside the loop, and that a skipped row is written by a small method of its own row type, was learned from the Halo 3 decompilation (github.com/summers-aaron/halo-3, MIT, Copyright (c) 2026 Aaron Summers), which has the same Havok 4.5 code for the Xbox 360.
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// Block order in the exe = case order below (16 before 15). The larger atoms are the same as the stand-alone functions 00be3510 (14),
// 00be3700 (15), 00be3960 (16), 00be3b60 (18), 00be3ff0 (19), 00be4f80 (20), 00be57a0 (23), 00be59d0 (24), 00be5c00 (26) and 00be5eb0 (11).
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
typedef hkSimdReal hkSimdRealParameter;
#define HK_REAL_EPSILON 1.1920928955078125e-07

template <typename T> struct hkPadSpu {
    __forceinline hkPadSpu() {}
    __forceinline hkPadSpu(T e) : m_storage(e) {}
    __forceinline void operator=(T e) { m_storage = e; }
    __forceinline T val() const { return m_storage; }
    __forceinline operator T() const { return val(); }
    T m_storage;
};
struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) { m_bool = (char)b; }
    __forceinline operator bool() const { return m_bool != 0; }
    __forceinline hkBool& operator=(bool e) { m_bool = (char)e; return *this; }
};
template <typename T> __forceinline T* hkAddByteOffset(T* base, unsigned long offset) { return reinterpret_cast<T*>(reinterpret_cast<char*>(base) + offset); }
template <typename T> __forceinline const T* hkAddByteOffsetConst(const T* base, unsigned long offset) { return reinterpret_cast<const T*>(reinterpret_cast<const char*>(base) + offset); }
namespace hkMath {
    __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / ::sqrtf(r); }
}
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v(0); y = v(1); z = v(2); w = v(3); }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setNeg4(const hkVector4& a) { (*this)(0) = -a(0); y = -a(1); z = -a(2); w = -a(3); }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a(0) * b(0); y = a(1) * b(1); z = a(2) * b(2); w = a(3) * b(3); }
    __forceinline void mul4(hkSimdRealParameter rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const hkReal nx = a(1) * b(2) - a(2) * b(1);
        const hkReal ny = a(2) * b(0) - a(0) * b(2);
        const hkReal nz = a(0) * b(1) - a(1) * b(0);
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
    __forceinline hkSimdReal lengthSquared3() const { return (x * x) + (y * y) + (z * z); }
    __forceinline hkSimdReal length3() const { return hkMath::sqrt(lengthSquared3()); }
    __forceinline hkSimdReal lengthInverse3() const { const hkReal l2 = lengthSquared3(); if (l2 != 0.0f) return hkMath::sqrtInverse(l2); return 0.0f; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline hkSimdReal normalizeWithLength3() { hkReal l = length3(); hkReal inv = 1.0f / l; mul4(inv); return l; }
    __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
    __forceinline void _setTransformedPos(const struct hkTransform& a, const hkVector4& b);
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkMatrix3() {}
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkRotation : hkMatrix3 {
    __forceinline hkRotation() {}
    __forceinline hkRotation(const hkRotation& o) { m_col0 = o.m_col0; m_col1 = o.m_col1; m_col2 = o.m_col2; }
};
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    (*this)(0) = r.m_col0(0) * v0 + r.m_col1(0) * v1 + r.m_col2(0) * v2;
    (*this)(1) = r.m_col0(1) * v0 + r.m_col1(1) * v1 + r.m_col2(1) * v2;
    (*this)(2) = r.m_col0(2) * v0 + r.m_col1(2) * v1 + r.m_col2(2) * v2;
    (*this)(3) = 0;
}
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline hkTransform() {}
    __forceinline hkRotation& getRotation() { return m_rotation; }
    __forceinline const hkRotation& getRotation() const { return m_rotation; }
    __forceinline hkVector4& getTranslation() { return m_translation; }
    __forceinline const hkVector4& getTranslation() const { return m_translation; }
    __forceinline hkVector4& getColumn(int i) { return m_rotation.getColumn(i); }
    __forceinline const hkVector4& getColumn(int i) const { return m_rotation.getColumn(i); }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
__forceinline void hkVector4::_setTransformedPos(const hkTransform& a, const hkVector4& b) {
    hkReal v0 = b(0);
    hkReal v1 = b(1);
    hkReal v2 = b(2);
    hkVector4& d = *this;
    d(0) = a(0,0) * v0 + a(0,1) * v1 + a(0,2) * v2 + a(0,3);
    d(1) = a(1,0) * v0 + a(1,1) * v1 + a(1,2) * v2 + a(1,3);
    d(2) = a(2,0) * v0 + a(2,1) * v1 + a(2,2) * v2 + a(2,3);
    d(3) = 0;
}

struct hkpVelocityAccumulator {                          // 128 bytes
    unsigned char m_type;
    hkBool m_matrixIsIdentity;                           // core space equals world space
    char pad2[0xe];
    hkVector4 m_linearVel;                               // +0x10
    hkVector4 m_angularVel;                              // +0x20
    hkVector4 m_invMasses;                               // +0x30
    hkVector4 m_scratch0;                                // +0x40 centre of mass
    hkVector4 m_scratch1, m_scratch2, m_scratch3;        // +0x50 core from world
    hkpVelocityAccumulator& operator=(const hkpVelocityAccumulator& o);   // 00ad4a70
    __forceinline const hkVector4& getCenterOfMassInWorld() const { return m_scratch0; }
    __forceinline const hkRotation& getCoreFromWorldMatrix() const { return reinterpret_cast<const hkRotation&>(m_scratch1); }
};
struct hkpSolverResults {
    hkReal m_impulseApplied;
    hkReal m_internalSolverData;
    __forceinline hkpSolverResults() { init(); }
    __forceinline void init() { m_impulseApplied = 0.0f; m_internalSolverData = 0.0f; }
};
struct hkpConstraintQueryStepInfo {
    hkPadSpu<hkReal> m_microStepDeltaTime;
    hkPadSpu<hkReal> m_substepDeltaTime;                 // +0x04
    hkPadSpu<hkReal> m_rhsFactor;                        // +0x08
    char padc[0x14];
    hkPadSpu<hkReal> m_virtMassFactor;                   // +0x20
    char pad24[0xc];
};
struct hkpConstraintQueryIn : hkpConstraintQueryStepInfo {
    hkPadSpu<const hkpVelocityAccumulator*> m_bodyA;     // +0x30
    hkPadSpu<const hkpVelocityAccumulator*> m_bodyB;     // +0x34
    hkPadSpu<const hkTransform*> m_transformA;           // +0x38
    hkPadSpu<const hkTransform*> m_transformB;           // +0x3c
    hkPadSpu<hkReal> m_tau;                              // +0x40
    hkPadSpu<hkReal> m_damping;                          // +0x44
    char pad48[4];
    hkPadSpu<void*> m_constraintRuntime;                 // +0x4c
    int m_accumulatorAIndex;                             // +0x50
    int m_accumulatorBIndex;                             // +0x54
    hkPadSpu<void*> m_constraintRuntimeInMainMemory;     // +0x58
    int pad5c;
};
struct hkpConstraintQueryOut { hkPadSpu<void*> m_jacobianSchemas; };
typedef void (*BuildJacobianFunc)(void* data, const hkpConstraintQueryIn& in, hkpConstraintQueryOut& out);

struct hkpConstraintMotor;
struct hkpConstraintAtom { unsigned short m_type; };
struct hkpBridgeAtom { unsigned short m_type; short pad; BuildJacobianFunc m_func; void* m_data; };
struct __declspec(align(16)) hkpSetLocalTransformsAtom { unsigned short m_type; char pad[0xe]; hkTransform m_transformA; hkTransform m_transformB; };
struct __declspec(align(16)) hkpSetLocalTranslationsAtom { unsigned short m_type; char pad[0xe]; hkVector4 m_translationA; hkVector4 m_translationB; };
struct __declspec(align(16)) hkpSetLocalRotationsAtom { unsigned short m_type; char pad[0xe]; hkRotation m_rotationA; hkRotation m_rotationB; };
struct hkpStiffSpringAtom { unsigned short m_type; short pad; hkReal m_length; };
struct hkpLinAtom { unsigned short m_type; unsigned char m_axisIndex; char pad; };
struct hkpLinSoftAtom { unsigned short m_type; unsigned char m_axisIndex; char pad; hkReal m_tau; hkReal m_damping; };
struct hkpLinLimitAtom { unsigned short m_type; unsigned char m_axisIndex; char pad; hkReal m_min; hkReal m_max; };
struct hkpLinFrictionAtom { unsigned short m_type; unsigned char m_isEnabled; unsigned char m_frictionAxis; hkReal m_maxFrictionForce; };
struct hkpLinMotorAtom { unsigned short m_type; hkBool m_isEnabled; unsigned char m_motorAxis; short m_initializedOffset; short m_previousTargetPositionOffset; hkReal m_targetPosition; hkpConstraintMotor* m_motor; };
struct hkp2dAngAtom { unsigned short m_type; unsigned char m_freeRotationAxis; char pad; };
struct hkpAngAtom { unsigned short m_type; unsigned char m_firstConstrainedAxis; unsigned char m_numConstrainedAxes; };
struct hkpAngLimitAtom { unsigned short m_type; unsigned char m_isEnabled; unsigned char m_limitAxis; hkReal m_minAngle; hkReal m_maxAngle; hkReal m_angularLimitsTauFactor; };
struct hkpConeLimitAtom { unsigned short m_type; unsigned char m_isEnabled; unsigned char m_twistAxisInA; unsigned char m_refAxisInB; unsigned char m_angleMeasurementMode; char pad[2]; hkReal m_minAngle; hkReal m_maxAngle; hkReal m_angularLimitsTauFactor; };
struct hkpTwistLimitAtom { unsigned short m_type; unsigned char m_isEnabled; unsigned char m_twistAxis; unsigned char m_refAxis; char pad[3]; hkReal m_minAngle; hkReal m_maxAngle; hkReal m_angularLimitsTauFactor; };
struct hkpAngFrictionAtom { unsigned short m_type; unsigned char m_isEnabled; unsigned char m_firstFrictionAxis; unsigned char m_numFrictionAxes; char pad[3]; hkReal m_maxFrictionTorque; };
struct hkpAngMotorAtom { unsigned short m_type; hkBool m_isEnabled; unsigned char m_motorAxis; short m_initializedOffset; short m_previousTargetAngleOffset; short m_correspondingAngLimitSolverResultOffset; short pad; hkReal m_targetAngle; hkpConstraintMotor* m_motor; };
struct __declspec(align(16)) hkpRagdollMotorAtom { unsigned short m_type; hkBool m_isEnabled; char pad; short m_initializedOffset; short m_previousTargetAnglesOffset; char pad8[8]; hkMatrix3 m_target_bRca; hkpConstraintMotor* m_motors[3]; };
struct __declspec(align(16)) hkpPulleyAtom { unsigned short m_type; char pad[0xe]; hkVector4 m_fixedPivotAinWorld; hkVector4 m_fixedPivotBinWorld; hkReal m_ropeLength; hkReal m_leverageOnBodyB; };
struct hkpModifierAtom { unsigned short m_type; char pad[0xe]; char pad10[2]; unsigned short m_childSize; hkpConstraintAtom* m_child; char pad18[8]; };
struct hkpSoftContactAtom : hkpModifierAtom { hkReal m_tau; hkReal m_maxAcceleration; char pad28[8]; };
struct hkpViscousSurfaceAtom : hkpModifierAtom {};
struct hkpMassChangerAtom : hkpModifierAtom { hkReal m_factorA; hkReal m_factorB; char pad28[8]; };
struct __declspec(align(16)) hkpMovingSurfaceAtom : hkpModifierAtom { hkVector4 m_velocity; };
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; __forceinline hkReal getDistance() const { return m_separatingNormal(3); } __forceinline const hkVector4& getNormal() const { return m_separatingNormal; } };
struct hkpContactPointProperties { char pad[0x10]; hkReal m_internalDataA; };
struct __declspec(align(16)) hkpSimpleContactAtom {
    unsigned short m_type; unsigned short m_sizeOfAllAtoms; unsigned short m_numContactPoints; unsigned short m_numReservedContactPoints;
    char pad8[8]; char m_info[0x20];
    __forceinline hkContactPoint* getContactPoints() const { return (hkContactPoint*)(this + 1); }
    __forceinline hkpContactPointProperties* getContactPointProperties() const { return (hkpContactPointProperties*)(getContactPoints() + m_numReservedContactPoints); }
};

struct hkp1dLinearBilateralInfo { hkVector4 m_pivotA; hkVector4 m_pivotB; hkVector4 m_constrainedDofW; };
struct hkp1dLinearBilateralTauInfo : hkp1dLinearBilateralInfo { hkReal m_tau; hkReal m_damping; };
struct hkp1dLinearLimitInfo : hkp1dLinearBilateralInfo { hkReal m_min; hkReal m_max; };
struct hkp1dLinearFrictionInfo { hkVector4 m_pivot; hkVector4 m_constrainedDofW; hkReal m_maxFrictionForce; hkpSolverResults* m_lastSolverResults; };
struct hkp1dAngularBilateralInfo { hkVector4 m_zeroErrorAxisAinW; hkVector4 m_constrainedDofW; hkVector4 m_perpToAxisB; };
struct hkp1dAngularFrictionInfo { const hkVector4* m_constrainedDofW; hkpSolverResults* m_lastSolverResults; hkReal m_maxFrictionTorque; int m_numFriction; };
struct hkp1dAngularLimitInfo { hkVector4 m_constrainedDofW; hkReal m_min; hkReal m_max; hkPadSpu<hkReal> m_computedAngle; hkReal m_tau; };
struct hkp1dBilateralConstraintStatus { hkPadSpu<hkReal> m_virtualMass; };
struct hkp1dConstraintMotorInfo { hkPadSpu<hkReal> m_targetPosition, m_targetVelocity, m_maxForce, m_minForce, m_tau, m_damping; };
struct hkpConstraintMotorInput : hkp1dBilateralConstraintStatus {
    const hkpConstraintQueryStepInfo* m_stepInfo;
    hkpSolverResults m_lastResults;
    hkPadSpu<hkReal> m_deltaTarget;
    hkPadSpu<hkReal> m_positionError;
};
struct hkpConstraintMotorOutput : hkp1dConstraintMotorInfo {};
struct hkp2AngJacobian {
    hkVector4 m_angular[2];
    __forceinline hkReal getAngularDiag(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB) const {
        hkVector4 t0; t0.setMul4(m_angular[0], m_angular[0]);
        hkVector4 t1; t1.setMul4(m_angular[1], m_angular[1]);
        const hkVector4& mAi = mA.m_invMasses; const hkVector4& mBi = mB.m_invMasses;
        t0.mul4(mAi); t1.mul4(mBi);
        t0.add4(t1);
        return hkReal(t0.horizontalAdd3() + HK_REAL_EPSILON);
    }
    // The kind of the row is the low byte of its first float.
    __forceinline void setType(int type) { m_angular[0](0) = hkReal(m_angular[0](0) + HK_REAL_EPSILON); *(unsigned char*)this = (unsigned char)type; }
};
struct hkp2Lin2AngJacobian {
    hkVector4 m_linear[2]; hkVector4 m_angular[2];
    __forceinline hkReal getAngularDiag(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB) const {
        hkVector4 t0; t0.setMul4(m_angular[0], m_angular[0]);
        hkVector4 t1; t1.setMul4(m_angular[1], m_angular[1]);
        const hkVector4& mAi = mA.m_invMasses; const hkVector4& mBi = mB.m_invMasses;
        t0.mul4(mAi); t1.mul4(mBi);
        t0.add4(t1);
        return t0.horizontalAdd3();
    }
    __forceinline void setType(int type) { m_linear[0](0) = hkReal(m_linear[0](0) + HK_REAL_EPSILON); *(unsigned char*)this = (unsigned char)type; }
};
struct hkp1dAngularMotorSchema { hkp2AngJacobian m_jacobian; hkReal m_maxImpulse, m_minImpulse, m_velocity, m_tau, m_damping; hkReal m_pad[3]; };
struct hkp1dAngularLimitsSchema { hkp2AngJacobian m_jacobian; hkReal m_min, m_max, m_tau; hkReal m_pad; };

extern const hkVector4 g_identityColumn0;                 // 0x1164200
extern const float g_angleSign[];                         // 0xff6bc0
extern const float g_angleOfs[];                          // 0xff6bb8
extern const float g_axisSign[];                          // 0xff6bc4
extern const unsigned char g_nextOfs[];                   // 0xff6ba0

void hkBallSocketBuildJacobian(const hkpConstraintQueryIn& in, const hkTransform& a, const hkTransform& b, hkpConstraintQueryOut& out);
void hk1dLinearBilateralBuildRhs(const hkp1dLinearBilateralInfo& info, const hkpConstraintQueryIn& in, hkpConstraintQueryOut& out, hkReal error);
void hk1dLinearBilateralBuild(const hkp1dLinearBilateralInfo& info, const hkpConstraintQueryIn& in, hkpConstraintQueryOut& out);
void hk1dLinearBilateralUserTauBuild(const hkp1dLinearBilateralTauInfo& info, const hkpConstraintQueryIn& in, hkpConstraintQueryOut& out);
void hk1dLinearLimitBuild(const hkp1dLinearLimitInfo& info, const hkpConstraintQueryIn& in, hkpConstraintQueryOut& out);
void hk1dLinearFrictionBuild(const hkp1dLinearFrictionInfo& info, const hkpConstraintQueryIn& in, hkpConstraintQueryOut& out);
void hk1dLinearMotorBegin(const hkVector4& axis, const hkVector4& pivot, const hkpConstraintQueryIn& in, void* schema, hkpConstraintMotorInput& mi);
void hk1dLinearMotorCommit(hkpConstraintMotorOutput& mo, const hkpConstraintQueryIn& in, void* schema, hkpConstraintQueryOut& out);
void hk1dAngularBilateralBuild(const hkp1dAngularBilateralInfo& info, const hkpConstraintQueryIn& in, hkpConstraintQueryOut& out);
void hk1dAngularFrictionBuild(const hkp1dAngularFrictionInfo& info, const hkpConstraintQueryIn& in, hkpConstraintQueryOut& out);
void hkMatrix3_mul(hkMatrix3& out, const hkTransform& a, const hkMatrix3& b);   // 00b41c70
hkReal Math_Atan2Approx(hkReal y, hkReal x);                                    // 00b3f3d0
void hkCalcMotorData(const hkpConstraintMotor* motor, const hkpConstraintMotorInput* in, hkpConstraintMotorOutput* out);  // 00befd80
void hkSimpleContactBuildJacobian(const hkpConstraintAtom* c, const hkpConstraintQueryIn& in, hkBool first, hkpConstraintQueryOut& out);
void hkSimpleContactAddViscosity(void* info);
void hkInvMassBuildJacobian(const hkVector4& a, const hkVector4& b, hkpConstraintQueryOut& out);
void hkAddVelocityBuildJacobian(const hkVector4& v, int bodyIndex, hkpConstraintQueryOut& out);
void hkSolverBuildJacobianFromAtoms(const hkpConstraintAtom* atoms, int size, const hkpConstraintQueryIn& in, hkpConstraintQueryOut& out);

// a joint of a contact goes straight to the contact code
__forceinline void buildAtoms(const hkpConstraintAtom* atoms, int size, const hkpConstraintQueryIn& in, hkpConstraintQueryOut& out)
{
    if (atoms->m_type == 0x16) { hkSimpleContactBuildJacobian(atoms, in, hkBool(true), out); }
    else hkSolverBuildJacobianFromAtoms(atoms, size, in, out);
}
__forceinline void rotatePoints(const hkRotation& r, const hkVector4* in, int num, hkVector4* out)
{
    hkRotation rot = r;
    int i = num - 1;
    do out[i]._setMul3(rot, in[i]); while (--i >= 0);
}
__forceinline void composeTransform(const hkTransform& local, const hkTransform& world, hkTransform& out)
{
    rotatePoints(world.getRotation(), &local.getColumn(0), 4, &out.getColumn(0));
    out.getTranslation().add4(world.getTranslation());
}
__forceinline void copyTransform(hkTransform& o, const hkTransform& a)
{
    hkVector4 c0 = a.m_rotation.m_col0;
    hkVector4 c1 = a.m_rotation.m_col1;
    hkVector4 c2 = a.m_rotation.m_col2;
    hkVector4 t = a.m_translation;
    o.m_rotation.m_col0 = c0;
    o.m_rotation.m_col1 = c1;
    o.m_rotation.m_col2 = c2;
    o.m_translation = t;
}
__forceinline void writeFirstHeader(const hkpConstraintQueryIn& in, void* results, unsigned char stride, hkpConstraintQueryOut& out)
{
    hkReal* record = (hkReal*)out.m_jacobianSchemas.val();
    int b = in.m_accumulatorBIndex;
    int a = in.m_accumulatorAIndex;
    record[0] = hkReal(record[0] + HK_REAL_EPSILON);
    ((short*)record)[2] = (short)a;
    *(void**)(record + 2) = results;
    ((short*)record)[3] = (short)b;
    *(unsigned char*)record = 1;
    *((unsigned char*)record + 1) = stride;
    out.m_jacobianSchemas = record + 4;
}
static __declspec(noinline) void writeHeader(const hkpConstraintQueryIn& in, void* results, unsigned char stride, hkpConstraintQueryOut& out)
{
    hkReal* record = (hkReal*)out.m_jacobianSchemas.val();
    hkReal old = record[0];
    int b = in.m_accumulatorBIndex;
    hkReal next = old + HK_REAL_EPSILON;
    *(short*)(record + 1) = (short)in.m_accumulatorAIndex;
    record[0] = next;
    *(void**)(record + 2) = results;
    unsigned char s = stride;
    *(short*)((char*)record + 6) = (short)b;
    *(unsigned char*)record = 1;
    *((unsigned char*)record + 1) = s;
    out.m_jacobianSchemas = record + 4;
}
struct SkipRow {
    union { hkReal m_header; unsigned char m_type; };
    unsigned char m_count;
    char pad05[11];
    __forceinline void init(unsigned char n) { m_header = hkReal(m_header + HK_REAL_EPSILON); m_count = n; m_type = 3; }
};
// A row that only skips the results of n rows.
__forceinline void skipResults(unsigned char n, hkpConstraintQueryOut& out) 
{
    SkipRow* row = reinterpret_cast<SkipRow*>(out.m_jacobianSchemas.val());
    row->init(n);
    out.m_jacobianSchemas = row + 1;
}
__forceinline void undoHeader(hkpConstraintQueryOut& out) { reinterpret_cast<char*&>(out.m_jacobianSchemas) -= 16; }
__forceinline hkpConstraintAtom* getTerminalAtom(const hkpModifierAtom& atom)
{
    hkpConstraintAtom* child = atom.m_child;
    while (child->m_type >= 0x17) child = reinterpret_cast<const hkpModifierAtom*>(child)->m_child;
    return child;
}

// 00be2be0
__forceinline hkReal angularBegin(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hkVector4& axis, hkp2AngJacobian& jac)
{
    if (mA.m_matrixIsIdentity) jac.m_angular[0] = axis;
    else jac.m_angular[0]._setMul3(mA.getCoreFromWorldMatrix(), axis);
    if (mB.m_matrixIsIdentity) jac.m_angular[1].setNeg4(axis);
    else {
        hkVector4 neg; neg.setNeg4(axis);
        jac.m_angular[1]._setMul3(mB.getCoreFromWorldMatrix(), neg);
    }
    return jac.getAngularDiag(mA, mB);
}
__forceinline void hk1dAngularVelocityMotorBeginJacobian(const hkVector4& axis, const hkpConstraintQueryIn& in, hkp2AngJacobian& jac, hkp1dBilateralConstraintStatus& statusOut)
{
    const hkReal invVirtMass = angularBegin(*in.m_bodyA, *in.m_bodyB, axis, jac);
    const hkReal virtMass = 1.0f / invVirtMass;
    jac.m_angular[0].w = virtMass;
    statusOut.m_virtualMass = virtMass;
}
// 00be3010
__forceinline void hk1dAngularVelocityMotorCommitJacobian(const hkp1dConstraintMotorInfo& info, const hkpConstraintQueryIn& in, hkp2AngJacobian& jac, hkpConstraintQueryOut& out)
{
    jac.m_angular[1](3) = in.m_rhsFactor * info.m_targetPosition;
    hkp1dAngularMotorSchema* schema = reinterpret_cast<hkp1dAngularMotorSchema*>(out.m_jacobianSchemas.val());
    schema->m_jacobian.setType(14);
    schema++;
    schema[-1].m_maxImpulse = info.m_maxForce * in.m_substepDeltaTime;
    schema[-1].m_minImpulse = info.m_minForce * in.m_substepDeltaTime;
    out.m_jacobianSchemas = schema;
    schema[-1].m_velocity = info.m_targetVelocity;
    schema[-1].m_tau = info.m_tau;
    schema[-1].m_damping = info.m_damping;
}
__forceinline void hk1dAngularLimitBuildJacobian(const hkp1dAngularLimitInfo& info, const hkpConstraintQueryIn& in, hkpConstraintQueryOut& out)
{
    hkp1dAngularLimitsSchema* schema = reinterpret_cast<hkp1dAngularLimitsSchema*>(out.m_jacobianSchemas.val());
    const hkReal diag = angularBegin(*in.m_bodyA, *in.m_bodyB, info.m_constrainedDofW, schema->m_jacobian);
    out.m_jacobianSchemas = schema + 1;
    const hkReal tau = info.m_tau;
    schema->m_jacobian.m_angular[0](3) = tau / diag;
    const hkReal f = -in.m_rhsFactor;
    schema->m_jacobian.m_angular[1](3) = info.m_computedAngle * f;
    schema->m_min = info.m_min * f * tau;
    schema->m_max = info.m_max * f * tau;
    schema->m_tau = tau;
    schema->m_jacobian.setType(12);
}

// The angle about the axis halfway between the two twist axes, from plane axis B to plane axis A. The factor is the cosine of half the swing.
__forceinline void calcRelativeAngle(const hkVector4& twistA, const hkVector4& twistB, const hkVector4& planeA, const hkVector4& planeB,
                                     hkVector4& axisOut, hkPadSpu<hkReal>& angleOut)
{
    hkVector4 twist; twist.setAdd4(twistB, twistA);
    const hkReal length = twist.length3();
    if (length > 1e-16f) { twist.mul4(1.0f / length); }
    else { twist = twistB; }

    hkRotation frame;
    {
        hkVector4& c0 = frame.getColumn(0);
        hkVector4& c1 = frame.getColumn(1);
        hkVector4& c2 = frame.getColumn(2);
        c0 = twist;
        c1.setCross(twist, planeB);
        c2.setCross(c1, c0);
    }
    hkReal sine = frame.getColumn(1).dot3(planeA);
    hkReal cosine = frame.getColumn(2).dot3(planeA);
    hkReal angle = Math_Atan2Approx(sine, cosine);
    angleOut = angle;
    axisOut = twist;
}
// The angle about the axis halfway between the two twist axes, from plane axis B to plane axis A. The factor is the cosine of half the swing.
__forceinline void calcTwistAngle(const hkVector4& twistA, const hkVector4& twistB, const hkVector4& planeA, const hkVector4& planeB,
                                     hkVector4& axisOut, hkPadSpu<hkReal>& angleOut, hkPadSpu<hkReal>& tauFactorOut)
{
    hkVector4 twist; twist.setAdd4(twistB, twistA);
    const hkReal length = twist.length3();
    if (length > 1e-16f) { tauFactorOut = length * 0.5f; twist.mul4(1.0f / length); }
    else { tauFactorOut = 0.0f; twist = twistB; }

    hkRotation frame;
    {
        hkVector4& c0 = frame.getColumn(0);
        hkVector4& c1 = frame.getColumn(1);
        hkVector4& c2 = frame.getColumn(2);
        c0 = twist;
        c1.setCross(twist, planeB);
        c2.setCross(c1, c0);
    }
    hkReal sine = frame.getColumn(1).dot3(planeA);
    hkReal cosine = frame.getColumn(2).dot3(planeA);
    hkReal angle = Math_Atan2Approx(sine, cosine);
    angleOut = angle;
    axisOut = twist;
}

#define ARGS(ATOM) const ATOM& atom, const hkpConstraintQueryIn& in, const hkTransform& baseA, const hkTransform& baseB, hkpConstraintQueryOut& out
__forceinline void buildStiffSpring(ARGS(hkpStiffSpringAtom))
{
    hkp1dLinearBilateralInfo info;
    info.m_pivotA = baseA.getTranslation();
    info.m_pivotB = baseB.getTranslation();
    hkVector4 direction;
    direction.setSub4(info.m_pivotA, info.m_pivotB);
    hkReal length = direction.normalizeWithLength3();
    if (length > 0.0f) info.m_constrainedDofW = direction;
    else {
        info.m_constrainedDofW = g_identityColumn0;
        length = 0.0f;
    }
    hk1dLinearBilateralBuildRhs(info, in, out, atom.m_length - length);
}
__forceinline void buildLin(ARGS(hkpLinAtom))
{
    hkp1dLinearBilateralInfo info;
    info.m_pivotA = baseA.getTranslation();
    info.m_pivotB = baseB.getTranslation();
    info.m_constrainedDofW = baseB.getColumn(atom.m_axisIndex);
    hk1dLinearBilateralBuild(info, in, out);
}
__forceinline void buildLinSoft(ARGS(hkpLinSoftAtom))
{
    hkp1dLinearBilateralTauInfo info;
    info.m_pivotA = baseA.getTranslation();
    info.m_pivotB = baseB.getTranslation();
    info.m_constrainedDofW = baseB.getColumn(atom.m_axisIndex);
    info.m_tau = atom.m_tau;
    info.m_damping = atom.m_damping;
    hk1dLinearBilateralUserTauBuild(info, in, out);
}
__forceinline void buildLinLimit(ARGS(hkpLinLimitAtom))
{
    hkp1dLinearLimitInfo info;
    info.m_pivotA = baseA.getTranslation();
    info.m_pivotB = baseB.getTranslation();
    info.m_min = atom.m_min;
    info.m_max = atom.m_max;
    info.m_constrainedDofW = baseB.getColumn(0);
    hk1dLinearLimitBuild(info, in, out);
}
__forceinline void buildLinFriction(ARGS(hkpLinFrictionAtom))
{
    if (atom.m_isEnabled && atom.m_maxFrictionForce > 0.0f) {
        hkp1dLinearFrictionInfo info;
        info.m_pivot = baseA.getTranslation();
        info.m_constrainedDofW = baseB.getColumn(atom.m_frictionAxis);
        info.m_maxFrictionForce = atom.m_maxFrictionForce;
        info.m_lastSolverResults = reinterpret_cast<hkpSolverResults*>(in.m_constraintRuntime.val());
        hk1dLinearFrictionBuild(info, in, out);
    }
    else skipResults(1, out);
}
__forceinline void buildLinMotor(ARGS(hkpLinMotorAtom))
{
    hkBool* initialized = hkAddByteOffset(reinterpret_cast<hkBool*>(in.m_constraintRuntime.val()), atom.m_initializedOffset);
    hkReal* previousTargetPosition = hkAddByteOffset(reinterpret_cast<hkReal*>(in.m_constraintRuntime.val()), atom.m_previousTargetPositionOffset);
    if (atom.m_isEnabled && atom.m_motor) {
        const hkpConstraintMotor* motor = atom.m_motor;
        if (!*initialized) *previousTargetPosition = atom.m_targetPosition;
        void* schema = out.m_jacobianSchemas;
        hkpConstraintMotorInput motorIn;
        hk1dLinearMotorBegin(baseB.getColumn(atom.m_motorAxis), baseA.getTranslation(), in, schema, motorIn);
        hkVector4 diff; diff.setSub4(baseA.getTranslation(), baseB.getTranslation());
        motorIn.m_stepInfo = &in;
        motorIn.m_lastResults = *reinterpret_cast<const hkpSolverResults*>(in.m_constraintRuntime.val());
        motorIn.m_deltaTarget = atom.m_targetPosition - *previousTargetPosition;
        const hkReal pos = diff.dot3(baseB.getColumn(atom.m_motorAxis));
        motorIn.m_positionError = *previousTargetPosition - pos;
        hkpConstraintMotorOutput motorOut;
        hkCalcMotorData(motor, &motorIn, &motorOut);
        hk1dLinearMotorCommit(motorOut, in, schema, out);
        if (*previousTargetPosition != atom.m_targetPosition || !*initialized) {
            *previousTargetPosition = atom.m_targetPosition;
            *initialized = true;
        }
    }
    else skipResults(1, out);
}
__forceinline void build2dAng(ARGS(hkp2dAngAtom))
{
    int axis = atom.m_freeRotationAxis;
    int perpAxis1 = g_nextOfs[axis + 1];
    int perpAxis2 = g_nextOfs[axis + 2];
    hkp1dAngularBilateralInfo info;
    info.m_zeroErrorAxisAinW = baseA.getColumn(axis);
    info.m_perpToAxisB = *hkAddByteOffsetConst(&baseB.getColumn(0), perpAxis1);
    info.m_constrainedDofW = *hkAddByteOffsetConst(&baseB.getColumn(0), perpAxis2);
    hk1dAngularBilateralBuild(info, in, out);
    info.m_perpToAxisB = *hkAddByteOffsetConst(&baseB.getColumn(0), perpAxis2);
    info.m_constrainedDofW.setNeg4(*hkAddByteOffsetConst(&baseB.getColumn(0), perpAxis1));
    hk1dAngularBilateralBuild(info, in, out);
}
__forceinline void buildAng(ARGS(hkpAngAtom))
{
    for (int i = atom.m_firstConstrainedAxis; i < atom.m_firstConstrainedAxis + atom.m_numConstrainedAxes; i++) {
        hkp1dAngularBilateralInfo info;
        info.m_constrainedDofW = *hkAddByteOffsetConst(&baseA.getColumn(0), g_nextOfs[i]);
        info.m_zeroErrorAxisAinW = *hkAddByteOffsetConst(&baseA.getColumn(0), g_nextOfs[i + 1]);
        info.m_perpToAxisB = *hkAddByteOffsetConst(&baseB.getColumn(0), g_nextOfs[i + 2]);
        hk1dAngularBilateralBuild(info, in, out);
    }
}
// 00be3510
__forceinline int buildAngLimit(const hkpAngLimitAtom& atom, const hkpConstraintQueryIn& in, const hkTransform& baseA, const hkTransform& baseB, hkp1dAngularLimitInfo& info)
{
    if (atom.m_isEnabled) {
        int axis = atom.m_limitAxis;
        int perpAxis1 = g_nextOfs[axis + 1];
        int perpAxis2 = g_nextOfs[axis + 2];
        info.m_tau = in.m_tau * atom.m_angularLimitsTauFactor;
        info.m_constrainedDofW = baseA.getColumn(axis);
        hkVector4 perpA; perpA = *hkAddByteOffsetConst(&baseA.getColumn(0), perpAxis1);
        hkVector4 perpB; perpB = *hkAddByteOffsetConst(&baseB.getColumn(0), perpAxis2);
        hkVector4 axisB; axisB = baseB.getColumn(axis);
        info.m_min = atom.m_minAngle;
        info.m_max = atom.m_maxAngle;
        hkReal sine = perpA.dot3(perpB);
        hkVector4 cross; cross.setCross(perpB, axisB);
        hkReal cosine = perpA.dot3(cross);
        info.m_computedAngle = Math_Atan2Approx(sine, cosine);
        hkReal target = -1.0 * reinterpret_cast<const hkpSolverResults*>(in.m_constraintRuntime.val())->m_internalSolverData;
        while (target - info.m_computedAngle > 3.1415927410125732) info.m_computedAngle = hkReal(info.m_computedAngle + 6.2831854820251465);
        while (info.m_computedAngle - target > 3.1415927410125732) info.m_computedAngle = hkReal(info.m_computedAngle - 6.2831854820251465);
        return 0;
    }
    return 1;
}
// 00be3960
__forceinline int buildConeLimit(const hkpConeLimitAtom& atom, const hkpConstraintQueryIn& in, const hkTransform& baseA, const hkTransform& baseB, hkp1dAngularLimitInfo& info)
{
    const hkVector4& twistAxisA = baseA.getColumn(atom.m_twistAxisInA);
    const hkVector4& refAxisB = baseB.getColumn(atom.m_refAxisInB);
    hkVector4 perp;
    perp.setCross(twistAxisA, refAxisB);
    hkReal lengthSquared = perp.lengthSquared3();
    if (lengthSquared < 1.1920928955078125e-07f) return 1;
    unsigned mode = atom.m_angleMeasurementMode;
    hkReal cosine = twistAxisA.dot3(refAxisB);
    hkReal sine = hkReal(::sqrt(double(lengthSquared)));
    hkReal angle = Math_Atan2Approx(sine, cosine) * g_angleSign[mode] + g_angleOfs[mode];
    hkReal sign = *(g_axisSign - atom.m_angleMeasurementMode);
    info.m_tau = in.m_tau * atom.m_angularLimitsTauFactor;
    perp.mul4(1.0f / sine);
    info.m_constrainedDofW.setMul4(sign, perp);
    info.m_computedAngle = angle;
    info.m_min = atom.m_minAngle;
    info.m_max = atom.m_maxAngle;
    return 0;
}
// 00be3700
__forceinline int buildTwistLimit(const hkpTwistLimitAtom& atom, const hkpConstraintQueryIn& in, const hkTransform& baseA, const hkTransform& baseB, hkp1dAngularLimitInfo& info)
{
    info.m_constrainedDofW = baseA.getColumn(atom.m_twistAxis);
    info.m_min = atom.m_minAngle;
    info.m_max = atom.m_maxAngle;
    hkPadSpu<hkReal> tauFactor;
    calcTwistAngle(baseA.getColumn(atom.m_twistAxis), baseB.getColumn(atom.m_twistAxis),
                      baseA.getColumn(atom.m_refAxis), baseB.getColumn(atom.m_refAxis), info.m_constrainedDofW, info.m_computedAngle, tauFactor);
    info.m_tau = in.m_tau * atom.m_angularLimitsTauFactor * tauFactor * tauFactor;
    return 0;
}
__forceinline void buildAngFriction(ARGS(hkpAngFrictionAtom))
{
    if (atom.m_isEnabled && atom.m_maxFrictionTorque != 0.0f) {
        hkp1dAngularFrictionInfo info;
        info.m_constrainedDofW = &baseA.getColumn(atom.m_firstFrictionAxis);
        info.m_maxFrictionTorque = atom.m_maxFrictionTorque;
        info.m_numFriction = atom.m_numFrictionAxes;
        info.m_lastSolverResults = reinterpret_cast<hkpSolverResults*>(in.m_constraintRuntime.val());
        hk1dAngularFrictionBuild(info, in, out);
    }
    else skipResults(atom.m_numFrictionAxes, out);
}
// 00be3b60
__forceinline void buildAngMotor(ARGS(hkpAngMotorAtom))
{
    hkBool* initialized = hkAddByteOffset(reinterpret_cast<hkBool*>(in.m_constraintRuntime.val()), atom.m_initializedOffset);
    hkReal* previousTargetAngle = hkAddByteOffset(reinterpret_cast<hkReal*>(in.m_constraintRuntime.val()), atom.m_previousTargetAngleOffset);
    const hkpConstraintMotor* motor = atom.m_motor;
    if (motor && atom.m_isEnabled) {
        int axis = atom.m_motorAxis;
        int perpAxis1 = g_nextOfs[axis + 1];
        int perpAxis2 = g_nextOfs[axis + 2];
        const hkVector4& perpA = *hkAddByteOffsetConst(&baseA.getColumn(0), perpAxis1);
        const hkVector4& perpB = *hkAddByteOffsetConst(&baseB.getColumn(0), perpAxis2);
        hkReal sine = perpA.dot3(perpB);
        hkVector4 cross; cross.setCross(perpB, baseB.getColumn(axis));
        hkReal angle = Math_Atan2Approx(sine, perpA.dot3(cross));
        if (atom.m_correspondingAngLimitSolverResultOffset) {
            int offset = atom.m_correspondingAngLimitSolverResultOffset;
            hkReal lastAngle = -1.0 * reinterpret_cast<const hkpSolverResults*>((char*)in.m_constraintRuntime.val() + offset)->m_internalSolverData;
            while (lastAngle - angle > 3.1415927410125732) angle += 6.2831854820251465;
            while (angle - lastAngle > 3.1415927410125732) angle -= 6.2831854820251465;
        }
        if (!*initialized) *previousTargetAngle = angle;
        hkpConstraintMotorInput motorIn;
        hkp2AngJacobian* schema = reinterpret_cast<hkp2AngJacobian*>(out.m_jacobianSchemas.val());
        hkp2AngJacobian& jac = *schema;
        hk1dAngularVelocityMotorBeginJacobian(baseA.getColumn(atom.m_motorAxis), in, jac, motorIn);
        motorIn.m_stepInfo = &in;
        motorIn.m_lastResults = *reinterpret_cast<const hkpSolverResults*>(in.m_constraintRuntime.val());
        motorIn.m_deltaTarget = atom.m_targetAngle - *previousTargetAngle;
        motorIn.m_positionError = *previousTargetAngle - angle;
        hkpConstraintMotorOutput motorOut;
        hkCalcMotorData(motor, &motorIn, &motorOut);
        hk1dAngularVelocityMotorCommitJacobian(motorOut, in, *schema, out);
        if (*previousTargetAngle != atom.m_targetAngle || !*initialized) {
            *previousTargetAngle = atom.m_targetAngle;
            *initialized = true;
        }
    }
    else skipResults(1, out);
}
// 00be3ff0
__forceinline void buildRagdollMotor(ARGS(hkpRagdollMotorAtom))
{
    void* runtime = in.m_constraintRuntime.val();
    hkBool* initialized = hkAddByteOffset(reinterpret_cast<hkBool*>(runtime), atom.m_initializedOffset);
    hkReal* previousTargetAngles = hkAddByteOffset(reinterpret_cast<hkReal*>(runtime), atom.m_previousTargetAnglesOffset);
    if (atom.m_isEnabled) {
        hkRotation target;
        const hkTransform& transformB = *in.m_transformB;
        hkMatrix3_mul(target, transformB, atom.m_target_bRca);

        hkpConstraintMotorInput motorIn;
        motorIn.m_stepInfo = &in;
        const int twistAxis[3] = { 0, 1, 2 };
        const int planeAxis[3] = { 1, 0, 0 };
        for (int i = 0; i < 3; i++) {
            hkpConstraintMotor* const* motors = atom.m_motors;
            const hkpConstraintMotor* motor = motors[i];
            if (motor) {
                hkPadSpu<hkReal> currentAngle, targetAngle;
                hkVector4 currentAxis, axis;
                calcRelativeAngle(baseA.getColumn(twistAxis[i]), baseB.getColumn(twistAxis[i]),
                                  baseA.getColumn(planeAxis[i]), baseB.getColumn(planeAxis[i]), currentAxis, currentAngle);
                calcRelativeAngle(target.getColumn(twistAxis[i]), baseB.getColumn(twistAxis[i]),
                                  target.getColumn(planeAxis[i]), baseB.getColumn(planeAxis[i]), axis, targetAngle);
                if (!initialized[i]) {
                    previousTargetAngles[i] = currentAngle;
                    initialized[i] = true;
                }

                hkp2AngJacobian* schema = reinterpret_cast<hkp2AngJacobian*>(out.m_jacobianSchemas.val());
                hkp2AngJacobian& jac = *schema;
                hk1dAngularVelocityMotorBeginJacobian(axis, in, jac, motorIn);

                const hkpSolverResults* results = reinterpret_cast<const hkpSolverResults*>(in.m_constraintRuntime.val());
                motorIn.m_lastResults = results[i];
                motorIn.m_deltaTarget = targetAngle - previousTargetAngles[i];
                motorIn.m_positionError = previousTargetAngles[i] - currentAngle;
                hkpConstraintMotorOutput motorOut;
                hkCalcMotorData(motor, &motorIn, &motorOut);
                hk1dAngularVelocityMotorCommitJacobian(motorOut, in, *schema, out);

                if (previousTargetAngles[i] != targetAngle) previousTargetAngles[i] = targetAngle;
            }
            else skipResults(1, out);
        }
    }
    else skipResults(3, out);
}

struct hkpPulleyInfo { hkVector4 m_posA, m_posB, m_pulleyPivotA, m_pulleyPivotB; hkReal m_ropeLength, m_leverageOnBodyB; };
struct hkpPulleyRow {
    hkVector4 m_unused, m_pivotA, m_pivotB, m_dirA, m_dirB, m_pulleyPivotA, m_pulleyPivotB;
    hkReal m_ropeLength, m_leverageOnBodyB, m_rhsFactor, m_virtMassFactor;
};
__forceinline void setAngular(hkVector4& o, const hkpVelocityAccumulator& body, const hkVector4& v)
{
    if (body.m_matrixIsIdentity) { o.x = v.x; o.y = v.y; o.z = v.z; o.w = 0.0f; }
    else o._setMul3(body.getCoreFromWorldMatrix(), v);
}
__forceinline void buildPulleyRow(const hkpPulleyRow& r, const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, hkp2Lin2AngJacobian* jac, hkpConstraintQueryOut& out)
{
    const hkReal leverage = r.m_leverageOnBodyB;
    hkVector4 dirB; dirB.setMul4(leverage, r.m_dirB);
    jac->m_linear[0] = r.m_dirA;
    jac->m_linear[1] = dirB;
    hkVector4 relA; relA = r.m_pivotA; relA.sub4(mA.getCenterOfMassInWorld());
    hkVector4 relB; relB.setSub4(r.m_pivotB, mB.getCenterOfMassInWorld());
    const hkVector4& dirA = r.m_dirA;
    { hkVector4 c; c.setCross(relA, dirA); setAngular(jac->m_angular[0], mA, c); }
    { hkVector4 c; c.setCross(dirB, relB); setAngular(jac->m_angular[1], mB, c); }
    const hkReal leverage2 = r.m_leverageOnBodyB * r.m_leverageOnBodyB;
    const hkReal linDiag = hkReal(leverage2 * mB.m_invMasses.w + mA.m_invMasses.w + HK_REAL_EPSILON);
    const hkReal diag = linDiag + jac->getAngularDiag(mA, mB);
    jac->m_angular[0].w = r.m_virtMassFactor / diag;
    hkVector4 ropeA; ropeA.setSub4(r.m_pulleyPivotA, r.m_pivotA);
    hkVector4 ropeB; ropeB.setSub4(r.m_pivotB, r.m_pulleyPivotB);
    const hkReal length = ropeA.length3() + ropeB.length3() * r.m_leverageOnBodyB;
    hkReal error = length - r.m_ropeLength;
    const hkReal& e = error;
    out.m_jacobianSchemas = jac + 1;
    jac->m_linear[0].w = e * r.m_rhsFactor;
    jac->setType(10);
}
// 00be4870
__forceinline void hkPulleyBuildJacobian(const hkpPulleyInfo& info, const hkpConstraintQueryIn& in, hkpConstraintQueryOut& out)
{
    hkp2Lin2AngJacobian* jac = (hkp2Lin2AngJacobian*)out.m_jacobianSchemas.val();
    hkpPulleyRow r;
    r.m_dirA.setSub4(info.m_pulleyPivotA, info.m_posA);
    r.m_dirB.setSub4(info.m_posB, info.m_pulleyPivotB);
    if (r.m_dirA.lengthSquared3() > 1.1920929e-07f) r.m_dirA.normalize3();
    else r.m_dirA = g_identityColumn0;
    if (r.m_dirB.lengthSquared3() > 1.1920929e-07f) r.m_dirB.normalize3();
    else r.m_dirB.setNeg4(g_identityColumn0);
    r.m_pivotA = info.m_posA;
    r.m_pivotB = info.m_posB;
    r.m_pulleyPivotA = info.m_pulleyPivotA;
    r.m_pulleyPivotB = info.m_pulleyPivotB;
    r.m_ropeLength = info.m_ropeLength;
    r.m_leverageOnBodyB = info.m_leverageOnBodyB;
    r.m_rhsFactor = in.m_rhsFactor;
    r.m_virtMassFactor = in.m_virtMassFactor;
    const hkpVelocityAccumulator& mA = *in.m_bodyA;
    const hkpVelocityAccumulator& mB = *in.m_bodyB;
    buildPulleyRow(r, mA, mB, jac, out);
}
// 00be4f80
__forceinline void buildPulley(ARGS(hkpPulleyAtom))
{
    hkpPulleyInfo info;
    info.m_posA = baseA.getTranslation();
    info.m_posB = baseB.getTranslation();
    info.m_pulleyPivotA = atom.m_fixedPivotAinWorld;
    info.m_pulleyPivotB = atom.m_fixedPivotBinWorld;
    info.m_ropeLength = atom.m_ropeLength;
    info.m_leverageOnBodyB = atom.m_leverageOnBodyB;
    hkPulleyBuildJacobian(info, in, out);
}
// 00be57a0
__forceinline void buildSoftContact(ARGS(hkpSoftContactAtom))
{
    undoHeader(out);
    hkReal factor = atom.m_tau;
    hkpConstraintQueryIn modifiedIn = in;
    modifiedIn.m_virtMassFactor = in.m_virtMassFactor * factor;
    modifiedIn.m_tau = in.m_tau * factor;
    modifiedIn.m_damping = in.m_damping * factor;
    const hkpSimpleContactAtom* contact = reinterpret_cast<const hkpSimpleContactAtom*>(getTerminalAtom(atom));
    const hkContactPoint* cp = contact->getContactPoints();
    int count = contact->m_numContactPoints;
    hkpContactPointProperties* props = contact->getContactPointProperties();
    for (int i = 0; i < count; i++) {
        hkReal distance = cp[i].getDistance();
        hkReal allowed = atom.m_maxAcceleration * hkReal(in.m_substepDeltaTime) * hkReal(in.m_microStepDeltaTime) / atom.m_tau;
        if (distance + allowed < props[i].m_internalDataA) props[i].m_internalDataA = distance + allowed;
    }
    buildAtoms(atom.m_child, atom.m_childSize, modifiedIn, out);
}
__forceinline void buildViscousSurface(ARGS(hkpViscousSurfaceAtom))
{
    undoHeader(out);
    hkpConstraintQueryIn inCopy = in;
    hkpSimpleContactAtom* contact = reinterpret_cast<hkpSimpleContactAtom*>(getTerminalAtom(atom));
    hkSimpleContactAddViscosity(contact->m_info);
    buildAtoms(atom.m_child, atom.m_childSize, inCopy, out);
}
// 00be59d0
__forceinline void buildMassChanger(ARGS(hkpMassChangerAtom))
{
    hkReal factorA = atom.m_factorA;
    hkReal factorB = atom.m_factorB;
    hkpConstraintQueryIn newIn = in;
    const hkpConstraintAtom* child = atom.m_child;
    int childSize = atom.m_childSize;
    undoHeader(out);
    writeHeader(newIn, 0, 0, out);
    hkVector4 originalA = in.m_bodyA.val()->m_invMasses;
    hkVector4 originalB = in.m_bodyB.val()->m_invMasses;
    hkpVelocityAccumulator mA = *in.m_bodyA;
    hkpVelocityAccumulator mB = *in.m_bodyB;
    newIn.m_bodyA = &mA;
    newIn.m_bodyB = &mB;
    hkVector4 invMassA, invMassB;
    invMassA.setMul4(factorA, originalA);
    invMassB.setMul4(factorB, originalB);
    mA.m_invMasses.mul4(factorA);
    mB.m_invMasses.mul4(factorB);
    hkInvMassBuildJacobian(invMassA, invMassB, out);
    buildAtoms(child, childSize, newIn, out);
    hkInvMassBuildJacobian(originalA, originalB, out);
}
// 00be5c00
__forceinline void buildMovingSurface(const hkpMovingSurfaceAtom& atom, hkpConstraintQueryIn& in, const hkTransform& baseA, const hkTransform& baseB, hkpConstraintQueryOut& out)
{
    hkVector4 velocity = atom.m_velocity;
    hkpConstraintQueryIn inCopy = in;
    const hkpSimpleContactAtom* contact = reinterpret_cast<const hkpSimpleContactAtom*>(atom.m_child);
    undoHeader(out);
    writeHeader(in, contact->getContactPointProperties(), 0x14, out);
    bool bodyAisFixed = in.m_accumulatorAIndex == 0;
    hkpVelocityAccumulator accumulator;
    if (!bodyAisFixed) {
        accumulator = *in.m_bodyA;
        in.m_bodyA = &accumulator;
    } else {
        accumulator = *in.m_bodyB;
        in.m_bodyB = &accumulator;
        velocity.x = -velocity.x; velocity.y = -velocity.y; velocity.z = -velocity.z;
    }
    hkVector4 normal = contact->getContactPoints()->getNormal();
    hkVector4 vel;
    hkReal d = normal.dot3(velocity);
    vel.x = velocity.x - d * normal.x;
    vel.y = velocity.y - d * normal.y;
    vel.z = velocity.z - d * normal.z;
    vel.w = velocity.w - d * normal.w;
    vel.setNeg4(vel);
    hkAddVelocityBuildJacobian(vel, bodyAisFixed != 0, out);
    accumulator.m_linearVel.add4(vel);
    hkBool first = false; hkSimpleContactBuildJacobian(reinterpret_cast<const hkpConstraintAtom*>(contact), inCopy, first, out);
    vel.setNeg4(vel);
    hkAddVelocityBuildJacobian(vel, bodyAisFixed != 0, out);
}
__forceinline void advanceRuntime(hkpConstraintQueryIn& in, int bytes)
{
    in.m_constraintRuntime = (char*)in.m_constraintRuntime.val() + bytes;
    in.m_constraintRuntimeInMainMemory = (char*)in.m_constraintRuntimeInMainMemory.val() + bytes;
}

// FUNCTION: 00be6010 ?hkSolverBuildJacobianFromAtoms@@YAXPBUhkpConstraintAtom@@HABUhkpConstraintQueryIn@@AAUhkpConstraintQueryOut@@@Z
void hkSolverBuildJacobianFromAtoms(const hkpConstraintAtom* atoms, int size, const hkpConstraintQueryIn& originalIn, hkpConstraintQueryOut& out)
{
    hkpConstraintQueryIn in = originalIn;
    const char* end = (const char*)atoms + size;
    hkTransform baseA; copyTransform(baseA, *in.m_transformA);
    hkTransform baseB; copyTransform(baseB, *in.m_transformB);
    writeFirstHeader(in, in.m_constraintRuntime, 8, out);

    const char* p = (const char*)atoms;
    hkp1dAngularLimitInfo limitInfo;
    while (p < end)
    {
        int bytes;
        int ignoreRow;
again:
        switch (((const hkpConstraintAtom*)p)->m_type)
        {
        case 0:
            p = (const char*)(((unsigned)p + 15) & ~15u);
            goto again;
        case 1:
        {
            const hkpBridgeAtom& atom = *(const hkpBridgeAtom*)p;
            undoHeader(out);
            atom.m_func(atom.m_data, in, out);
            p += sizeof(hkpBridgeAtom);
            bytes = 0xc3500;
            advanceRuntime(in, bytes);
            break;
        }
        case 2:
        {
            const hkpSetLocalTransformsAtom& atom = *(const hkpSetLocalTransformsAtom*)p;
            composeTransform(atom.m_transformA, *in.m_transformA, baseA);
            composeTransform(atom.m_transformB, *in.m_transformB, baseB);
            p += sizeof(hkpSetLocalTransformsAtom);
            break;
        }
        case 3:
        {
            const hkpSetLocalTranslationsAtom& atom = *(const hkpSetLocalTranslationsAtom*)p;
            baseA.getTranslation()._setTransformedPos(*in.m_transformA, atom.m_translationA);
            baseB.getTranslation()._setTransformedPos(*in.m_transformB, atom.m_translationB);
            p += sizeof(hkpSetLocalTranslationsAtom);
            break;
        }
        case 4:
        {
            const hkpSetLocalRotationsAtom& atom = *(const hkpSetLocalRotationsAtom*)p;
            rotatePoints((*in.m_transformA).getRotation(), &atom.m_rotationA.getColumn(0), 4, &baseA.getColumn(0));
            rotatePoints((*in.m_transformB).getRotation(), &atom.m_rotationB.getColumn(0), 4, &baseB.getColumn(0));
            p += sizeof(hkpSetLocalRotationsAtom);
            break;
        }
        case 5:
            hkBallSocketBuildJacobian(in, baseA, baseB, out);
            p += 2;
            bytes = 0x18;
            advanceRuntime(in, bytes);
            break;
#define ATOM(KIND, BUILD, TYPE, SIZE, BYTES) \
        case KIND: \
        { \
            const TYPE& atom = *(const TYPE*)p; \
            BUILD(atom, in, baseA, baseB, out); \
            p += SIZE; \
            bytes = BYTES; \
            advanceRuntime(in, bytes); \
            break; \
        }
        ATOM(6, buildStiffSpring, hkpStiffSpringAtom, 8, 8)
        ATOM(7, buildLin, hkpLinAtom, 4, 8)
        ATOM(8, buildLinSoft, hkpLinSoftAtom, 0xc, 8)
        ATOM(9, buildLinLimit, hkpLinLimitAtom, 0xc, 8)
        ATOM(10, buildLinFriction, hkpLinFrictionAtom, 8, 8)
        ATOM(11, buildLinMotor, hkpLinMotorAtom, 0x10, 8)
        ATOM(12, build2dAng, hkp2dAngAtom, 4, 0x10)
        case 13:
        {
            const hkpAngAtom& atom = *(const hkpAngAtom*)p;
            buildAng(atom, in, baseA, baseB, out);
            p += 4;
            advanceRuntime(in, atom.m_numConstrainedAxes * 8);
            break;
        }
        case 14:
        {
            ignoreRow = buildAngLimit(*(const hkpAngLimitAtom*)p, in, baseA, baseB, limitInfo);
            p += 0x10;
            advanceRuntime(in, 8);
            goto angLimit;
        }
        case 16:
        {
            ignoreRow = buildConeLimit(*(const hkpConeLimitAtom*)p, in, baseA, baseB, limitInfo);
            p += 0x14;
            advanceRuntime(in, 8);
        angLimit:
            if (ignoreRow) { skipResults(1, out); break; }
            goto angRow;
        }
        case 15:
        {
            buildTwistLimit(*(const hkpTwistLimitAtom*)p, in, baseA, baseB, limitInfo);
            p += 0x14;
            advanceRuntime(in, 8);
        angRow:
            hk1dAngularLimitBuildJacobian(limitInfo, in, out);
            break;
        }
        case 17:
        {
            const hkpAngFrictionAtom& atom = *(const hkpAngFrictionAtom*)p;
            buildAngFriction(atom, in, baseA, baseB, out);
            p += 0xc;
            bytes = atom.m_numFrictionAxes * 8;
            advanceRuntime(in, bytes);
            break;
        }
        ATOM(18, buildAngMotor, hkpAngMotorAtom, 0x14, 8)
        ATOM(19, buildRagdollMotor, hkpRagdollMotorAtom, 0x50, 0x18)
        ATOM(20, buildPulley, hkpPulleyAtom, 0x40, 8)
        case 23:
            buildSoftContact(*(const hkpSoftContactAtom*)p, in, baseA, baseB, out);
            p += 0x30;
            break;
        case 25:
            buildViscousSurface(*(const hkpViscousSurfaceAtom*)p, in, baseA, baseB, out);
            p += 0x20;
            break;
        case 24:
            buildMassChanger(*(const hkpMassChangerAtom*)p, in, baseA, baseB, out);
            p += 0x30;
            break;
        case 26:
            buildMovingSurface(*(const hkpMovingSurfaceAtom*)p, in, baseA, baseB, out);
            p += 0x30;
            break;
        default:
            break;
        }
    }
}
