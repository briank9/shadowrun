// STATUS: MATCH
// DOES: [Physics] Gives a phantom another shape: takes it out of the search structure, changes the shape and enters it again; while the world is locked the order is kept for later.
// NAME: hkShapePhantom_setShape
// Havok hkpShapePhantom::setShape-style virtual (slot 2): queues a SetWorldObjectShape operation when
// the world's critical operations are locked, otherwise swaps the collidable's shape under the lock.
struct hkpShape {
  virtual void deletingDtor(unsigned flags);
  unsigned short m_memSizeAndFlags; short m_referenceCount;
  void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
  void removeReference() { if (m_memSizeAndFlags != 0) { --m_referenceCount; if (m_referenceCount == 0) deletingDtor(1); } }
};
struct hkpPhantom;
struct SetWorldObjectShapeOp { unsigned char m_type; hkpPhantom* m_worldObject; const hkpShape* m_shape; };
struct hkpWorld {
  char pad0[0x7c];
  int m_pendingOperationsCount;        // +0x7c
  int m_criticalOperationsLockCount;   // +0x80
  int pad84;
  bool m_blockExecutingPendingOperations;  // +0x88
  void queueOperation(const SetWorldObjectShapeOp& op);       // 0xaa4660
  void internal_executePendingOperations();                   // 0xaa4650
  bool areCriticalOperationsLocked() const { return m_criticalOperationsLockCount != 0; }
  void lockCriticalOperations() { m_criticalOperationsLockCount++; }
  void unlockCriticalOperations() {
    m_criticalOperationsLockCount--;
    if (m_criticalOperationsLockCount == 0 && m_pendingOperationsCount != 0 && !m_blockExecutingPendingOperations)
      internal_executePendingOperations();
  }
};
void removePhantomBP(hkpWorld* w, hkpPhantom* p);    // 0xacee30
void updatePhantom(hkpWorld* w, hkpPhantom* p);      // 0xacc730
void addPhantomBP(hkpWorld* w, hkpPhantom* p);       // 0xacebf0
struct hkpPhantom {
  void* vptr; int memRef;
  hkpWorld* m_world;        // +0x8
  int m_userData;           // +0xc
  const hkpShape* m_shape;  // +0x10 (collidable)
  void updateShape();       // 0xac3eb0
  int setShape(const hkpShape* shape);
};

// FUNCTION: 00aaea00
int hkpPhantom::setShape(const hkpShape* shape)
{
  if (m_world && m_world->areCriticalOperationsLocked()) {
    SetWorldObjectShapeOp op;
    op.m_type = 5;
    op.m_worldObject = this;
    op.m_shape = shape;
    m_world->queueOperation(op);
    return 0;
  }
  if (m_world) {
    m_world->lockCriticalOperations();
    removePhantomBP(m_world, this);
  }
  const_cast<hkpShape*>(shape)->addReference();
  if (m_shape) const_cast<hkpShape*>(m_shape)->removeReference();
  m_shape = shape;
  if (m_world) updatePhantom(m_world, this);
  updateShape();
  if (m_world) {
    addPhantomBP(m_world, this);
    m_world->unlockCriticalOperations();
  }
  return 1;
}
