// STATUS: MATCH
// Havok hkpWorldOperationUtil::internalMergeTwoIslands(hkpWorld*, hkpSimulationIsland*, hkpSimulationIsland*).
void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0
void hkArrayUtil_reserveMore(void* arr, int elemSize);      // 0xa4dc60
template <typename T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  T& operator[](int i) { return m_data[i]; }
  void popBack() { m_size--; }
  void setSize(int n) {
    if (getCapacity() < n) {
      int cap2 = 2 * getCapacity();
      hkArrayUtil_reserve(this, (n < cap2) ? cap2 : n, sizeof(T));
    }
    m_size = n;
  }
  void pushBack(const T& e) {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
    m_data[m_size++] = e;
  }
};
struct hkBool {
  char m_bool;
  hkBool(bool b) : m_bool(b) {}
  operator bool() const { return m_bool != 0; }
};
typedef unsigned short hkObjectIndex;
template <class T> __forceinline T min2(T a, T b) { return a < b ? a : b; }
struct hkpSimulationIsland;
struct hkpConstraintInstance { char pad_0[8]; hkpSimulationIsland* m_owner; };
struct hkConstraintInternal { hkpConstraintInstance* m_constraint; char pad_4[0x2c]; };
struct hkpEntity {
  char pad_0[0x68];
  hkObjectIndex m_storageIndex;                // +0x68
  char pad_6a[2];
  hkConstraintInternal* m_constraintsMaster;   // +0x6c
  unsigned short m_constraintsMasterSize;      // +0x70
  char pad_72[0x90 - 0x72];
  hkpSimulationIsland* m_simulationIsland;     // +0x90
};
struct hkpAction { char pad_0[0xc]; hkpSimulationIsland* m_island; };
struct hkpAgentNnTrack { int d; };
void hkAgentNnMachine_appendTrack(hkpAgentNnTrack* a, hkpAgentNnTrack* b);   // 0xb18420
struct hkpSimulationIsland {
  virtual void deleteThis(int flags);
  char pad_4[0x1c - 4];
  int m_numConstraints;                        // +0x1c
  hkObjectIndex m_storageIndex;                // +0x20
  hkObjectIndex m_dirtyListIndex;              // +0x22
  unsigned char m_splitCheckFrameCounter;      // +0x24
  unsigned char m_highFrequencyDeactivationCounter;  // +0x25
  unsigned char m_lowFrequencyDeactivationCounter;   // +0x26
  unsigned char m_splitCheckRequested : 2;     // +0x27
  unsigned char m_sparseEnabled : 2;
  unsigned char m_actionListCleanupNeeded : 2;
  unsigned char m_allowIslandLocking : 2;
  unsigned char m_isInActiveIslandsArray : 2;  // +0x28
  unsigned char m_activeMark : 2;
  unsigned char m_tmpCheckedFlag : 2;
  unsigned char m_inIntegrateJob : 2;
  char pad_29[0x3c - 0x29];
  hkArray<hkpAction*> m_actions;               // +0x3c
  int pad_48;
  hkArray<hkpEntity*> m_entities;              // +0x4c
  int pad_58;
  hkpAgentNnTrack m_agentTrack;                // +0x5c
  bool isActive() const { return m_isInActiveIslandsArray != 0; }
  void mergeConstraintInfo(hkpSimulationIsland* other);   // 0xad1250
};
struct hkpWorld {
  char pad_0[0x28];
  hkArray<hkpSimulationIsland*> m_activeSimulationIslands;    // +0x28
  hkArray<hkpSimulationIsland*> m_inactiveSimulationIslands;  // +0x34
  hkArray<hkpSimulationIsland*> m_dirtySimulationIslands;     // +0x40
  char pad_4c[0x7c - 0x4c];
  int m_pendingOperationsCount;          // +0x7c
  int m_criticalOperationsLockCount;     // +0x80
  int pad_84;
  bool m_blockExecutingPendingOperations;   // +0x88
  void internal_executePendingOperations();   // 0xaa4650
  void lockCriticalOperations() { m_criticalOperationsLockCount++; }
  void unlockAndAttemptToExecutePendingOperations() {
    m_criticalOperationsLockCount--;
    if (m_criticalOperationsLockCount == 0 && m_pendingOperationsCount != 0 && !m_blockExecutingPendingOperations)
      internal_executePendingOperations();
  }
};
static __forceinline void removeFromList(hkObjectIndex idx, hkArray<hkpSimulationIsland*>& islands) {
  if (idx < islands.getSize() - 1) {
    islands[idx] = islands[islands.getSize() - 1];
    islands[idx]->m_storageIndex = idx;
  }
  islands.popBack();
}
static __forceinline void removeRef(hkArray<hkpSimulationIsland*>& a, hkObjectIndex idx) { removeFromList(idx, a); }
static __forceinline void removeRef(hkArray<hkpSimulationIsland*>& a, hkpSimulationIsland* isl) { removeFromList(isl->m_storageIndex, a); }
static __forceinline void removeInt(int idx, hkArray<hkpSimulationIsland*>& islands) { if (idx < islands.getSize() - 1) { islands[idx] = islands[islands.getSize() - 1]; islands[idx]->m_storageIndex = (hkObjectIndex)idx; } islands.popBack(); }
void internalActivateIsland(hkpWorld* world, hkpSimulationIsland* island);   // 0xacd760
// FUNCTION: 00ace3d0
hkpSimulationIsland* internalMergeTwoIslands(hkpWorld* world, hkpSimulationIsland* island1, hkpSimulationIsland* island2)
{
  if (island1->m_entities.getSize() <= island2->m_entities.getSize() &&
  (island1->m_entities.getSize() < island2->m_entities.getSize() || island1->m_storageIndex > island2->m_storageIndex)) {
    hkpSimulationIsland* t = island1;
    island1 = island2;
    island2 = t;
  }
  world->lockCriticalOperations();
  hkBool isActive = island1->isActive() || island2->isActive();
  hkBool activeMark = island1->m_activeMark || island2->m_activeMark;
  if (isActive) {
    if (!island1->isActive()) {
      island1->m_activeMark = 1;
      internalActivateIsland(world, island1);
      island1->m_highFrequencyDeactivationCounter = island2->m_highFrequencyDeactivationCounter;
      island1->m_lowFrequencyDeactivationCounter = island2->m_lowFrequencyDeactivationCounter;
    }
    else if (!island2->isActive()) {
      island2->m_activeMark = 1;
      internalActivateIsland(world, island2);
    }
    else {
      island1->m_highFrequencyDeactivationCounter = min2(island1->m_highFrequencyDeactivationCounter, island2->m_highFrequencyDeactivationCounter);
      island1->m_lowFrequencyDeactivationCounter = min2(island1->m_lowFrequencyDeactivationCounter, island2->m_lowFrequencyDeactivationCounter);
    }
  }
  island1->m_sparseEnabled |= island2->m_sparseEnabled;
  hkAgentNnMachine_appendTrack(&island1->m_agentTrack, &island2->m_agentTrack);
  {
    int newSize = island1->m_entities.getSize() + island2->m_entities.getSize();
    hkObjectIndex idx = (hkObjectIndex)island1->m_entities.getSize();
    island1->m_entities.setSize(newSize);
    for (int i = 0; i < island2->m_entities.getSize(); i++, idx++) {
      island1->m_entities[idx] = island2->m_entities[i];
      island2->m_entities[i]->m_simulationIsland = island1;
      island2->m_entities[i]->m_storageIndex = idx;
    }
  }
  {
    int n = island1->m_actions.getSize();
    hkArray<hkpAction*>& actions = island1->m_actions;
    actions.setSize(n + island2->m_actions.getSize());
    for (int i = 0; i < island2->m_actions.getSize(); i++) {
      if (island2->m_actions[i] != 0) {
        actions[n] = island2->m_actions[i];
        actions[n]->m_island = island1;
        n++;
      }
    }
    actions.setSize(n);
  }
  for (int i = 0; i < island2->m_entities.getSize(); i++) {
    hkpEntity* e = island2->m_entities[i];
    hkConstraintInternal* ci = e->m_constraintsMaster;
    for (int j = e->m_constraintsMasterSize - 1; j >= 0; ci++, j--) {
      ci->m_constraint->m_owner = island1;
    }
  }
  island1->mergeConstraintInfo(island2);
  island1->m_numConstraints += island2->m_numConstraints;
  island2->m_numConstraints = 0;
  {
    hkObjectIndex idx;
    hkArray<hkpSimulationIsland*>* a;
    if (island2->isActive()) {
      a = &world->m_activeSimulationIslands;
      idx = island2->m_storageIndex;
    }
    else {
      a = &world->m_inactiveSimulationIslands;
      idx = island2->m_storageIndex;
    }
    removeFromList(idx, *a);
  }
  island1->m_splitCheckRequested = island1->m_splitCheckRequested || island2->m_splitCheckRequested;
  island1->m_actionListCleanupNeeded = island1->m_actionListCleanupNeeded || island2->m_actionListCleanupNeeded;
  island1->m_activeMark = activeMark;
  if (island2->m_dirtyListIndex != 0xffff && island1->m_dirtyListIndex == 0xffff) {
    island1->m_dirtyListIndex = (hkObjectIndex)world->m_dirtySimulationIslands.getSize();
    world->m_dirtySimulationIslands.pushBack(island1);
  }
  if (island2->m_dirtyListIndex != 0xffff) {
    world->m_dirtySimulationIslands[island2->m_dirtyListIndex] = 0;
    island2->m_dirtyListIndex = 0xffff;
  }
  island2->deleteThis(1);
  if (island1->isActive()) {
    int idx = island1->m_storageIndex;
    if (idx != 0) {
      hkpSimulationIsland* first = world->m_activeSimulationIslands[0];
      if (island1->m_entities.getSize() > first->m_entities.getSize()) {
        island1->m_storageIndex = 0;
        first->m_storageIndex = (unsigned short)idx;
        world->m_activeSimulationIslands[0] = island1;
        world->m_activeSimulationIslands[idx] = first;
      }
    }
  }
  world->unlockAndAttemptToExecutePendingOperations();
  return island1;
}
// NAME: hkWorldOperationUtil_internalMergeTwoIslands
// DOES: [Physics] Merges two simulation islands: moves bodies, actions and constraints of the smaller one into the larger one, wakes it when one of them is awake and deletes the empty one.
