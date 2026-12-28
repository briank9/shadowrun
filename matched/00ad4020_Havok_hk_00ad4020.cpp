// STATUS: MATCH
// NAME: Havok::hk_00ad4020
// DOES: [Physics] Prepares a list of extra constraints for the solver in the middle of a physics step: loads the current velocities of both bodies, notes where each constraint's data starts, builds that data and clears the velocities again.
// Havok hkConstraintSolverSetup: sub-solve for time of impact constraints
// FLAGS: /O2 /Gy
typedef float hkReal;
struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setZero4() { x = y = z = w = 0; }
};
struct hkArrayUtil { static void __cdecl _reserveMore(void* array, int sizeElem); };                                      // 00a4dc60
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff };
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline T& expandOne() { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); T* b = m_data + m_size; m_size++; return *b; }
};
struct hkBool { bool m_bool; __forceinline hkBool(bool b) : m_bool(b) {} };
struct hkVelocityAccumulator {
  hkVector4 m_0; hkVector4 m_linearVel, m_angularVel, m_invMasses; hkVector4 m_scratch0, m_scratch1, m_scratch2, m_scratch3;
  __forceinline hkVector4& getSumLinearVel() { return m_scratch0; }
  __forceinline hkVector4& getSumAngularVel() { return m_scratch1; }
};
struct hkBodyVelocity { hkVector4 m_linear, m_angular; };
struct hkMotion { char pad[0x130]; };
struct hkEntity { char pad0[0x30]; hkReal m_allowedPenetrationDepth; char pad34[0x30]; unsigned int m_solverData; char pad68[0x48]; hkMotion m_motion; };
struct hkConstraintAtom { unsigned short m_type; };
struct hkConstraintInstance;
struct hkConstraintInternal {
  hkConstraintInstance* m_constraint; hkEntity* m_entities[2]; hkConstraintAtom* m_atoms; unsigned short m_atomsSize;
  unsigned char m_callbackRequest, m_priority; unsigned short m_sizeOfSchemas, m_16; unsigned short m_numSolverResults, m_1a; void* m_runtime;
  __forceinline hkConstraintAtom* getAtoms() const { return m_atoms; }
  __forceinline unsigned short getAtomsSize() const { return m_atomsSize; }
};
struct hkConstraintQueryIn;
struct hkConstraintData {
  virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8();
  virtual void buildJacobianCallback(const hkConstraintQueryIn& in);
  int pad4[9]; hkConstraintAtom* m_atom;                               // 0x28
};
struct hkConstraintInstance { int pad0[3]; hkConstraintData* m_data; int pad10; hkEntity* m_entities[2]; unsigned char m_priority; char pad1d[0xb]; hkConstraintInternal* m_internal; };
struct hkConstraintQueryIn {
  char pad0[0x30]; hkVelocityAccumulator* m_bodyA; hkVelocityAccumulator* m_bodyB; const hkMotion* m_transformA; const hkMotion* m_transformB; int pad40[2];
  hkConstraintInstance* m_constraintInstance; void* m_constraintRuntime; unsigned int m_accumulatorAIndex, m_accumulatorBIndex; void* m_constraintRuntimeInMainMemory;
};
struct hkJacobianElement { int m_header; };
struct hkConstraintQueryOut { hkJacobianElement* m_jacobianSchemas; };
struct hkSchemaBuffer { hkJacobianElement* m_current; int pad4[3]; };
struct hkSolverStepTemp {
  int pad0[2]; hkConstraintQueryIn* m_constraintQueryIn;
  hkVelocityAccumulator* m_accumulators; int pad10[2]; hkBodyVelocity* m_velocities; int pad1c[3];
  hkSchemaBuffer m_jacobians[2];                                       // 0x28
  hkReal* m_solverResults;                                              // 0x48 (bytes)
};
struct hkConstraintSchemaInfo { hkConstraintInstance* m_constraint; hkJacobianElement* m_schema; hkReal m_allowedPenetrationDepth; };
void fireContactCallbacks(hkConstraintData* data, const hkConstraintQueryIn& in, hkConstraintAtom* atom);                                // 00ade4b0
void buildSimpleContactJacobian(hkConstraintAtom* atoms, const hkConstraintQueryIn& in, hkBool writeHeader, hkConstraintQueryOut& out);  // 00bf06c0
void buildJacobian(hkConstraintAtom* atoms, int sizeOfAtoms, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);                  // 00be6010
static __forceinline hkReal min2(hkReal a, hkReal b) { return a < b ? a : b; }
static __forceinline unsigned short offsetToIndex(unsigned int offset) { return (unsigned short)(offset / sizeof(hkVelocityAccumulator)); }

