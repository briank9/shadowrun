// STATUS: PARTIAL 99.9% (same size); left: [eax+ecx] against [ecx+eax] twice, where m_lastResults is copied
// FLAGS: /O2 /Gy
// NAME: hkRagdollMotorConstraint_buildJacobian
// DOES: [Physics] Runs the three motors of a ragdoll joint: for each axis it measures the current and the wanted angle between the two bodies, asks the motor for its strength, and writes a solver row that turns the joint toward the wanted angle.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
}
struct hkMatrix3; struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v(0); y = v.y; z = v.z; w = v(3); }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a(3); }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a(3); }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; (*this)(1) = (a.y * b.y); z = a.z * b.z; w = a.w * b.w; }
  __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setNeg4(const hkVector4& a) { x = -a.x; (*this)(1) = -a.y; z = -a.z; w = -a.w; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b.z - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = b(1) * a(0) - a.y * b(0); x = nx; (*this)(1) = ny; z = nz; w = 0.0f; }
  __forceinline void setCrossB(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = b(1) * a(0) - a(1) * b(0); x = nx; (*this)(1) = ny; z = nz; w = 0.0f; }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
  __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
  __forceinline hkSimdReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
  __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkQuaternion { hkVector4 m_vec;  };
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v.x; hkReal v1 = v.y; hkReal v2 = v(2); hkVector4& t = *this;
  t(0) = r(0,0) * v0 + r(0,1) * v1 + r(0,2) * v2;
  t(1) = r(1,0) * v0 + r(1,1) * v1 + r(1,2) * v2;
  t(2) = r(2,0) * v0 + r(2,1) * v1 + r(2,2) * v2;
  t(3) = 0;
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
struct hkpSolverResults {
    hkReal m_impulseApplied;
    hkReal m_internalSolverData;
    hkpSolverResults() { m_impulseApplied = 0.0f; m_internalSolverData = 0.0f; }
};
struct hkTransform { hkVector4 m_col[3]; hkVector4 m_translation; };
struct hkpConstraintQueryIn {
    char pad0[4];
    hkReal m_substepDeltaTime;                          // +0x04
    hkReal m_rhsFactor;                                 // +0x08
    char padc[0x24];
    const hkpVelocityAccumulator* m_bodyA;              // +0x30
    const hkpVelocityAccumulator* m_bodyB;              // +0x34
    const hkTransform* m_transformA;                    // +0x38
    const hkTransform* m_transformB;                    // +0x3c
    char pad40[0xc];
    char* m_constraintRuntime;                          // +0x4c
};
struct hkp1AngJacobian {
    hkVector4 m_angularA, m_angularB;
    __forceinline hkReal getAngularDiag(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const {
        hkVector4 t1, t0;
        t0.setMul4(m_angularA, m_angularA);
        t1.setMul4(m_angularB, m_angularB);
        t0.mul4(a.m_invMasses);
        t1.mul4(b.m_invMasses);
        t0.add4(t1);
        const hkReal& sum = t0.horizontalAdd3();
        return hkReal(sum + 1.1920928955078125e-07);
    }
};
struct hkpConstraintQueryOut { hkReal* m_jacobianSchemas; };
struct hkpConstraintMotor;
struct hkpConstraintMotorInput {
    hkReal m_virtualMass;
    const hkpConstraintQueryIn* m_stepInfo;
    hkpSolverResults m_lastResults;
    hkReal m_deltaTarget;
    hkReal m_positionError;
};
struct hkpConstraintMotorOutput { hkReal m_targetPosition, m_targetVelocity, m_maxForce, m_minForce, m_tau, m_damping; };
struct hkpRagdollMotorConstraintAtom {
    unsigned short m_type;
    bool m_isEnabled;
    short m_initializedOffset;                          // +0x04
    short m_previousTargetAnglesOffset;                 // +0x06
    __declspec(align(16)) hkMatrix3 m_target_bRca;      // +0x10
    hkpConstraintMotor* m_motors[3];                    // +0x40
};
void hkMatrix3_mul(hkMatrix3& out, const hkTransform& a, const hkMatrix3& b);   // 00b41c70
hkReal Math_Atan2Approx(hkReal y, hkReal x);                                    // 00b3f3d0
void hkCalcMotorData(const hkpConstraintMotor* motor, const hkpConstraintMotorInput* in, hkpConstraintMotorOutput* out);  // 00befd80
// 00be2be0
__forceinline void hk1dAngularBegin(const hkVector4& axis, const hkpConstraintQueryIn& in, hkp1AngJacobian* jac, hkReal* virtMass)
{
    const hkpVelocityAccumulator* a = in.m_bodyA;
    const hkpVelocityAccumulator* b = in.m_bodyB;
    if (a->m_isIdentity) jac->m_angularA = axis;
    else jac->m_angularA._setMul3(a->m_coreFromWorld, axis);
    if (b->m_isIdentity) jac->m_angularB.setNeg4(axis);
    else {
        hkVector4 neg; neg.setNeg4(axis); const hkMatrix3& m = b->m_coreFromWorld; jac->m_angularB._setMul3(m, neg);
    }
    hkReal inv = 1.0f / jac->getAngularDiag(*a, *b);
    jac->m_angularA.w = inv;
    *virtMass = inv;
}
// 00be3010
__forceinline void hk1dMotorEnd(const hkpConstraintMotorOutput& mo, const hkpConstraintQueryIn& in, hkp1AngJacobian* jac, hkpConstraintQueryOut& out)
{
    jac->m_angularB.w = in.m_rhsFactor * mo.m_targetPosition;
    hkReal* record = out.m_jacobianSchemas;
    record[0] = hkReal(record[0] + 1.1920928955078125e-07);
    *(unsigned char*)record = 14;
    record += 16;
    record[-8] = mo.m_maxForce * in.m_substepDeltaTime;
    record[-7] = mo.m_minForce * in.m_substepDeltaTime;
    out.m_jacobianSchemas = record;
    record[-6] = mo.m_targetVelocity;
    record[-5] = mo.m_tau;
    record[-4] = mo.m_damping;
}
__forceinline void skipResults(int n, hkpConstraintQueryOut& out)
{
    hkReal* record = out.m_jacobianSchemas;
    ((unsigned char*)record)[4] = (unsigned char)n;
    record[0] = hkReal(record[0] + 1.1920928955078125e-07);
    *(unsigned char*)record = 3;
    out.m_jacobianSchemas = record + 4;
}
// angle about the axis halfway between the two twist axes
__forceinline hkReal calcAngle(const hkVector4* mA, const hkVector4* mB, int t, int p, hkVector4& axis)
{
    const hkVector4& perpA = mA[p]; const hkVector4& perpB = mB[p];
    axis.setAdd4(mA[t], mB[t]);
    hkReal len = axis.length3(); if (len > 1e-16f) { hkReal inv = 1.0f / len; axis.mul4(inv); }
    else axis = mB[t];
    hkMatrix3 f;
    hkVector4* c = (hkVector4*)&f; c[0] = axis; c[1].setCross(axis, perpB); c[2].setCross(c[1], axis); const hkVector4& u = c[1]; const hkVector4& v = c[2];
    const hkReal s = perpA.dot3(u); const hkReal co = perpA.dot3(v);
    return Math_Atan2Approx(s, co);
}
// The same for the target frame: names the rows it fills instead of the finished ones.
__forceinline hkReal calcAngleTarget(const hkVector4* mA, const hkVector4* mB, int t, int p, hkVector4& axis)
{
    const hkVector4& perpA = mA[p]; const hkVector4& perpB = mB[p];
    axis.setAdd4(mA[t], mB[t]);
    hkReal len = axis.length3(); if (len > 1e-16f) { hkReal inv = 1.0f / len; axis.mul4(inv); }
    else axis = mB[t];
    hkMatrix3 f;
    hkVector4* c = (hkVector4*)&f; c[0] = axis; hkVector4& c1 = c[1]; c1.setCrossB(axis, perpB); hkVector4& c2 = c[2]; c2.setCrossB(c1, axis);
    const hkReal s = perpA.dot3(c[1]); const hkReal co = perpA.dot3(c[2]);
    return Math_Atan2Approx(s, co);
}
// FUNCTION: 00be3ff0
static __declspec(noinline) void ragdollMotorBuildJacobian(const hkpRagdollMotorConstraintAtom& atom, const hkpConstraintQueryIn& in,
                                                           const hkTransform& baseA, const hkTransform& baseB, hkpConstraintQueryOut& out)
{
    bool* initialized = (bool*)(in.m_constraintRuntime + atom.m_initializedOffset);
    hkReal* previousTargetAngles = (hkReal*)(in.m_constraintRuntime + atom.m_previousTargetAnglesOffset);
    if (atom.m_isEnabled)
    {
        hkMatrix3 target; hkMatrix3_mul(target, *in.m_transformB, atom.m_target_bRca);
        hkpConstraintMotorInput motorIn;
        motorIn.m_stepInfo = &in;
        const int twistAxis[3] = { 0, 1, 2 };
        const int perpAxis[3] = { 1, 0, 0 };
        for (int i = 0; i < 3; i++)
        {
            hkpConstraintMotor* const* motors = atom.m_motors; const hkpConstraintMotor* motor = motors[i];
            if (motor)
            {
                const int p = perpAxis[i]; const int t = twistAxis[i];
                hkReal angle[1], targetAngle[1]; hkVector4 axisCur, axis;
                angle[0] = calcAngle(baseA.m_col, baseB.m_col, t, p, axisCur);
                targetAngle[0] = calcAngleTarget(&target.m_col0, baseB.m_col, t, p, axis);
                if (!initialized[i]) { previousTargetAngles[i] = angle[0]; initialized[i] = true; }
                hkp1AngJacobian* jac = (hkp1AngJacobian*)out.m_jacobianSchemas;
                hk1dAngularBegin(axis, in, jac, &motorIn.m_virtualMass);
                const hkpSolverResults* results = reinterpret_cast<const hkpSolverResults*>(in.m_constraintRuntime); 
                motorIn.m_lastResults = results[i];
                motorIn.m_deltaTarget = targetAngle[0] - previousTargetAngles[i];
                motorIn.m_positionError = previousTargetAngles[i] - angle[0];
                hkpConstraintMotorOutput motorOut;
                hkCalcMotorData(motor, &motorIn, &motorOut);
                hk1dMotorEnd(motorOut, in, jac, out);
                if (previousTargetAngles[i] != targetAngle[0]) previousTargetAngles[i] = targetAngle[0];
            }
            else skipResults(1, out);
        }
    }
    else skipResults(3, out);
}
void Caller(const hkpRagdollMotorConstraintAtom* atom, const hkpConstraintQueryIn& in, const hkTransform& a, const hkTransform& b, hkpConstraintQueryOut& out)
{
    ragdollMotorBuildJacobian(atom[0], in, a, b, out);
    ragdollMotorBuildJacobian(atom[1], in, a, b, out);
}
