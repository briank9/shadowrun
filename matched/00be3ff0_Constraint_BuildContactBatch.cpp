// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkRagdollMotorConstraint_buildJacobian
// DOES: [Physics] Runs the three motors of a ragdoll joint: for each axis it measures the current and the wanted angle between the two bodies, asks the motor for its strength, and writes a solver row that turns the joint toward the wanted angle.
//
// The FPU forms of the Havok headers (hkSimdReal is a plain float) with hkPadSpu around the values of the solver input.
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
template <typename T> __forceinline T* hkAddByteOffset(T* base, unsigned long offset) {
  return reinterpret_cast<T*>(reinterpret_cast<char*>(base) + offset);
}
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
}

struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void mul4(hkSimdRealParameter rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
    const hkReal nx = a(1) * b(2) - a(2) * b(1);
    const hkReal ny = a(2) * b(0) - a(0) * b(2);
    const hkReal nz = a(0) * b(1) - a(1) * b(0);
    set(nx, ny, nz, 0.0f);
  }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
  __forceinline hkSimdReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
  __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkRotation : hkMatrix3 { __forceinline hkRotation() {} };
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0);
  hkReal v1 = v(1);
  hkReal v2 = v(2);
  hkVector4& t = *this;
  t(0) = r(0,0) * v0 + r(0,1) * v1 + r(0,2) * v2;
  t(1) = r(1,0) * v0 + r(1,1) * v1 + r(1,2) * v2;
  t(2) = r(2,0) * v0 + r(2,1) * v1 + r(2,2) * v2;
  t(3) = 0;
}
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
  __forceinline const hkVector4& getColumn(int i) const { return m_rotation.getColumn(i); }
};

struct hkpVelocityAccumulator {
  unsigned char m_type;
  hkBool m_matrixIsIdentity;                           // core space equals world space
  char pad2[0xe];
  hkVector4 m_linearVel;                               // +0x10
  hkVector4 m_angularVel;                              // +0x20
  hkVector4 m_invMasses;                               // +0x30
  hkVector4 m_scratch0;                                // +0x40
  hkVector4 m_scratch1, m_scratch2, m_scratch3;        // +0x50 core from world
  __forceinline const hkRotation& getCoreFromWorldMatrix() const { return reinterpret_cast<const hkRotation&>(m_scratch1); }
};
struct hkpSolverResults {
  hkReal m_impulseApplied;
  hkReal m_internalSolverData;
  __forceinline hkpSolverResults() { init(); }
  __forceinline void init() { m_impulseApplied = 0.0f; m_internalSolverData = 0.0f; }
};
struct hkpConstraintQueryStepInfo {
  char pad0[4];
  hkPadSpu<hkReal> m_substepDeltaTime;                 // +0x04
  hkPadSpu<hkReal> m_rhsFactor;                        // +0x08
  char padc[0x24];
};
struct hkpConstraintQueryIn : hkpConstraintQueryStepInfo {
  hkPadSpu<const hkpVelocityAccumulator*> m_bodyA;     // +0x30
  hkPadSpu<const hkpVelocityAccumulator*> m_bodyB;     // +0x34
  hkPadSpu<const hkTransform*> m_transformA;           // +0x38
  hkPadSpu<const hkTransform*> m_transformB;           // +0x3c
  char pad40[0xc];
  hkPadSpu<void*> m_constraintRuntime;                 // +0x4c
};
struct hkpConstraintQueryOut { hkPadSpu<void*> m_jacobianSchemas; };

struct hkp2AngJacobian {
  hkVector4 m_angular[2];
  __forceinline hkReal getAngularDiag(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB) const {
    hkVector4 t0; t0.setMul4(m_angular[0], m_angular[0]);
    hkVector4 t1; t1.setMul4(m_angular[1], m_angular[1]);
    t0.mul4(mA.m_invMasses);
    t1.mul4(mB.m_invMasses);
    t0.add4(t1);
    const hkReal sum = t0.horizontalAdd3();
    return hkReal(sum + HK_REAL_EPSILON);
  }
  // The kind of the row is the low byte of its first float.
  __forceinline void setType(int type) {
    m_angular[0](0) = hkReal(m_angular[0](0) + HK_REAL_EPSILON);
    *(unsigned char*)this = (unsigned char)type;
  }
};
struct hkp1dAngularMotorSchema {
  hkp2AngJacobian m_jacobian;
  hkReal m_maxImpulse, m_minImpulse, m_velocity, m_tau, m_damping;
  hkReal m_pad[3];
};

struct hkpConstraintMotor;
struct hkp1dBilateralConstraintStatus { hkPadSpu<hkReal> m_virtualMass; };
struct hkp1dConstraintMotorInfo { hkPadSpu<hkReal> m_targetPosition, m_targetVelocity, m_maxForce, m_minForce, m_tau, m_damping; };
struct hkpConstraintMotorInput : hkp1dBilateralConstraintStatus {
  hkPadSpu<const hkpConstraintQueryStepInfo*> m_stepInfo;
  hkpSolverResults m_lastResults;
  hkPadSpu<hkReal> m_deltaTarget;
  hkPadSpu<hkReal> m_positionError;
};
struct hkpConstraintMotorOutput : hkp1dConstraintMotorInfo {};
struct hkpRagdollMotorConstraintAtom {
  unsigned short m_type;
  hkBool m_isEnabled;
  short m_initializedOffset;                           // +0x04
  short m_previousTargetAnglesOffset;                  // +0x06
  hkMatrix3 m_target_bRca;                             // +0x10
  hkpConstraintMotor* m_motors[3];                     // +0x40
};

