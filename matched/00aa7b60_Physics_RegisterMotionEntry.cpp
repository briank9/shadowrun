// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Adds an action to the world and joins the islands of its bodies; while the world is locked the order is kept for later.
// NAME: hkWorld_addAction
// Havok hkpWorld::addAction(hkpAction*).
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

void hkSmallArrayUtil_reserveMore(void* array, int elemSize);   // 0xbd95e0
template <typename T> struct hkSmallArray {
  T* m_data;
  unsigned short m_size;
  unsigned short m_capacityAndFlags;
  void pushBack(const T& e) {
    if (m_size == (m_capacityAndFlags & 0x3fff)) hkSmallArrayUtil_reserveMore(this, sizeof(T));
    m_data[m_size++] = e;
  }
};

struct hkpEntity;
struct hkpAction;
struct hkpWorld;

struct hkpSimulationIsland {
  char pad_0[0x20];
  unsigned short m_storageIndex;
  bool isFixed() const { return m_storageIndex == 0xffff; }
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
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void getEntities(hkArray<hkpEntity*>& entitiesOut);
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  hkpWorld* m_world;
  void addReference() { if (m_memSizeAndFlags != 0) m_referenceCount++; }
  void setWorld(hkpWorld* w) { m_world = w; }
};

struct hkWorldOperation {
  struct BaseOperation { unsigned char m_type; BaseOperation(unsigned char t) : m_type(t) {} };
  struct AddAction : BaseOperation { hkpAction* m_action; AddAction() : BaseOperation(10) {} };
};
struct hkpPendingOperations {
  void queueOperation(const hkWorldOperation::BaseOperation* op);
  void executeAllPending();
};
void hkpWorldOperationUtil_mergeIslands(hkpWorld* w, hkpEntity* a, hkpEntity* b);   // 0xacf090
void hkpWorldCallbackUtil_fireActionAdded(hkpWorld* w, hkpAction* a);               // 0xacc500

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
  hkpAction* addAction(hkpAction* action);
};

// FUNCTION: 00aa7b60
hkpAction* hkpWorld::addAction(hkpAction* action) {
  if (areCriticalOperationsLocked()) {
    hkWorldOperation::AddAction op;
    op.m_action = action;
    m_pendingOperations->queueOperation(&op);
    return 0;
  }
  action->addReference();
  lockCriticalOperations();
  hkInplaceArray<hkpEntity*, 4> entities;
  action->getEntities(entities);
  action->setWorld(this);
  hkpEntity* firstMovableEntity = 0;
  for (int i = 0; i < entities.getSize(); ++i) {
    entities[i]->m_actions.pushBack(action);
    hkpSimulationIsland* island = entities[i]->getSimulationIsland();
    if (!island->isFixed()) {
      if (firstMovableEntity == 0) {
        firstMovableEntity = entities[i];
        island->addAction(action);
      } else if (firstMovableEntity->getSimulationIsland() != island) {
        hkpWorldOperationUtil_mergeIslands(this, firstMovableEntity, entities[i]);
      }
    }
  }
  if (firstMovableEntity == 0) {
    entities[0]->getSimulationIsland()->addAction(action);
  }
  unlockAndAttemptToExecutePendingOperations();
  hkpWorldCallbackUtil_fireActionAdded(this, action);
  return action;
}
