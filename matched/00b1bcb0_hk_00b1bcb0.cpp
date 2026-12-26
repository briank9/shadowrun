// STATUS: MATCH, no filler. The real bodies of Toi_ApplyActivated (00b1a510) and hkArray::insertAt (00b1dc30) are needed here: the compiler must see which registers and memory they change.
// DOES: [Physics] Resolves one time-of-impact event: applies the collision response, re-solves the bodies it wakes up, and spreads to their neighbours until the constraints hold or the resources run out.
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NOTE: Function and type names without an address note are descriptive guesses.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  char pad_4[0x1c];
  char* m_stackCurrent;                                // +0x20
  char pad_24[4];
  char* m_stackBase;                                   // +0x28
  char* m_stackEnd;                                    // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
  void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stackCurrent;
    char* next = current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  void deallocateStack(void* p) {
    m_stackCurrent = (char*)p;
    if (p == m_stackBase) onStackUnderflow(p);
  }
};
template <typename T> __forceinline T* hkAllocateStack(int n) {
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
void hkArrayUtil_reserve(void* arr, int numElem, int sizeElem);  // 0xa4dbe0
void hkArrayUtil_reserveMore(void* arr, int sizeElem);           // 0xa4dc60
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  __forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline hkArray(T* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
  __forceinline int getSize() const { return m_size; }
  __forceinline T* begin() { return m_data; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline void clear() { m_size = 0; }
  __forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size += 1; }
  __forceinline void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
  __forceinline void reserve(int n) {
    int cap = getCapacity();
    if (cap < n) { int cap2 = 2 * cap; int newSize = (n < cap2) ? cap2 : n; hkArrayUtil_reserve(this, newSize, sizeof(T)); }
  }
  __forceinline void pushBack(const T& t) {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
    m_data[m_size] = t;
    m_size++;
  }
  void insertAt(int idx, const T* p, int numInsert);   // 0xb1dc30
};
template <typename T> void hkArray<T>::insertAt(int idx, const T* p, int numInsert) {
  int newSize = m_size + numInsert;
  int numToMove = m_size - idx;
  int cap = getCapacity();
  if (cap < newSize) {
    int next = cap * 2;
    hkArrayUtil_reserve(this, (newSize < next) ? next : newSize, sizeof(T));
  }
  T* src = m_data + idx;
  T* dst = m_data + idx + numInsert;
  for (int i = numToMove - 1; i >= 0; --i) dst[i] = src[i];
  T* insDst = m_data + idx;
  for (int i = numInsert - 1; i >= 0; --i) insDst[i] = p[i];
  m_size = newSize;
}
template <typename T, int N> struct hkInplaceArray : public hkArray<T> {
  T m_storage[N];
  __forceinline hkInplaceArray() : hkArray<T>(m_storage, 0, N) {}
  __forceinline ~hkInplaceArray() {}
};
template <typename T> struct hkLocalArray : public hkArray<T> {
  T* m_localMemory;
  __forceinline hkLocalArray(int capacity) {
    this->m_data = hkAllocateStack<T>(capacity);
    this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
    m_localMemory = this->m_data;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
};

typedef float hkReal;
struct hkBool { char m_bool; __forceinline operator bool() const { return m_bool != 0; } hkBool(bool b); };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void _setRotatedDir(const struct hkRotation& r, const hkVector4& v);
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void mul4(hkReal r) { x *= r; y *= r; z *= r; w *= r; }
  __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
};
struct hkQuaternion { hkVector4 m_vec; };
struct hkRotation {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
  void set(const hkQuaternion& q);                     // 0xb42520
};
__forceinline void hkVector4::_setRotatedDir(const hkRotation& r, const hkVector4& v)
{
  hkReal v0 = v(0);
  hkReal v1 = v(1);
  hkReal v2 = v(2);
  x = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
  y = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
  z = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
  w = 0;
}
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; };
struct hkSweptTransform { hkVector4 m_centerOfMass0, m_centerOfMass1; hkQuaternion m_rotation0, m_rotation1; hkVector4 m_centerOfMassLocal; };
struct hkMotionState { hkTransform m_transform; hkSweptTransform m_sweptTransform; };