// FUNCTION: 00ad4020
void buildJacobiansForSubSolve(hkSolverStepTemp& info, hkConstraintInstance** constraints, int numConstraints, hkArray<hkConstraintSchemaInfo>& schemas)
{
  hkConstraintQueryIn& in = *info.m_constraintQueryIn;
  for (hkConstraintInstance **it = constraints, **end = constraints + numConstraints; it < end; it++) {
    hkConstraintInstance* constraint = *it;
    const int critical = constraint->m_priority == 4;
    hkEntity** entities = constraint->m_internal->m_entities;
    hkEntity* bodyA = entities[0];
    hkEntity* bodyB = entities[1];
    hkVelocityAccumulator* accA = (hkVelocityAccumulator*)((char*)info.m_accumulators + bodyA->m_solverData);
    hkVelocityAccumulator* accB = (hkVelocityAccumulator*)((char*)info.m_accumulators + bodyB->m_solverData);
    in.m_bodyA = accA;
    in.m_bodyB = accB;
    {
      const hkBodyVelocity& velA = info.m_velocities[entities[0]->m_solverData / sizeof(hkVelocityAccumulator)];
      const hkBodyVelocity& velB = info.m_velocities[entities[1]->m_solverData / sizeof(hkVelocityAccumulator)];
      accA->getSumLinearVel() = velA.m_linear;
      accA->getSumAngularVel() = velA.m_angular;
      accB->getSumLinearVel() = velB.m_linear;
      accB->getSumAngularVel() = velB.m_angular;
    }
    in.m_transformA = &bodyA->m_motion;
    in.m_transformB = &bodyB->m_motion;
    in.m_constraintInstance = constraint;
    in.m_constraintRuntime = constraint->m_internal->m_runtime;
    in.m_accumulatorAIndex = offsetToIndex(entities[0]->m_solverData);
    in.m_accumulatorBIndex = offsetToIndex(entities[1]->m_solverData);
    in.m_constraintRuntimeInMainMemory = constraint->m_internal->m_runtime;

    hkConstraintSchemaInfo& schema = schemas.expandOne();
    schema.m_constraint = constraint;
    hkJacobianElement*& current = info.m_jacobians[critical].m_current;
    schema.m_schema = current;
    schema.m_allowedPenetrationDepth = min2(entities[0]->m_allowedPenetrationDepth, entities[1]->m_allowedPenetrationDepth);

    hkConstraintQueryOut out; out.m_jacobianSchemas = current;
    if (constraint->m_internal->m_callbackRequest & 1)
      fireContactCallbacks(constraint->m_data, in, constraint->m_data->m_atom);
    if (constraint->m_internal->m_callbackRequest & 4)
      constraint->m_data->buildJacobianCallback(in);
    {
      const int sizeOfAtoms = constraint->m_internal->getAtomsSize();
      hkConstraintAtom* atoms = constraint->m_internal->getAtoms();
      if (atoms->m_type == 0x16) { hkBool writeHeader = true; buildSimpleContactJacobian(atoms, in, writeHeader, out); }
      else buildJacobian(atoms, sizeOfAtoms, in, out);
    }
    current = out.m_jacobianSchemas;
    info.m_solverResults += constraint->m_internal->m_numSolverResults;
    accA->getSumLinearVel().setZero4();
    accA->getSumAngularVel().setZero4();
    accB->getSumLinearVel().setZero4();
    accB->getSumAngularVel().setZero4();
  }
  info.m_jacobians[0].m_current->m_header = 0;
  info.m_jacobians[1].m_current->m_header = 0;
}
