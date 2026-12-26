// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Takes a number of phantoms out of the world in one go; while the world is locked the order is kept for later.
// NAME: hkWorld_removePhantomBatch
// Havok hkpWorld::removePhantomBatch: queue while locked, else gather broadphase handles in an hkLocalArray,
// fire callbacks, remove from the broadphase in one batch, then drop the phantoms from m_phantoms.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  char pad_4[0x1c];
  char* m_stackCurrent;                                // +0x20
  char pad_24[4];
  char* m_stackBase;                                   // +0x28
  char* m_stackEnd;                                    // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
  void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stackCurrent;
    char* next = current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  void deallocateStack(void* p) {
    m_stackCurrent = (char*)p;
    if (p == m_stackBase) onStackUnderflow(p);
  }
};
template <typename T> __forceinline T* hkAllocateStack(int n) {
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
  int getSize() const { return m_size; }
  T* begin() { return m_data; }
  void pushBackUnchecked(const T& e) { m_data[m_size] = e; m_size++; }
  int indexOf(const T& t) const {
    for (int i = 0; i < m_size; i++)
      if (m_data[i] == t) return i;
    return -1;
  }
  void removeAt(int index) { m_data[index] = m_data[--m_size]; }
};
template <typename T> struct hkLocalArray : public hkArray<T> {
  T* m_localMemory;
  __forceinline hkLocalArray(int capacity) {
    this->m_data = hkAllocateStack<T>(capacity);
    this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
    m_localMemory = this->m_data;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
};

struct hkWorldOperation {
  struct BaseOperation { unsigned char m_type; BaseOperation(unsigned char t) : m_type(t) {} };
};
struct hkpPhantom;
struct RemovePhantomBatchOp : public hkWorldOperation::BaseOperation {
  hkpPhantom** m_phantoms;
  unsigned short m_numPhantoms;
  RemovePhantomBatchOp() : BaseOperation(0x10) {}
};
struct hkpWorld;
struct hkpBroadPhaseHandle { int m_id; };
struct hkpBroadPhaseHandlePair { hkpBroadPhaseHandle* a; hkpBroadPhaseHandle* b; };
struct hkpPhantom {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a();
  virtual void v0b();                    // +0x2c
  unsigned short m_memSizeAndFlags;      // +4
  short m_referenceCount;                // +6
  hkpWorld* m_world;                     // +8
  char pad_c[0x24 - 0xc];
  hkpBroadPhaseHandle m_handle;          // +0x24
  hkpBroadPhaseHandle* getBroadPhaseHandle() { return &m_handle; }
  void firePhantomRemoved();             // 0xac3e30
  void removeReference();                // 0xac1820
  void setWorld(hkpWorld* w) { m_world = w; }
};
struct hkpPendingOperations {
  void queueOperation(const hkWorldOperation::BaseOperation* op);
  void executeAllPending();
};
struct hkpBroadPhase {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void removeObjectBatch(hkArray<hkpBroadPhaseHandle*>& objs, hkArray<hkpBroadPhaseHandlePair>& pairsOut);
};
struct hkpTypedBroadPhaseDispatcher {
  void removePairs(hkpBroadPhaseHandlePair* pairs, int n);  // 0xbdbf20
};
void hkpWorldCallbackUtil_firePhantomRemoved(hkpWorld* w, hkpPhantom* p);   // 0xacc6e0

struct hkpWorld {
  char pad_0[0x54];
  hkpBroadPhase* m_broadPhase;                 // +0x54
  hkpTypedBroadPhaseDispatcher* m_broadPhaseDispatcher; // +0x58
  char pad_5c[0x78 - 0x5c];
  hkpPendingOperations* m_pendingOperations;   // +0x78
  int m_pendingOperationsCount;                // +0x7c
  int m_criticalOperationsLockCount;           // +0x80
  int m_criticalOperationsLockCountForPhantoms;// +0x84
  bool m_blockExecutingPendingOperations;      // +0x88
  char pad_89[0xe8 - 0x89];
  hkArray<hkpPhantom*> m_phantoms;             // +0xe8
  char pad_f4[0x308 - 0xf4];
  int m_broadPhaseQuerySize;                   // +0x308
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
  void removePhantomBatch(hkpPhantom* const* phantomBatch, int numPhantoms);
};

// FUNCTION: 00aa8320
void hkpWorld::removePhantomBatch(hkpPhantom* const* phantomBatch, int numPhantoms) {
  if (areCriticalOperationsLockedForPhantoms()) {
    RemovePhantomBatchOp op;
    op.m_phantoms = const_cast<hkpPhantom**>(phantomBatch);
    op.m_numPhantoms = (unsigned short)numPhantoms;
    m_pendingOperations->queueOperation(&op);
    return;
  }
  lockCriticalOperations();
  hkLocalArray<hkpBroadPhaseHandle*> collidablesToRemove(numPhantoms);
  {
    for (int i = 0; i < numPhantoms; i++) {
      hkpPhantom* phantom = phantomBatch[i];
      collidablesToRemove.pushBackUnchecked(phantom->getBroadPhaseHandle());
      hkpWorldCallbackUtil_firePhantomRemoved(this, phantom);
      phantom->firePhantomRemoved();
    }
  }
  {
    hkLocalArray<hkpBroadPhaseHandlePair> removedPairs(m_broadPhaseQuerySize);
    m_broadPhase->removeObjectBatch(collidablesToRemove, removedPairs);
    m_broadPhaseDispatcher->removePairs(removedPairs.begin(), removedPairs.getSize());
  }
  {
    for (int i = 0; i < numPhantoms; i++) {
      hkpPhantom* phantom = phantomBatch[i];
      phantom->setWorld(0);
      m_phantoms.removeAt(m_phantoms.indexOf(phantom));
      if (phantom->m_memSizeAndFlags == 0)
        phantom->v0b();
      phantom->removeReference();
    }
  }
  unlockAndAttemptToExecutePendingOperations();
}