struct hkpEntity;
struct hkpSimulationIsland {
  char pad_0[0x4c];
  hkpEntity** m_entities;                              // +0x4c
  int m_numEntities;                                   // +0x50
};
struct hkpEntity {
  char pad_0[0x64];
  int m_solverData;                                    // +0x64, byte offset of its accumulator
  unsigned short m_index;                              // +0x68
  char pad_6a[0x90 - 0x6a];
  hkpSimulationIsland* m_simulationIsland;             // +0x90
  char pad_94[0xa8 - 0x94];
  char m_motionType;                                   // +0xa8
  char pad_a9[7];
  hkMotionState m_motionState;                         // +0xb0
  hkVector4 m_deltaAngle;                              // +0x140
  __forceinline bool isFixed() const { return m_motionType == 7; }
  __forceinline hkMotionState* getMotionState() { return &m_motionState; }
};
struct hkpProcessCollisionInput;
struct hkpWorld {
  char pad_0[0x68];
  hkpProcessCollisionInput* m_collisionInput;          // +0x68
  char pad_6c[0xdc - 0x6c];
  hkReal m_toiCollisionResponseRotateNormal;           // +0xdc
};
struct hkpToiEvent;
typedef hkArray<hkpEntity*> EntityArray;
struct hkpContactMgr {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
  virtual void toiCollisionResponse(hkpToiEvent& event, hkReal rotateNormal, EntityArray& activated);   // +0x40
};
struct hkpToiEvent {
  hkReal m_time;
  hkpEntity* m_entities[2];                            // +4
  char pad_c[0xc];
  hkpContactMgr* m_contactMgr;                         // +0x18
};
struct hkpToiResources {
  int m_minPriorityToProcess;                          // +0
  int m_maxNumEntities;                                // +4
  int m_maxNumActiveEntities;                          // +8
  int m_maxNumConstraints;                             // +c
  int m_numForwardIterations;                          // +10
  int m_numBackwardIterations;                         // +14
};
struct ConstraintInternal { void* m_constraint; hkpEntity* m_entities[2]; };
struct ConstraintInstance {
  char pad_0[0x1c];
  unsigned char m_priority;                            // +0x1c
  char pad_1d[0xb];
  ConstraintInternal* m_internal;                      // +0x28
};
struct ConstraintInfo { ConstraintInstance* m_constraint; const void* m_schema; hkReal m_allowedPenetration; };
struct VelocityAccumulator { int m_0[4]; hkVector4 m_linearVel; hkVector4 m_angularVel; };
struct SolverInfo { int m_0[2]; hkReal m_scale; };
struct Violated { void* m_a; void* m_b; void* m_c; };
struct SolverState {
  SolverInfo* m_solverInfo;                            // +0
  void* m_stepInfo;                                    // +4
  int m_8;
  char* m_accumulators;                                // +c
  char pad_10[0x20];
  void* m_jacobians;                                   // +30
  int m_34;
  void* m_jacobiansEnd;                                // +38
  int m_3c;
  void* m_elemTemp;                                    // +40
};
struct StateArray { unsigned char* m_data; __forceinline unsigned char& operator[](int i) { return m_data[i]; } };
struct hkpToiResourceMgr {
  virtual void v00(); virtual void v04(); virtual void v08();
  virtual int cannotSolve(hkArray<Violated>& violated);   // +0xc
  virtual int resourcesDepleted();                        // +0x10
};
void hkSweptTransform_transformAt(const hkSweptTransform& swept, hkReal time, hkTransform& out);              // 0xb3f820
void fn_bf33b0();
void Toi_AddAccumulators(SolverState* s, hkpEntity** bodies, int n);                                          // 0xad3b60
void Toi_Expand(hkpProcessCollisionInput* in, int minPriority, hkReal time, EntityArray& activated, StateArray& states, EntityArray& newEntities, hkArray<void*>& newConstraints);  // 0xb1a8d0
hkBool Toi_AccumulatorsFit(SolverState* s, hkpEntity** bodies, int n);                                        // 0xad39c0
hkBool Toi_JacobiansFit(SolverState* s, void** cons, int n);                                                  // 0xad3ec0
void Toi_BuildJacobians(SolverState* s, void** cons, int n, hkArray<ConstraintInfo>& out);                    // 0xad4020
void Toi_PartitionFixed(hkArray<ConstraintInfo>& cons, int& num, int numNew);                                 // 0xb19860
void Toi_PartitionActive(hkArray<ConstraintInfo>& cons, int& num, StateArray& states);                        // 0xb19920
void Toi_Solve(SolverState* s, int newBatch);                                                                 // 0xad39f0
void Toi_ReadBack(SolverState* s, EntityArray& bodies);                                                       // 0xb199e0
hkBool Toi_AreConstraintsSatisfied(SolverState* s, hkArray<ConstraintInfo>& cons, hkpProcessCollisionInput* in, hkArray<Violated>* violated);  // 0xb1ae20
void hkSolveJacobians(void* info, void* jac, void* accum, void* temp);                                        // 0xbf6bb0
void Toi_BackstepIsland(hkReal time, hkpSimulationIsland* island, StateArray& states, EntityArray& out);      // 0xb1ac40
void hkpEntity_ResetWarmStart(hkpEntity* e, hkpProcessCollisionInput* in);                                    // 0xad1c80
void hkSweptTransform_backStep(hkReal time, hkMotionState& ms);                                               // 0xb40240
void Toi_Integrate(void* stepInfo, void* solverInfo, void* accum, hkpEntity** bodies, int n);                 // 0xad3f60
void Toi_UpdateTransforms(hkpSimulationIsland* island, StateArray& states);                                   // 0xb1ad20

