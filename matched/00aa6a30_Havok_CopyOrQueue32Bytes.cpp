// STATUS: MATCH
// Havok hkpWorld::activateRegion(const hkAabb&): queue while locked, else query the broadphase and activate bodies.
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Wakes all bodies in a box; while the world is locked the order is kept for later.
// NAME: hkWorld_activateRegion
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkString { static void memCpy(void* d, const void* s, int n); };
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
  ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
  int getSize() const { return m_size; }
  T& operator[](int i) { return m_data[i]; }
};
struct hkAabb { float v[8]; };
struct hkWorldOperation {
  struct BaseOperation { unsigned char m_type; BaseOperation(unsigned char t) : m_type(t) {} };
};
struct ActivateRegionOp : public hkWorldOperation::BaseOperation {
  hkAabb* m_aabb;
  ActivateRegionOp() : BaseOperation(0x1f) {}
};
struct hkpPendingOperations {
  void queueOperation(const hkWorldOperation::BaseOperation* op);
};
struct hkpTypedBroadPhaseHandle {
  int m_id;
  char m_type;
  char m_ownerOffset;
  void* getOwner() const { return (void*)((char*)this + m_ownerOffset); }
};
struct hkBroadPhaseHandlePair { hkpTypedBroadPhaseHandle* m_a; hkpTypedBroadPhaseHandle* m_b; };
struct hkpRigidBody { void activate(); };
struct hkpCollidable {
  char pad_0[0x10];
  char m_ownerOffset;       // +0x10
  char pad_11[7];
  char m_type;              // +0x18
  void* getOwner() const { return (void*)((char*)this + m_ownerOffset); }
};
inline hkpRigidBody* hkGetRigidBody(const hkpCollidable* c) {
  if (c->m_type == 1) return (hkpRigidBody*)c->getOwner();
  return 0;
}
struct hkpBroadPhase {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void querySingleAabb(const hkAabb& aabb, hkArray<hkBroadPhaseHandlePair>& pairs);  // +0x30
};
struct hkpWorld {
  char pad_0[0x54];
  hkpBroadPhase* m_broadPhase;                 // +0x54
  char pad_58[0x78 - 0x58];
  hkpPendingOperations* m_pendingOperations;   // +0x78
  int m_pendingOperationsCount;                // +0x7c
  int m_criticalOperationsLockCount;           // +0x80
  bool areCriticalOperationsLocked() const { return m_criticalOperationsLockCount != 0; }
  void activateRegion(const hkAabb& aabb);
};

// FUNCTION: 00aa6a30
void hkpWorld::activateRegion(const hkAabb& aabb) {
  if (areCriticalOperationsLocked()) {
    ActivateRegionOp op;
    op.m_aabb = (hkAabb*)hkThreadMemory::getInstance().allocateChunk(sizeof(hkAabb), 4);
    hkString::memCpy(op.m_aabb, &aabb, sizeof(hkAabb));
    m_pendingOperations->queueOperation(&op);
    return;
  }
  hkArray<hkBroadPhaseHandlePair> pairsOut;
  m_broadPhase->querySingleAabb(aabb, pairsOut);
  for (int i = 0; i < pairsOut.getSize(); i++) {
    const hkpTypedBroadPhaseHandle* tp = pairsOut[i].m_b;
    const hkpCollidable* collidable = (const hkpCollidable*)tp->getOwner();
    hkpRigidBody* rigidBody = hkGetRigidBody(collidable);
    if (rigidBody) rigidBody->activate();
  }
}
