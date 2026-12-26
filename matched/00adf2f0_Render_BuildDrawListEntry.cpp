// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Enters a constraint in the lists of its bodies, in an order given by priority and numbers, and adds its needs to the sizes of the island.
// NAME: hkWorldConstraintUtil_addConstraint
// Havok constraint insertion. Master entries are sorted by priority and entity IDs.
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) : m_bool(b) {}
  operator bool() const { return m_bool != 0; }
};

struct hkpConstraintInstance;
struct hkpEntity;
struct hkpWorld;
struct hkpConstraintAtom {
  hkUint16 m_type;
  char pad2[14];
  hkUint16 m_modifierAtomSize;
};
struct hkConstraintInfo {
  int m_maxSizeOfSchema;
  int m_sizeOfSchemas;
  int m_numSolverResults;
  int m_numSolverElemTemps;
};
struct ConstraintInfo : hkConstraintInfo {
  hkpConstraintAtom* m_atoms;
  int m_sizeOfAllAtoms;
};
struct RuntimeInfo {
  int m_sizeOfExternalRuntime;
  int m_numSolverResults;
};
struct hkpConstraintData {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void getRuntimeInfo(hkBool want, RuntimeInfo& out);
  virtual void v5();
  virtual void addInstance(hkpConstraintInstance*, void*, int size);
  virtual void v7();
  virtual hkBool needsCallback();
  virtual void v9();
  virtual void getConstraintInfo(ConstraintInfo& out);
};
struct hkpSimulationIsland {
  char pad0[0x1c];
  int m_numConstraints;
  void addConstraintToCriticalLockedIsland(hkpConstraintInstance*, const hkConstraintInfo&);
};
struct __declspec(align(16)) hkConstraintInternal {
  hkpConstraintInstance* m_constraint;
  hkpEntity* m_entities[2];
  hkpConstraintAtom* m_atoms;
  hkUint16 m_atomsSize;
  hkUint8 m_callbackRequest;
  hkUint8 m_priority;
  hkUint16 m_sizeOfSchemas;
  hkUint16 m_numSolverResults;
  hkUint16 m_numSolverElemTemps;
  hkUint8 m_whoIsMaster;
  hkBool m_isNormal;
  char* m_runtime;
  hkUint16 m_runtimeSize;
  hkUint16 m_slaveIndex;
};
struct hkpConstraintInstance {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual int getType();
  hkUint16 m_memSizeAndFlags;
  short m_referenceCount;
  hkpSimulationIsland* m_owner;
  hkpConstraintData* m_data;
  hkpConstraintAtom* m_constraintModifiers;
  hkpEntity* m_entities[2];
  hkUint8 m_priority;
  hkBool m_wantRuntime;
  char pad1e[10];
  hkConstraintInternal* m_internal;
  void addReference() {
    if (m_memSizeAndFlags) ++m_referenceCount;
  }
};
struct hkArrayUtil {
  static void _reserve(void*, int, int);
  static void _reserveMore(void*, int);
};
template<class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  void pushBack(const T& v) {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = v;
  }
};
struct MasterList {
  hkConstraintInternal* m_data;
  hkUint16 m_size;
  hkUint16 m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fff; }
  hkConstraintInternal& operator[](int i) { return m_data[i]; }
  void insertAt(int index, const hkConstraintInternal* items, int n);
};
struct hkpEntity {
  char pad0[8];
  hkpWorld* m_world;
  char padC[0x6c - 12];
  MasterList m_constraintsMaster;
  hkArray<hkpConstraintInstance*> m_constraintsSlave;
  hkArray<char> m_constraintRuntime;
  char pad8c[4];
  hkpSimulationIsland* m_island;
  int pad94;
  unsigned m_uid;
  char pad9c[0xc];
  hkUint8 m_motionType;
  bool isFixed() const { return m_motionType == 7; }
};
void mergeIslands(hkpWorld*, hkpEntity*, hkpEntity*);
int addModifierInfo(hkpConstraintAtom*, ConstraintInfo&);
void* hkMemMove(void* dst, const void* src, int n);

struct hkpWorldConstraintUtil {
  static void addConstraint(hkpWorld*, hkpConstraintInstance*);
};