__forceinline void calcTransAtT1(const hkSweptTransform& swept, hkTransform& t)
{
  t.m_rotation.set(swept.m_rotation1);
  hkVector4 centerShift; centerShift._setRotatedDir(t.m_rotation, swept.m_centerOfMassLocal);
  t.m_translation.setSub4(swept.m_centerOfMass1, centerShift);
}

int hkExportViolations(const void* stepInfo, const void* schema, void* accumulators, int maxResults, hkReal* results);   // 0xc1cf20
int Toi_FindViolated(hkReal scale, const ConstraintInfo& info, const hkReal* results, int num, const hkpProcessCollisionInput& in);   // 0xb19700
template <typename T> __forceinline void swapEntries(T& a, T& b) { T t = a; a = b; b = t; }

// 00b1a510: collects the constraints violated by the current motion and the entities they activate
void Toi_ApplyActivated(SolverState* s, hkpProcessCollisionInput* in, hkArray<ConstraintInfo>& cons, int& start, int minPriority, StateArray& states, EntityArray& bodies, EntityArray& activated)
{
  hkVector4* saved = hkAllocateStack<hkVector4>(bodies.getSize() * 2);
  {
    hkVector4* v = saved;
    for (int i = 0; i < bodies.getSize(); i++) {
      const hkpEntity* e = bodies[i];
      VelocityAccumulator& acc = *(VelocityAccumulator*)(s->m_accumulators + e->m_solverData);
      const hkSweptTransform& swept = e->m_motionState.m_sweptTransform;
      *v++ = acc.m_linearVel;
      *v++ = acc.m_angularVel;
      acc.m_linearVel.setSub4(swept.m_centerOfMass1, swept.m_centerOfMass0);
      acc.m_linearVel.mul4(swept.m_centerOfMass1.w);
      acc.m_angularVel.setMul4(swept.m_centerOfMass1.w, e->m_deltaAngle);
    }
  }
  for (int i = start; i < cons.getSize(); i++) {
    ConstraintInfo& info = cons[i];
    if (minPriority > info.m_constraint->m_priority) continue;
    hkpEntity** ents = info.m_constraint->m_internal->m_entities;
    hkpEntity* other = ents[states[ents[0]->m_index] == 8];
    if (states[other->m_index] == 4) {
      swapEntries(cons[start++], cons[i]);
    } else {
      hkReal results[256];
      int num = hkExportViolations(s->m_stepInfo, info.m_schema, s->m_accumulators, 256, results);
      if (Toi_FindViolated(s->m_solverInfo->m_scale, info, results, num, *in) != -1) {
        states[other->m_index] = 4;
        activated.pushBack(other);
        swapEntries(cons[start++], cons[i]);
      }
    }
  }
  {
    hkVector4* v = saved;
    for (int i = 0; i < bodies.getSize(); i++) {
      VelocityAccumulator& acc = *(VelocityAccumulator*)(s->m_accumulators + bodies[i]->m_solverData);
      acc.m_linearVel = *v++;
      acc.m_angularVel = *v++;
    }
  }
  hkDeallocateStack(saved);
}