void hkMatrix3_mul(hkMatrix3& out, const hkTransform& a, const hkMatrix3& b);   // 00b41c70
hkReal Math_Atan2Approx(hkReal y, hkReal x);                                    // 00b3f3d0
void hkCalcMotorData(const hkpConstraintMotor* motor, const hkpConstraintMotorInput* in, hkpConstraintMotorOutput* out);  // 00befd80

// The angle about the axis halfway between the two twist axes, from plane axis B to plane axis A.
__forceinline void calcRelativeAngle(const hkVector4& twistA, const hkVector4& twistB, const hkVector4& planeB, const hkVector4& planeA,
                                     hkVector4& axisOut, hkPadSpu<hkReal>& angleOut)
{
  hkVector4 twist; twist.setAdd4(twistA, twistB);
  const hkReal length = twist.length3();
  if (length > 1e-16f) twist.mul4(1.0f / length);
  else twist = twistB;

  hkRotation frame;
  {
    hkVector4& c0 = frame.getColumn(0);
    hkVector4& c1 = frame.getColumn(1);
    hkVector4& c2 = frame.getColumn(2);
    c0 = twist;
    c1.setCross(twist, planeB);
    c2.setCross(c1, c0);
  }
  hkReal sine = planeA.dot3(frame.getColumn(1));
  hkReal cosine = planeA.dot3(frame.getColumn(2));
  hkReal angle = Math_Atan2Approx(sine, cosine);
  angleOut = angle;
  axisOut = twist;
}

// 00be2be0
__forceinline void hk1dAngularVelocityMotorBeginJacobian(const hkVector4& axis, const hkpConstraintQueryIn& in, hkp2AngJacobian& jac,
                                                         hkp1dBilateralConstraintStatus& statusOut)
{
  const hkpVelocityAccumulator& mA = *in.m_bodyA;
  const hkpVelocityAccumulator& mB = *in.m_bodyB;
  if (mA.m_matrixIsIdentity) jac.m_angular[0] = axis;
  else jac.m_angular[0]._setMul3(mA.getCoreFromWorldMatrix(), axis);
  if (mB.m_matrixIsIdentity) jac.m_angular[1].setNeg4(axis);
  else {
    hkVector4 neg; neg.setNeg4(axis);
    jac.m_angular[1]._setMul3(mB.getCoreFromWorldMatrix(), neg);
  }
  const hkReal invVirtMass = jac.getAngularDiag(mA, mB);
  const hkReal virtMass = 1.0f / invVirtMass;
  jac.m_angular[0].w = virtMass;
  statusOut.m_virtualMass = virtMass;
}
// 00be3010
__forceinline void hk1dAngularVelocityMotorCommitJacobian(const hkp1dConstraintMotorInfo& info, const hkpConstraintQueryIn& in, hkp2AngJacobian& jac,
                                                          hkpConstraintQueryOut& out)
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
// A row that only skips the results of n rows.
__forceinline void skipResults(int n, hkpConstraintQueryOut& out)
{
  hkReal* record = (hkReal*)(void*)out.m_jacobianSchemas;
  ((unsigned char*)record)[4] = (unsigned char)n;
  record[0] = hkReal(record[0] + HK_REAL_EPSILON);
  *(unsigned char*)record = 3;
  out.m_jacobianSchemas = record + 4;
}

// FUNCTION: 00be3ff0
static __declspec(noinline) void ragdollMotorBuildJacobian(const hkpRagdollMotorConstraintAtom& atom, const hkpConstraintQueryIn& in,
                                                           const hkTransform& baseA, const hkTransform& baseB, hkpConstraintQueryOut& out)
{
  hkBool* initialized = hkAddByteOffset(reinterpret_cast<hkBool*>(in.m_constraintRuntime.val()), atom.m_initializedOffset);
  hkReal* previousTargetAngles = hkAddByteOffset(reinterpret_cast<hkReal*>(in.m_constraintRuntime.val()), atom.m_previousTargetAnglesOffset);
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
                          baseB.getColumn(planeAxis[i]), baseA.getColumn(planeAxis[i]), currentAxis, currentAngle);
        calcRelativeAngle(target.getColumn(twistAxis[i]), baseB.getColumn(twistAxis[i]),
                          baseB.getColumn(planeAxis[i]), target.getColumn(planeAxis[i]), axis, targetAngle);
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
// Two calls, so that cl keeps the static function out of line.
void ragdollMotorBuildJacobians(const hkpRagdollMotorConstraintAtom* atom, const hkpConstraintQueryIn& in, const hkTransform& a, const hkTransform& b,
                                hkpConstraintQueryOut& out)
{
  ragdollMotorBuildJacobian(atom[0], in, a, b, out);
  ragdollMotorBuildJacobian(atom[1], in, a, b, out);
}
