// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Collects the actions of a body that hold no other movable body and takes them off the island.
// NAME: hkWorldOperationUtil_collectActionsOfFixed
// hkpWorldOperationUtil-style: collect the entity's actions whose other entities are all fixed (or the entity itself),
// detach them from the entity's island and queue the island as dirty in the world.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };

template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  void pushBack(const T& t) {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = t;
  }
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

struct hkpEntity;
struct hkpAction;

struct hkpSimulationIsland {
  char pad_0[0x22];
  unsigned short m_storageIndex;                       // +0x22
  char pad_24[0x27 - 0x24];
  unsigned char m_b0 : 1;
  unsigned char m_b1 : 1;
  unsigned char m_b2 : 1;
  unsigned char m_b3 : 1;
  unsigned char m_dirty : 1;                  // bit4
  unsigned char m_split : 1;                  // bit5
  void removeAction(hkpAction* a);           // 0xad1090
};

struct hkpWorld {
  char pad_0[0x40];
  hkArray<hkpSimulationIsland*> m_dirtyIslands;   // +0x40
};

struct hkpEntity {
  char pad_0[0x90];
  hkpSimulationIsland* m_simulationIsland;   // +0x90
  char pad_94[0xa8 - 0x94];
  unsigned char m_motionType;                // +0xa8
  char pad_a9[0x1e8 - 0xa9];
  hkSmallArray<hkpAction*> m_actions;        // +0x1e8
  hkpSimulationIsland* getSimulationIsland() const { return m_simulationIsland; }
};

struct hkpAction {
  virtual ~hkpAction();
  virtual void v1();
  virtual void v2();
  virtual void getEntities(hkArray<hkpEntity*>& entitiesOut);
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
};

// FUNCTION: 00acef20
void Registry_CollectMatchingNodes(hkpWorld* world, hkpEntity* entity, hkArray<hkpAction*>& actionsOut) {
  hkpSimulationIsland* island = entity->getSimulationIsland();
  hkInplaceArray<hkpEntity*, 16> entities;
  for (int i = 0; i < entity->m_actions.getSize(); i++) {
    hkpAction* action = entity->m_actions[i];
    action->getEntities(entities);
    for (int j = 0; j < entities.getSize(); j++) {
      if (entities[j]->m_motionType != 7 && entities[j] != entity) goto next;
    }
    actionsOut.pushBack(action);
    action->addReference();
    island->removeAction(action);
    island->m_split = 0;
    island->m_dirty = 1;
    if (island->m_storageIndex == 0xffff) {
      island->m_storageIndex = (unsigned short)world->m_dirtyIslands.getSize();
      world->m_dirtyIslands.pushBack(island);
    }
  next:;
  }
}