// FUNCTION: 00adf2f0
void hkpWorldConstraintUtil::addConstraint(hkpWorld*, hkpConstraintInstance* c) {
  c->addReference();
  ConstraintInfo info;
  c->m_data->getConstraintInfo(info);
  hkConstraintInternal ci;
  ci.m_constraint = c;
  ci.m_entities[0] = c->m_entities[0];
  ci.m_entities[1] = c->m_entities[1];
  if (c->m_constraintModifiers) {
    ci.m_atoms = c->m_constraintModifiers;
    ci.m_atomsSize = ci.m_atoms->m_modifierAtomSize;
  } else {
    ci.m_atoms = info.m_atoms;
    ci.m_atomsSize = (hkUint16)info.m_sizeOfAllAtoms;
  }
  ci.m_priority = c->m_priority;
  if (!ci.m_entities[0]->isFixed() && !ci.m_entities[1]->isFixed() &&
      ci.m_entities[0]->m_island != ci.m_entities[1]->m_island)
    mergeIslands(ci.m_entities[0]->m_world, ci.m_entities[0], ci.m_entities[1]);
  ci.m_whoIsMaster = ci.m_entities[0]->isFixed();
  hkpEntity* master = ci.m_entities[ci.m_whoIsMaster];
  c->m_owner = master->m_island;
  ++c->m_owner->m_numConstraints;
  int type = ci.m_atoms->m_type;
  ci.m_isNormal = true;
  ci.m_callbackRequest = 0;
  if (type == 1) {
    ci.m_callbackRequest = 2;
    if (c->m_data->needsCallback()) ci.m_callbackRequest |= 4;
    ci.m_isNormal = c->getType() == 0;
  } else if (type == 20) {
    ci.m_callbackRequest = 2;
  }
  if (c->m_constraintModifiers)
    ci.m_callbackRequest |= addModifierInfo(c->m_constraintModifiers, info);
  ci.m_numSolverResults = 0;
  ci.m_numSolverElemTemps = 0;
  ci.m_sizeOfSchemas = 0;
  c->m_internal = &ci;
  c->m_owner->addConstraintToCriticalLockedIsland(c, info);

  MasterList& list = master->m_constraintsMaster;
  hkUint16 size = list.m_size;
  int index = 0;
  for (; index < size; ++index) {
    const hkConstraintInternal& other = list[index];
    if (other.m_priority > ci.m_priority) break;
    if (other.m_priority == ci.m_priority) {
      unsigned uidA = other.m_entities[0]->m_uid;
      unsigned uidB = ci.m_entities[0]->m_uid;
      if (uidA > uidB) break;
      if (uidA == uidB &&
          other.m_entities[1]->m_uid > ci.m_entities[1]->m_uid) break;
    }
  }
  int first = size < list.getCapacity() ? index : 0;
  list.insertAt(index, &ci, 1);
  for (int i = first; i < list.m_size; ++i)
    list[i].m_constraint->m_internal = &list[i];

  hkConstraintInternal* in = c->m_internal;
  RuntimeInfo ri;
  in->m_constraint->m_data->getRuntimeInfo(c->m_wantRuntime, ri);
  int bytes = (ri.m_sizeOfExternalRuntime + 15) & ~15;
  ri.m_sizeOfExternalRuntime = bytes;
  in->m_runtimeSize = (hkUint16)ri.m_sizeOfExternalRuntime;
  if (ri.m_sizeOfExternalRuntime) {
    hkArray<char>& rt = master->m_constraintRuntime;
    char* old = rt.m_data;
    int oldSize = rt.m_size;
    if (rt.getCapacity() < oldSize + bytes) {
      hkArrayUtil::_reserve(&rt, oldSize + bytes, 1);
      bytes = ri.m_sizeOfExternalRuntime;
    }
    rt.m_size = oldSize + bytes;
    char* pos = rt.m_data;
    int offset = pos - old;
    int i;
    for (i = 0; i < index; ++i) {
      hkConstraintInternal& e = list[i];
      if (e.m_runtime) {
        e.m_runtime += offset;
        pos = e.m_runtime + e.m_runtimeSize;
      }
    }
    hkMemMove(pos + in->m_runtimeSize, pos, rt.m_size - in->m_runtimeSize - (pos - rt.m_data));
    in->m_runtime = pos;
    offset += in->m_runtimeSize;
    for (++i; i < list.m_size; ++i) {
      hkConstraintInternal& e = list[i];
      e.m_runtime = e.m_runtime ? e.m_runtime + offset : 0;
    }
  } else {
    in->m_runtime = 0;
  }
  in->m_constraint->m_data->addInstance(c, in->m_runtime, in->m_runtimeSize);
  hkpEntity* slave = in->m_entities[1 - in->m_whoIsMaster];
  in->m_slaveIndex = (hkUint16)slave->m_constraintsSlave.m_size;
  slave->m_constraintsSlave.pushBack(c);
}
