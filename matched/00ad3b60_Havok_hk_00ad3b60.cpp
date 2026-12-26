// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Creates a speed entry in the solver for every body, with a first one for fixed bodies.
// NAME: hkSolver_buildAccumulators
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0; }
  __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
  __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
    const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
    const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
    this->set(nx, ny, nz, 0.0f);
  }
  __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  __forceinline void setZero() { hkVector4 zero; zero.setZero4(); getColumn(0) = zero; getColumn(1) = zero; getColumn(2) = zero; }
};
struct hkVelocityAccumulator {
  enum { HK_RIGID_BODY, HK_KEYFRAMED_RIGID_BODY, HK_END };
  unsigned char m_type; bool m_matrixIsIdentity; char pad2[2]; unsigned int m_deactivationClass; char pad8[8];
  hkVector4 m_linearVel, m_angularVel, m_invMasses;
  hkVector4 m_scratch0; hkVector4 m_scratch1, m_scratch2, m_scratch3;
  hkVector4& getCenterOfMassInWorld() { return m_scratch0; }
  hkMatrix3& getCoreFromWorldMatrix() { return reinterpret_cast<hkMatrix3&>(m_scratch1); }
  hkVector4& getSumLinearVel() { return m_scratch0; }
  hkVector4& getSumAngularVel() { return m_scratch1; }
  __forceinline void setFixed() {
    m_type = HK_KEYFRAMED_RIGID_BODY;
    m_matrixIsIdentity = true;
    m_invMasses.setZero4();
    m_linearVel.setZero4();
    m_angularVel.setZero4();
    getCenterOfMassInWorld().setZero4();
    getCoreFromWorldMatrix().setZero();
  }
};
struct hkBodyVelocity { hkVector4 m_linear, m_angular; __forceinline void setZero() { m_angular.setZero4(); m_linear.setZero4(); } };
struct hkEntity { char pad0[0x64]; unsigned int m_solverData; };
struct hkSolverStepInfo {
  void* m_solverInfo; int pad4[2];
  hkVelocityAccumulator* m_accumulators; hkVelocityAccumulator* m_accumulatorsEnd; hkVelocityAccumulator* m_accumulatorsCurrent;
  hkBodyVelocity* m_velocities;
};
extern "C" hkVelocityAccumulator* __cdecl Joints_UpdateTransformsByType(void* solverInfo, hkEntity* const* bodies, int numBodies, int motionOffset, hkVelocityAccumulator* accumulators);

// FUNCTION: 00ad3b60
void buildAccumulators(hkSolverStepInfo& info, hkEntity** bodies, unsigned int numBodies)
{
  if (numBodies == 0) return;
  if (info.m_accumulatorsCurrent == info.m_accumulators) {
    hkVelocityAccumulator* fixed = info.m_accumulatorsCurrent;
    fixed->setFixed();
    info.m_accumulatorsCurrent = fixed + 1;
    info.m_velocities->setZero();
  }
  {
    for (unsigned int i = 0; i < numBodies; i++) {
      bodies[i]->m_solverData = (i * sizeof(hkVelocityAccumulator) - (int)info.m_accumulators) + (int)info.m_accumulatorsCurrent;
    }
  }
  hkVelocityAccumulator* acc = info.m_accumulatorsCurrent;
  hkBodyVelocity* vel = &info.m_velocities[bodies[0]->m_solverData / sizeof(hkVelocityAccumulator)];
  info.m_accumulatorsCurrent = Joints_UpdateTransformsByType(info.m_solverInfo, bodies, numBodies, 0xa0, acc);
  for (unsigned int j = 0; j < numBodies; j++) {
    vel->m_linear = acc->getSumLinearVel();
    vel->m_angular = acc->getSumAngularVel();
    acc->getSumLinearVel().setZero4();
    acc->getSumAngularVel().setZero4();
    acc++;
    vel++;
  }
  info.m_accumulatorsCurrent->m_type = hkVelocityAccumulator::HK_END;
}