// FUNCTION: 00b1bcb0
int __cdecl hk_00b1bcb0(hkpToiResources& info, SolverState* s, hkpToiEvent& event, hkpToiResourceMgr& mgr, hkpWorld* world, EntityArray& out, StateArray& states)
{
  hkInplaceArray<ConstraintInfo, 64> constraints;
  hkpEntity* e0 = event.m_entities[0];
  int numSolved;
  hkpSimulationIsland* island; if (!e0->isFixed()) { numSolved = 0; island = event.m_entities[0]->m_simulationIsland; } else { numSolved = 0; island = event.m_entities[1]->m_simulationIsland; }
  const int numBodies = island->m_numEntities;
  hkLocalArray<hkpEntity*> bodies(numBodies);
  if (!event.m_entities[0]->isFixed()) {
    bodies.pushBackUnchecked(event.m_entities[0]);
    hkMotionState* ms = event.m_entities[0]->getMotionState();
    hkSweptTransform_transformAt(ms->m_sweptTransform, event.m_time, ms->m_transform);
    states[event.m_entities[0]->m_index] = 2;
  }
  if (!event.m_entities[1]->isFixed()) {
    bodies.pushBackUnchecked(event.m_entities[1]);
    hkMotionState* ms = event.m_entities[1]->getMotionState();
    hkSweptTransform_transformAt(ms->m_sweptTransform, event.m_time, ms->m_transform);
    states[event.m_entities[1]->m_index] = 2;
  }
  hkInplaceArray<hkpEntity*, 64> activated;
  hkpContactMgr* contactMgr = event.m_contactMgr;
  contactMgr->toiCollisionResponse(event, world->m_toiCollisionResponseRotateNormal, activated);
  if (activated.getSize() == 0) {
    if (!event.m_entities[0]->isFixed()) {
      hkMotionState* ms = event.m_entities[0]->getMotionState();
      calcTransAtT1(ms->m_sweptTransform, ms->m_transform);
    }
    if (!event.m_entities[1]->isFixed()) {
      hkMotionState* ms = event.m_entities[1]->getMotionState();
      calcTransAtT1(ms->m_sweptTransform, ms->m_transform);
    }
    return 1;
  }
  {
  hkpEntity* act[2];
  act[0] = activated[0];
  act[1] = activated.getSize() > 1 ? activated[1] : 0;
  fn_bf33b0();
  Toi_AddAccumulators(s, bodies.begin(), bodies.getSize());
  bool first = true;
  hkInplaceArray<hkpEntity*, 64> newEntities;
  hkInplaceArray<void*, 64> newConstraints;
  for (int it = info.m_numForwardIterations; it > 0; --it) {
    do {
      newConstraints.clear();
      newEntities.clear();
      int start = numSolved;
      if (!first) {
        if (start >= constraints.getSize()) break;
        activated.clear();
        Toi_ApplyActivated(s, world->m_collisionInput, constraints, start, info.m_minPriorityToProcess, states, bodies, activated);
        if (activated.getSize() == 0) break;
      }
      Toi_Expand(world->m_collisionInput, info.m_minPriorityToProcess, event.m_time, activated, states, newEntities, newConstraints);
      first = false;
      if (Toi_AccumulatorsFit(s, newEntities.begin(), newEntities.getSize())
       && Toi_JacobiansFit(s, newConstraints.begin(), newConstraints.getSize())
       && info.m_maxNumConstraints >= newConstraints.getSize() + constraints.getSize()
       && info.m_maxNumEntities >= out.getSize() + newEntities.getSize() + bodies.getSize()
       && info.m_maxNumActiveEntities >= out.getSize() + activated.getSize()) {
        Toi_AddAccumulators(s, newEntities.begin(), newEntities.getSize());
        Toi_BuildJacobians(s, newConstraints.begin(), newConstraints.getSize(), constraints);
        numSolved = start;
        for (int i = 0; i < bodies.getSize(); i++) {
          if (states[bodies[i]->m_index] == 8) {
            bodies.removeAt(i);
            i--;
          }
        }
        out.insertAt(out.getSize(), activated.begin(), activated.getSize());
        bodies.reserve(bodies.getSize() + newEntities.getSize());
        for (int i = 0; i < newEntities.getSize(); i++) {
          hkpEntity* e = newEntities[i];
          if (e->m_motionType != 6) bodies.pushBackUnchecked(e);
        }
        Toi_PartitionFixed(constraints, numSolved, newConstraints.getSize());
        Toi_PartitionActive(constraints, numSolved, states);
        Toi_Solve(s, 1);
      } else {
        for (int i = 0; i < activated.getSize(); i++) states[activated[i]->m_index] = 2;
        for (int i = 0; i < newEntities.getSize(); i++) states[newEntities[i]->m_index] = 1;
        if (mgr.resourcesDepleted() == 2) {
          Toi_BackstepIsland(event.m_time, island, states, out);
          for (int i = 0; i < out.getSize(); i++) hkpEntity_ResetWarmStart(out[i], world->m_collisionInput);
          out.clear();
          return 0;
        }
        goto stop;
      }
    } while (newConstraints.getSize() != 0 || newEntities.getSize() != 0);
    stop:
    Toi_Solve(s, 0);
  }
  if (s->m_jacobians != s->m_jacobiansEnd) {
    Toi_ReadBack(s, bodies);
    hkBool ok0 = Toi_AreConstraintsSatisfied(s, constraints, world->m_collisionInput, 0);
    char ok = ok0.m_bool;
    if (!ok) {
      int k = info.m_numBackwardIterations;
      while (!ok && --k >= 0) {
        hkSolveJacobians(s->m_stepInfo, s->m_jacobians, s->m_accumulators, s->m_elemTemp);
        Toi_ReadBack(s, bodies);
        ok = Toi_AreConstraintsSatisfied(s, constraints, world->m_collisionInput, 0).m_bool;
      }
      if (!ok) {
        hkInplaceArray<Violated, 32> violated;
        Toi_AreConstraintsSatisfied(s, constraints, world->m_collisionInput, &violated);
        if (mgr.cannotSolve(violated) == 2) {
          Toi_BackstepIsland(event.m_time, island, states, out);
          for (int i = 0; i < out.getSize(); i++) hkpEntity_ResetWarmStart(out[i], world->m_collisionInput);
          out.clear();
          return 0;
        }
      }
    }
  }
  if (out.getSize() == 0) {
    out.insertAt(0, &act[0], 1);
    states[out[0]->m_index] = 8;
    if (act[1]) {
      out.insertAt(1, &act[1], 1);
      states[out[1]->m_index] = 8;
    }
  }
  for (int i = 0; i < out.getSize(); i++) hkSweptTransform_backStep(event.m_time, *out[i]->getMotionState());
  Toi_Integrate(s->m_stepInfo, s->m_solverInfo, s->m_accumulators, out.begin(), out.getSize());
  Toi_UpdateTransforms(island, states);
  for (int i = 0; i < out.getSize(); i++) hkpEntity_ResetWarmStart(out[i], world->m_collisionInput);
  }
  return 0;
}
