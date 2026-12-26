// STATUS: MATCH
// DOES: [Physics] Takes a body out of the world with its constraints and actions and tells the listeners; while the world is locked the order is kept for later.
// NAME: hkWorld_removeEntity
// hkpWorld::removeEntity: queue the operation while critical operations are locked, otherwise remove the
// entity (broadphase, callbacks, simulation island), release it and execute pending operations.
struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) { m_bool = (char)b; }
};
struct hkpEntity {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void deallocateInternals();   // slot 4
  unsigned short m_memSizeAndFlags;     // +4
  void removeReference();               // 0xac1820
};
struct RemoveEntityOp {
  char m_type;
  hkpEntity* m_entity;
};
struct hkpWorldOperationQueue {
  void queueOperation(const RemoveEntityOp& op);   // 0xac8ce0
  void executeAllPending();                        // 0xac9240
};
struct hkpWorld;
void removeEntityBP(hkpWorld* w, hkpEntity* e);             // 0xaced10
void fireEntityRemoved(hkpWorld* w, hkpEntity* e);          // 0xacc5f0
void fireEntityRemovedCb(hkpEntity* e);                     // 0xacc1c0
void removeEntitySI(hkpWorld* w, hkpEntity* e);             // 0xacdef0

struct hkpWorld {
  char pad_0[0x78];
  hkpWorldOperationQueue* m_pendingOperations;   // +0x78
  int m_pendingOperationsCount;                  // +0x7c
  int m_criticalOperationsLockCount;             // +0x80
  int pad_84;
  bool m_blockExecutingPendingOperations;        // +0x88
  bool m_b89;                                    // +0x89
  hkBool removeEntity(hkpEntity* entity);
};

// FUNCTION: 00aa48d0
hkBool hkpWorld::removeEntity(hkpEntity* entity) {
  if (m_criticalOperationsLockCount) {
    RemoveEntityOp op;
    op.m_type = 2;
    op.m_entity = entity;
    m_pendingOperations->queueOperation(op);
    return false;
  }
  m_criticalOperationsLockCount++;
  removeEntityBP(this, entity);
  fireEntityRemoved(this, entity);
  fireEntityRemovedCb(entity);
  m_b89 = false;
  removeEntitySI(this, entity);
  if (entity->m_memSizeAndFlags == 0)
    entity->deallocateInternals();
  entity->removeReference();
  m_criticalOperationsLockCount--;
  m_b89 = true;
  if (m_criticalOperationsLockCount == 0 && m_pendingOperationsCount && !m_blockExecutingPendingOperations) {
    m_pendingOperationsCount = 0;
    m_pendingOperations->executeAllPending();
  }
  return true;
}
