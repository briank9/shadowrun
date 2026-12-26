// STATUS: MATCH
// DOES: [Physics] Takes a phantom out of the world and tells the listeners; while the world is locked the order is kept for later.
// NAME: hkWorld_removePhantom
// Havok hkpWorld::removePhantom: queue while locked, else fire callbacks, remove from BP and m_phantoms, release.
struct hkWorldOperation {
  struct BaseOperation { unsigned char m_type; BaseOperation(unsigned char t) : m_type(t) {} };
};
struct hkpPhantom;
struct RemovePhantomOp : public hkWorldOperation::BaseOperation {
  hkpPhantom* m_phantom;
  RemovePhantomOp() : BaseOperation(0xe) {}
};
struct hkpWorld;
struct hkpPhantom {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a();
  virtual void v0b();                    // +0x2c
  unsigned short m_memSizeAndFlags;      // +4
  short m_referenceCount;                // +6
  hkpWorld* m_world;                     // +8
  void firePhantomRemoved();             // 0xac3e30
  void removeReference();                // 0xac1820
  void setWorld(hkpWorld* w) { m_world = w; }
};
struct hkpPendingOperations {
  void queueOperation(const hkWorldOperation::BaseOperation* op);
  void executeAllPending();
};
void hkpWorldCallbackUtil_firePhantomRemoved(hkpWorld* w, hkpPhantom* p);   // 0xacc6e0
void hkpWorldOperationUtil_removePhantomBP(hkpWorld* w, hkpPhantom* p);    // 0xacee30
template<class T> struct hkArray {
  T* m_data; int m_size;
  int indexOf(const T& t) const {
    for (int i = 0; i < m_size; i++)
      if (m_data[i] == t) return i;
    return -1;
  }
  void removeAt(int index) { m_data[index] = m_data[--m_size]; }
};
struct hkpWorld {
  char pad_0[0x78];
  hkpPendingOperations* m_pendingOperations;   // +0x78
  int m_pendingOperationsCount;                // +0x7c
  int m_criticalOperationsLockCount;           // +0x80
  int m_criticalOperationsLockCountForPhantoms;// +0x84
  bool m_blockExecutingPendingOperations;      // +0x88
  char pad_89[0xe8 - 0x89];
  hkArray<hkpPhantom*> m_phantoms;             // +0xe8
  bool areCriticalOperationsLockedForPhantoms() const {
    return m_criticalOperationsLockCount + m_criticalOperationsLockCountForPhantoms != 0;
  }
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
  void removePhantom(hkpPhantom* p);
};

// FUNCTION: 00aa4990
void hkpWorld::removePhantom(hkpPhantom* p) {
  if (areCriticalOperationsLockedForPhantoms()) {
    RemovePhantomOp op;
    op.m_phantom = p;
    m_pendingOperations->queueOperation(&op);
    return;
  }
  lockCriticalOperations();
  hkpWorldCallbackUtil_firePhantomRemoved(this, p);
  p->firePhantomRemoved();
  hkpWorldOperationUtil_removePhantomBP(this, p);
  m_phantoms.removeAt(m_phantoms.indexOf(p));
  p->setWorld(0);
  if (p->m_memSizeAndFlags == 0)
    p->v0b();
  p->removeReference();
  unlockAndAttemptToExecutePendingOperations();
}
