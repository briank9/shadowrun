// STATUS: MATCH
// DOES: [Physics] Adds a body to the world: gives it a number, puts it in an island and the search structure and tells the listeners; while the world is locked the order is kept for later.
// NAME: hkWorld_addEntity
// hkpWorld::addEntity: queue while locked, else assign uid, add to simulation island, fire callbacks.
struct hkpEntity;
struct AddEntityOp {
  char m_type;
  hkpEntity* m_entity;
  int m_activation;
};
struct hkpWorldOperationQueue {
  void queueOperation(const AddEntityOp& op);   // 0xac8ce0
  void executeAllPending();                     // 0xac9240
};
struct hkMotionState;
void hkSweptTransformUtil_set(float a, float b, hkMotionState* ms);   // 0xb3f740
struct hkpWorld;
struct PackedFlags { void set(unsigned char a, unsigned char b, unsigned char c); };   // 0xaa41e0
struct hkpEntity {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual int v3();                     // slot 3
  char pad_4[0x18 - 4];
  int m_x18;                            // +0x18
  char pad_1c[0x98 - 0x1c];
  unsigned m_uid;                       // +0x98
  char pad_9c[0xa0 - 0x9c];
  PackedFlags m_flags;                  // +0xa0
  char pad_a1[0xb0 - 0xa1];
  char m_motionState[4];                // +0xb0
  void addReference();                  // 0xac1810
};
void addEntitySI(hkpWorld* w, hkpEntity* e, int act);    // 0xacd2f0
void addEntityBP(hkpWorld* w, hkpEntity* e);             // 0xaceab0
void fireEntityAdded(hkpWorld* w, hkpEntity* e);         // 0xacc5a0
void fireEntityAddedCb(hkpEntity* e);                    // 0xacc180

struct hkpWorld {
  char pad_0[0x78];
  hkpWorldOperationQueue* m_pendingOperations;   // +0x78
  int m_pendingOperationsCount;                  // +0x7c
  int m_criticalOperationsLockCount;             // +0x80
  int pad_84;
  bool m_blockExecutingPendingOperations;        // +0x88
  bool m_b89;                                    // +0x89
  char pad_8a[0xe4 - 0x8a];
  unsigned m_lastEntityUid;                      // +0xe4
  char pad_e8[0x2dd - 0xe8];
  unsigned char m_f0, m_f1, m_f2;                // +0x2dd
  hkpEntity* addEntity(hkpEntity* entity, int activation);
};

// FUNCTION: 00aa47b0
hkpEntity* hkpWorld::addEntity(hkpEntity* entity, int activation) {
  if (m_criticalOperationsLockCount) {
    AddEntityOp op;
    op.m_type = 1;
    op.m_entity = entity;
    op.m_activation = activation;
    m_pendingOperations->queueOperation(op);
    return 0;
  }
  if (entity->m_x18 == 0)
    entity->m_x18 = entity->v3();
  hkSweptTransformUtil_set(0.0f, 0.0f, (hkMotionState*)entity->m_motionState);
  m_lastEntityUid++;
  m_b89 = false;
  entity->m_uid = m_lastEntityUid;
  entity->addReference();
  addEntitySI(this, entity, activation);
  entity->m_flags.set(m_f0, m_f1, m_f2);
  m_criticalOperationsLockCount++;
  m_b89 = true;
  addEntityBP(this, entity);
  fireEntityAdded(this, entity);
  fireEntityAddedCb(entity);
  m_criticalOperationsLockCount--;
  if (m_criticalOperationsLockCount == 0 && m_pendingOperationsCount && !m_blockExecutingPendingOperations) {
    m_pendingOperationsCount = 0;
    m_pendingOperations->executeAllPending();
  }
  return entity;
}
