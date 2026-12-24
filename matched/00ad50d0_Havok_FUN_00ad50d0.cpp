// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Builds the solver jacobians for all constraints of the given islands, leaving high priority constraints until the end.
// NOTE: Havok constraint solver setup; names are ours.
// FUNCTION: 00ad50d0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_hkThreadMemoryTls; // 0x195b754
typedef float hkReal;
class hkBool { public: __forceinline hkBool() {} __forceinline hkBool(bool b) { m_bool = (char)b; } char m_bool; };
struct hkThreadMemory { void deallocateChunk(void* p, int nbytes, int cl); static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); } }; // 00a49ce0
struct hkArrayUtil { static void __cdecl _reserveMore(void* array, int sizeElem); }; // 00a4dc60
template<class T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  __forceinline hkArray(T* p, int size, int capacity) : m_data(p), m_size(size), m_capacityAndFlags(capacity | DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() { if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15); }
  __forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline int getSize() const { return m_size; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline void pushBack(const T& e) { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); m_data[m_size] = e; m_size++; }
};
template<class T, unsigned N> struct hkInplaceArray : hkArray<T> { T m_storage[N]; __forceinline hkInplaceArray() : hkArray<T>(m_storage, 0, N) {} };
struct hkpVelocityAccumulator { char data[0x80]; };
struct hkTransform { hkReal m[16]; };
struct hkpMotion { char data[0x10]; };
struct hkpEntity { char pad_0[0x18]; const hkTransform* m_transform; char pad_1c[0x48]; unsigned m_solverData; char pad_68[0x48]; hkpMotion m_motion; };
struct hkpConstraintAtom { unsigned short m_type; };
struct hkpConstraintQueryIn;
struct hkpConstraintData { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
  virtual void buildJacobianCallback(const hkpConstraintQueryIn& in); char pad_4[0x24]; void* m_callbackArg; };
struct hkpConstraintInstance { char pad_0[0xc]; hkpConstraintData* m_data; int pad_10; hkpEntity* m_entities[2]; };
struct hkpConstraintInternal { hkpConstraintInstance* m_constraint; hkpEntity* m_entities[2]; hkpConstraintAtom* m_atoms; unsigned short m_atomsSize; unsigned char m_callbackRequest; unsigned char m_priority; int pad_14[2]; void* m_runtime; int pad_20[4]; };
struct hkpSimulationIsland { char pad_0[0x6c]; hkpConstraintInternal* m_constraints; unsigned short m_numConstraints; __forceinline hkpConstraintInternal* getConstraints() const { return m_constraints; } __forceinline hkpConstraintInternal* end() const { return m_constraints + m_numConstraints; } };
struct hkpConstraintQueryIn { char pad_0[0x30]; hkpVelocityAccumulator* m_bodyA; hkpVelocityAccumulator* m_bodyB; const void* m_transformA; const void* m_transformB; char pad_40[8]; hkpConstraintInstance* m_constraintInstance; void* m_constraintRuntime; unsigned m_accumulatorAIndex; unsigned m_accumulatorBIndex; void* m_constraintRuntimeInMainMemory; };
struct hkpJacobianElement { union { hkReal m_value; unsigned char m_type; }; int m_offset; };
void hkpBeginCallback(hkpConstraintData* data, hkpConstraintQueryIn& in, void* arg); // 00ade4b0
void hkpBuildContactJacobian(const hkpConstraintAtom* atoms, hkpConstraintQueryIn& in, hkBool writeHeader, hkpJacobianElement** jac); // 00bf06c0
void hkpBuildJacobianFromAtoms(const hkpConstraintAtom* atoms, int size, hkpConstraintQueryIn& in, hkpJacobianElement** jac); // 00be6010
__forceinline void hkSolverBuildJacobianFromAtoms(const hkpConstraintAtom* atoms, unsigned short size, hkpConstraintQueryIn& in, hkpJacobianElement*& jac)
{
  if (atoms->m_type == 22) { hkBool h = true; hkpBuildContactJacobian(atoms, in, h, &jac); } else hkpBuildJacobianFromAtoms(atoms, (unsigned short)size, in, &jac);
}
__forceinline void buildOne(hkpConstraintQueryIn& in, hkpConstraintInternal* ci, char* base, hkpJacobianElement*& jac, hkpJacobianElement*& limit, hkpJacobianElement* next)
{
  if (jac >= limit) { hkpJacobianElement* j = jac; j->m_value += 1.1920928955078125e-07; j->m_type = 2; j->m_offset = (int)((char*)next - (char*)j); limit = (hkpJacobianElement*)-1; jac = next; }
  hkpEntity* a = ci->m_entities[0]; hkpEntity* b = ci->m_entities[1];
  in.m_bodyA = (hkpVelocityAccumulator*)(base + a->m_solverData); in.m_bodyB = (hkpVelocityAccumulator*)(base + b->m_solverData);
  in.m_transformA = &a->m_motion; in.m_transformB = &b->m_motion;
  in.m_constraintInstance = ci->m_constraint; in.m_constraintRuntime = ci->m_runtime;
  in.m_accumulatorAIndex = (unsigned short)(a->m_solverData >> 7); in.m_accumulatorBIndex = (unsigned short)(b->m_solverData >> 7);
  in.m_constraintRuntimeInMainMemory = in.m_constraintRuntime;
  hkSolverBuildJacobianFromAtoms(ci->m_atoms, ci->m_atomsSize, in, jac);
}
void hkpBuildJacobians(hkpConstraintQueryIn& in, hkpSimulationIsland** islands, int numIslands, char* base, hkpJacobianElement* jacIn, hkpJacobianElement* limit, hkpJacobianElement* next)
{
  hkpJacobianElement* jac = jacIn;
  hkpSimulationIsland** is = islands;
  hkpSimulationIsland** islandEnd = islands + numIslands;
  hkInplaceArray<hkpConstraintInternal*, 256> deferred;
  for (; is < islandEnd; is++)
  {
    hkpConstraintInternal* ci = (*is)->getConstraints();
    hkpConstraintInternal* end = (*is)->end();
    for (; ci < end; ci++)
    {
      if (ci->m_callbackRequest & 5)
      {
        in.m_constraintInstance = ci->m_constraint;
        in.m_constraintRuntime = ci->m_runtime;
        hkpEntity* a = ci->m_constraint->m_entities[0]; hkpEntity* b = ci->m_constraint->m_entities[1]; in.m_bodyA = (hkpVelocityAccumulator*)(base + a->m_solverData); in.m_bodyB = (hkpVelocityAccumulator*)(base + b->m_solverData); in.m_transformA = a->m_transform; in.m_transformB = b->m_transform;
        if (ci->m_callbackRequest & 1) { hkpConstraintData* d = ci->m_constraint->m_data; hkpBeginCallback(d, in, d->m_callbackArg); }
        if (ci->m_callbackRequest & 4) ci->m_constraint->m_data->buildJacobianCallback(in);
      }
      if (ci->m_priority >= 3) { deferred.pushBack(ci); continue; }
      buildOne(in, ci, base, jac, limit, next);
    }
  }
  for (int i = 0; i < deferred.getSize(); i++) buildOne(in, deferred[i], base, jac, limit, next);

  *(int*)jac = 0;
}
