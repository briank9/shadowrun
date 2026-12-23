// STATUS: PARTIAL
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] For every body woken by a time-of-impact event, moves it to the event time, re-collides it and collects the neighbouring bodies and constraints that must be solved with it.
// NOTE: no-code knobs: address use "if (0) ExtUse(&firstEntity)" and unused J_ helper. Left over: order of the two stores of firstConstraint/firstEntity and the cmp before the second loop. Function and type names without an address note are descriptive guesses.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
typedef float hkReal;
void hkArrayUtil_reserveMore(void* arr, int sizeElem);  // 0xa4dc60
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff };
  __forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline int getSize() const { return m_size; }
  __forceinline T* begin() { return m_data; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline void pushBack(const T& t) {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
    m_data[m_size] = t;
    m_size += 1;
  }
};
struct __declspec(align(16)) hkVector4 { hkReal x, y, z, w; };
struct hkTransform { hkVector4 m_col[4]; };
struct hkSweptTransform { hkVector4 m_centerOfMass0, m_centerOfMass1, m_rotation0, m_rotation1, m_centerOfMassLocal; };
struct hkMotionState { hkTransform m_transform; hkSweptTransform m_sweptTransform; };
struct hkpEntity;
struct hkpConstraintInstance {
  char pad_0[0x1c];
  unsigned char m_priority;                            // +0x1c
  char pad_1d[0xb];
  struct hkConstraintInternal* m_internal;             // +0x28
};
struct hkConstraintInternal {
  hkpConstraintInstance* m_constraint;                 // +0
  hkpEntity* m_entities[2];                            // +4
  char pad_c[0x24];
  __forceinline hkpEntity* getOtherEntity(const hkpEntity* e) { return (hkpEntity*)((unsigned)m_entities[0] ^ (unsigned)m_entities[1] ^ (unsigned)e); }
};
struct hkpEntity {
  char pad_0[0x68];
  unsigned short m_index;                              // +0x68
  char pad_6a[2];
  hkConstraintInternal* m_constraintsMaster;           // +0x6c
  unsigned short m_numConstraintsMaster;               // +0x70
  char pad_72[2];
  hkArray<hkpConstraintInstance*> m_constraintsSlave;  // +0x74
  char pad_80[0x28];
  char m_motionType;                                   // +0xa8
  char pad_a9[7];
  hkMotionState m_motionState;                         // +0xb0
  __forceinline bool isFixed() const { return m_motionType == 7; }
  __forceinline hkMotionState* getMotionState() { return &m_motionState; }
};
typedef hkArray<hkpEntity*> EntityArray;
typedef hkArray<hkpConstraintInstance*> ConstraintArray;
struct hkpProcessCollisionInput;
typedef hkArray<unsigned char> StateArray;
void hkSweptTransform_transformAt(const hkSweptTransform& swept, hkReal time, hkTransform& out);              // 0xb3f820
void Toi_RecollideEntity(hkpEntity* e, int minPriority, hkpProcessCollisionInput* in, hkReal t, StateArray& states);   // 0xb1a360
void hkSort_Constraints(hkpConstraintInstance** p, int d, int h, void* less);                                 // 0xb1d9f0
void hkSort_Entities(hkpEntity** p, int d, int h, void* less);                                                // 0xb1dae0
extern char ConstraintLess;                            // 0xb19430
extern char EntityLess;                                // 0xb19410
__forceinline void backstep(hkpEntity* e, hkReal time, StateArray& states)
{
  if (states[e->m_index] == 0) {
    unsigned char& s = states[e->m_index];
    s = 1;
    hkMotionState* ms = e->getMotionState();
    hkSweptTransform_transformAt(ms->m_sweptTransform, time, ms->m_transform);
  }
}
__forceinline void addNeighbour(hkpEntity* e, hkConstraintInternal* c, int minPriority, hkReal time, StateArray& states, EntityArray& newEntities, ConstraintArray& newConstraints)
{
  if (minPriority <= c->m_constraint->m_priority) {
    hkpEntity* other = c->getOtherEntity(e);
    if (other->isFixed()) {
      newConstraints.pushBack(c->m_constraint);
    } else if (states[other->m_index] != 8) {
      newConstraints.pushBack(c->m_constraint);
      if (states[other->m_index] < 2) {
        newEntities.pushBack(other);
        backstep(other, time, states);
        states[other->m_index] = 2;
      }
    }
  }
}
void ExtUse(void*);
// FUNCTION: 00b1a8d0
void Toi_Expand(hkpProcessCollisionInput* in, int minPriority, hkReal time, EntityArray& activated, StateArray& states, EntityArray& newEntities, ConstraintArray& newConstraints)
{
  for (int i = 0; i < activated.getSize(); i++) {
    hkpEntity* e = activated[i];
    backstep(e, time, states);
    states[e->m_index] = 8;
    Toi_RecollideEntity(e, minPriority, in, time, states);
    for (int j = 0; j < e->m_numConstraintsMaster; j++)
      addNeighbour(e, &e->m_constraintsMaster[j], minPriority, time, states, newEntities, newConstraints);
    int firstConstraint = newConstraints.getSize();
    int firstEntity = newEntities.getSize();
    if (0) ExtUse(&firstEntity);
    for (int j = 0; j < e->m_constraintsSlave.getSize(); j++)
      addNeighbour(e, e->m_constraintsSlave[j]->m_internal, minPriority, time, states, newEntities, newConstraints);
    if (newConstraints.getSize() - firstConstraint > 1)
      hkSort_Constraints(&newConstraints[firstConstraint], 0, newConstraints.getSize() - firstConstraint - 1, &ConstraintLess);
    if (newEntities.getSize() - firstEntity > 1)
      hkSort_Entities(&newEntities[firstEntity], 0, newEntities.getSize() - firstEntity - 1, &EntityLess);
  }
}
