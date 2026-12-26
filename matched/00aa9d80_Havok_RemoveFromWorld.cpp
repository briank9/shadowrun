// STATUS: MATCH
// DOES: [Physics] Takes a constraint out of the world, with its own action; while the world is locked the order is kept for later.
// NAME: hkWorld_removeConstraint
// Havok hkpWorld::removePhantom-style: queue while locked, else remove now (returns hkBool via hidden pointer).
struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = (char)b; }
};
struct hkWorldOperation {
  struct BaseOperation { unsigned char m_type; BaseOperation(unsigned char t) : m_type(t) {} };
};
struct hkpEntity;
struct RemoveOp : public hkWorldOperation::BaseOperation {
  hkpEntity* m_entity;
  RemoveOp() : BaseOperation(9) {}
};
struct hkpSimulationIsland;
struct hkpEntity {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual int getType();
  char pad_4[0x34];
  hkpSimulationIsland* m_island;
};
struct hkpWorld;
struct hkpSimulationIsland { char pad_0[8]; hkpWorld* m_world; };
struct hkpPendingOperations {
  void queueOperation(const hkWorldOperation::BaseOperation* op);
  void executeAllPending();
};
void hkpWorldOperationUtil_removeEntityBP(hkpWorld* w, hkpEntity* e, int f);
struct hkpWorld {
  char pad_0[0x78];
  hkpPendingOperations* m_pendingOperations;
  int m_pendingOperationsCount;
  int m_criticalOperationsLockCount;
  int pad_84;
  bool m_blockExecutingPendingOperations;
  void removeIsland(hkpSimulationIsland* i);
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
  hkBool removeEntity(hkpEntity* e);
};

// FUNCTION: 00aa9d80
hkBool hkpWorld::removeEntity(hkpEntity* e) {
  if (areCriticalOperationsLocked()) {
    RemoveOp op;
    op.m_entity = e;
    m_pendingOperations->queueOperation(&op);
    return false;
  }
  m_criticalOperationsLockCount = 1;
  if (e->getType() == 1 && e->m_island->m_world == this) removeIsland(e->m_island);
  hkpWorldOperationUtil_removeEntityBP(this, e, 1);
  unlockAndAttemptToExecutePendingOperations();
  return true;
}
