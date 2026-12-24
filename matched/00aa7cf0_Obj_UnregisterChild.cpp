// STATUS: MATCH - classes of 00aa7b60
// FLAGS: /O2 /Gy /arch:SSE2
// NAME: hkpWorld::removeActionImmediately (Havok 5.1 name, inferred; callee names likewise)
// DOES: [Physics] Takes an action out of the physics world: removes it from the action list of each of its bodies and from its island, marks the island for a check and drops the references.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

void hkArrayUtil_reserveMore(void* array, int elemSize);   // 0xa4dc60
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  T& operator[](int i) { return m_data[i]; }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  void pushBack(const T& e) {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
    m_data[m_size] = e;
    m_size++;
  }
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
  int indexOf(const T& t) const { for (int i = 0; i < m_size; i++) { if (m_data[i] == t) return i; } return -1; }
  void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
  int getSize() const { return m_size; }
};

struct hkpEntity;
struct hkpSimulationIsland;
struct hkpAction;
struct hkpWorld;

struct hkpWorldDirtyLists {
  char pad_0[0x40];
  hkArray<hkpSimulationIsland*> m_islands;   // +0x40
};
struct hkpSimulationIsland {
  char pad_0[0x18];
  hkpWorldDirtyLists* m_world;               // +0x18
  char pad_1c[0x22 - 0x1c];
  unsigned short m_dirtyListIndex;           // +0x22
  void removeAction(hkpAction* a);           // 0xad1090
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
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  hkpWorld* m_world;
  hkpSimulationIsland* m_island;
  void addReference() { if (m_memSizeAndFlags != 0) m_referenceCount++; }
  void removeReference() { if (m_memSizeAndFlags != 0) { if (--m_referenceCount == 0) delete this; } } 
  void setWorld(hkpWorld* w) { m_world = w; }
};

struct hkpPendingOperations {
  void executeAllPending();
};
void hkpWorldCallbackUtil_fireActionRemoved(hkpWorld* w, hkpAction* a);             // 0xacc550

struct hkpWorld {
  char pad_0[0x78];
  hkpPendingOperations* m_pendingOperations;
  int m_pendingOperationsCount;
  int m_criticalOperationsLockCount;
  int pad_84;
  bool m_blockExecutingPendingOperations;
  bool areCriticalOperationsLocked() const { return m_criticalOperationsLockCount != 0; }
  void lockCriticalOperations() { m_criticalOperationsLockCount++; }
  void internal_executePendingOperations() {
    m_pendingOperationsCount = 0;
    m_pendingOperations->executeAllPending();
  }
  void unlockAndAttemptToExecutePendingOperations() {
    m_criticalOperationsLockCount--;
    if (m_criticalOperationsLockCount == 0 && m_pendingOperationsCount != 0 && !m_blockExecutingPendingOperations)
      internal_executePendingOperations();
  }
  void removeActionImmediately(hkpAction* action);
};

__forceinline void addToDirtyList(hkpSimulationIsland* island) {
  hkpWorldDirtyLists* world = island->m_world;
  if (island->m_dirtyListIndex == 0xffff) { island->m_dirtyListIndex = (unsigned short)world->m_islands.getSize(); world->m_islands.pushBack(island); }
}
// FUNCTION: 00aa7cf0
void hkpWorld::removeActionImmediately(hkpAction* action) {
  action->addReference();
  lockCriticalOperations();
  hkpWorldCallbackUtil_fireActionRemoved(this, action);
  {
  hkInplaceArray<hkpEntity*, 4> entities;
  action->getEntities(entities);
  for (int i = 0; i < entities.getSize(); i++) {
    hkpEntity* entity = entities[i];
    int index = entity->m_actions.indexOf(action);
    entity->m_actions.removeAt(index);
  }
  hkpSimulationIsland* island = action->m_island;
  island->removeAction(action);
  action->setWorld(0);
  action->removeReference();
  addToDirtyList(island);
  }
  unlockAndAttemptToExecutePendingOperations();
  action->removeReference();
}
