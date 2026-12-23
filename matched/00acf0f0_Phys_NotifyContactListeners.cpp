// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// NAME: hkpWorldOperationUtil::addActionsToEntitysIsland
// DOES: [Physics] Moves physics actions to the simulation island of one entity and merges in the islands of the other entities they touch.
// Havok: add a list of actions to an entity's island, merging islands of the action's other entities.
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
  void clear() { m_size = 0; }
  T& operator[](int i) { return m_data[i]; }
  const T& operator[](int i) const { return m_data[i]; }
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

struct hkpEntity;
struct hkpAction;
struct hkpWorld;

struct hkpSimulationIsland {
  void addAction(hkpAction* a);        // 0xad14f0
};

struct hkpEntity {
  char pad_0[8];
  hkpWorld* m_world;                         // +0x08
  char pad_c[0x90 - 0xc];
  hkpSimulationIsland* m_simulationIsland;   // +0x90
  char pad_94[0xa8 - 0x94];
  unsigned char m_motionType;                // +0xa8
  bool isFixed() const { return m_motionType == 7; }
  hkpSimulationIsland* getSimulationIsland() const { return m_simulationIsland; }
};

struct hkReferencedObject {
  virtual ~hkReferencedObject();
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  void removeReference() {
    if (m_memSizeAndFlags != 0 && --m_referenceCount == 0) delete this;
  }
};

struct hkpAction : hkReferencedObject {
  virtual void v1();
  virtual void v2();
  virtual void getEntities(hkArray<hkpEntity*>& entitiesOut);
};

struct hkpWorld {
  char pad_0[0x20];
  hkpSimulationIsland* m_fixedIsland;        // +0x20
};

void mergeIslands(hkpWorld* world, hkpEntity* a, hkpEntity* b);   // 0xacf090

static inline void mergeIslandsIfNeeded(hkpEntity*& a, hkpEntity*& b) {
  if (!a->isFixed() && !b->isFixed() && a->getSimulationIsland() != b->getSimulationIsland())
    mergeIslands(a->m_world, a, b);
}

// FUNCTION: 00acf0f0
void addActionsToEntityIsland(hkpWorld* world, hkpEntity* entity, hkArray<hkpAction*>& actions) {
  hkpSimulationIsland* island = entity->getSimulationIsland();
  hkInplaceArray<hkpEntity*, 16> entities;
  for (int i = 0; i < actions.getSize(); i++) {
    hkpAction* action = actions[i];
    if (island != world->m_fixedIsland) {
      island->addAction(action);
      action->removeReference();
      entities.clear();
      action->getEntities(entities);
      for (int j = 0; j < entities.getSize(); j++) {
        if (!entities[j]->isFixed() && entities[j] != entity) mergeIslandsIfNeeded(entities[j], entity);
      }
    } else {
      world->m_fixedIsland->addAction(action);
      action->removeReference();
    }
  }
}
