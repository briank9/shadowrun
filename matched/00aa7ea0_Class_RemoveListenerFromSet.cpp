// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Takes an action off a body and has the island checked for a split.
// NAME: hkWorldOperationUtil_removeActionFromEntity
// hkpWorldOperationUtil::detachActionFromEntity(action, entity) style: remove action from the entity's
// action list, flag the entity island, then move the action to the island of another non-fixed entity.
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
  int indexOf(const T& t) const {
    for (int i = 0; i < m_size; ++i) {
      if (m_data[i] == t) return i;
    }
    return -1;
  }
  void removeAt(int index) { m_data[index] = m_data[--m_size]; }
};

struct hkpEntity;
struct hkpAction;

struct hkpSimulationIsland {
  char pad_0[0x20];
  unsigned short m_storageIndex;              // +0x20
  char pad_22[0x27 - 0x22];
  unsigned char m_splitCheckRequested : 1;   // +0x27 bit0
  unsigned char m_bit1 : 1;
  bool isFixed() const { return m_storageIndex == 0xffff; }
  void removeAction(hkpAction* a);     // 0xad1090
  void addAction(hkpAction* a);        // 0xad14f0
};

struct hkpEntity {
  char pad_0[0x90];
  hkpSimulationIsland* m_simulationIsland;   // +0x90
  char pad_94[0x1e8 - 0x94];
  hkSmallArray<hkpAction*> m_actions;        // +0x1e8
  hkpSimulationIsland* getSimulationIsland() const { return m_simulationIsland; }
};

struct hkpAction {
  virtual ~hkpAction();
  virtual void v1();
  virtual void v2();
  virtual void getEntities(hkArray<hkpEntity*>& entitiesOut);
  int m_memSizeAndFlags;
  void* m_world;
  hkpSimulationIsland* m_island;             // +0xc
  hkpSimulationIsland* getSimulationIsland() const { return m_island; }
};

// FUNCTION: 00aa7ea0
void __stdcall detachActionFromEntity(hkpAction* action, hkpEntity* entity) {
  int idx = entity->m_actions.indexOf(action);
  entity->m_actions.removeAt(idx);

  hkpSimulationIsland* island = entity->getSimulationIsland();
  island->m_bit1 = 0;
  island->m_splitCheckRequested = 1;

  hkInplaceArray<hkpEntity*, 4> entities;
  action->getEntities(entities);

  hkpSimulationIsland* newIsland = 0;
  for (int i = 0; i < entities.getSize(); i++) {
    if (entities[i] != entity) {
      newIsland = entities[i]->getSimulationIsland();
      if (!newIsland->isFixed()) break;
    }
  }
  if (newIsland != action->getSimulationIsland()) {
    action->getSimulationIsland()->removeAction(action);
    newIsland->addAction(action);
  }
}
