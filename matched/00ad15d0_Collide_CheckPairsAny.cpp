// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Joins the bodies of an island into groups by their contacts, constraints and actions and tells whether all are in one group.
// NAME: hkSimulationIsland_isFullyConnected
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  T& operator[](int i) { return m_data[i]; }
  ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
};
template <typename T, int N> struct hkInplaceArray : hkArray<T> {
  T m_storage[N];
  hkInplaceArray() {
    this->m_data = m_storage;
    this->m_size = 0;
    this->m_capacityAndFlags = N | hkArray<T>::DONT_DEALLOCATE_FLAG;
  }
};

template <typename T> struct hkSmallArray {
  T* m_data;
  unsigned short m_size;
  unsigned short m_capacityAndFlags;
  int getSize() const { return m_size; }
  T& operator[](int i) { return m_data[i]; }
};


struct hkBool {
  bool value;
  hkBool(bool b) : value(b) {}
};
struct hkUnionFind {
  hkArray<int>& m_parents;
  int m_numNodes;
  hkUnionFind(hkArray<int>& p) : m_parents(p) {}
  void addEdge(int i, int j);
  bool isOneGroup() const { return m_parents[0] == -m_numNodes; }
};

struct hkpEntity;
struct hkpCollidable {
  char pad0[0x10];
  signed char m_ownerOffset;
  hkpEntity* getOwner() {
    return reinterpret_cast<hkpEntity*>(reinterpret_cast<char*>(this) + m_ownerOffset);
  }
};
struct CollisionEntry {
  void* agent;
  hkpCollidable* partner;
};
struct LinkedCollidable {
  char pad0[0x24];
  hkArray<CollisionEntry> m_collisionEntries;
};
struct Constraint {
  void* instance;
  hkpEntity* a;
  hkpEntity* b;
  char padC[0x24];
};
struct hkpEntity {
  char pad0[0x10];
  LinkedCollidable m_collidable;
  char pad40[0x28];
  unsigned short m_storageIndex;
  hkSmallArray<Constraint> m_constraints;
  char pad74[0xa8 - 0x74];
  unsigned char m_motionType;
  bool isFixed() const { return m_motionType == 7; }
};
struct hkpAction {
  virtual ~hkpAction();
  virtual void v1();
  virtual void v2();
  virtual void getEntities(hkArray<hkpEntity*>& entities);
};
struct hkpSimulationIsland {
  char pad0[0x3c];
  hkArray<hkpAction*> m_actions;
  int pad48;
  hkArray<hkpEntity*> m_entities;
  hkBool isFullyConnected(hkUnionFind& groups);
};

// FUNCTION: 00ad15d0
hkBool hkpSimulationIsland::isFullyConnected(hkUnionFind& groups) {
  for (int i = 0; i < m_entities.getSize(); ++i) {
    LinkedCollidable& c = m_entities[i]->m_collidable;
    for (int j = 0; j < c.m_collisionEntries.getSize(); ++j) {
      hkpEntity* other = c.m_collisionEntries[j].partner->getOwner();
      if (!other->isFixed()) {
        groups.addEdge(i, other->m_storageIndex);
        if (groups.isOneGroup()) return true;
      }
    }
  }
  for (int i = 0; i < m_entities.getSize(); ++i) {
    hkpEntity* entity = m_entities[i];
    for (int j = 0; j < entity->m_constraints.getSize(); ++j) {
      Constraint& c = entity->m_constraints[j];
      if (!c.a->isFixed() && !c.b->isFixed()) {
        groups.addEdge(c.a->m_storageIndex, c.b->m_storageIndex);
        if (groups.isOneGroup()) return true;
      }
    }
  }
  {
    hkInplaceArray<hkpEntity*, 10> entities;
    for (int i = 0; i < m_actions.getSize(); ++i) {
      if (!m_actions[i]) continue;
      entities.m_size = 0;
      m_actions[i]->getEntities(entities);
      int j = 0, first = -1;
      while (first == -1 && j < entities.getSize()) {
        if (!entities[j]->isFixed()) first = j;
        ++j;
      }
      for (; j < entities.getSize(); ++j) {
        if (!entities[j]->isFixed()) {
          groups.addEdge(entities[first]->m_storageIndex, entities[j]->m_storageIndex);
          if (groups.isOneGroup()) return true;
        }
      }
    }
  }
  return groups.isOneGroup();
}
