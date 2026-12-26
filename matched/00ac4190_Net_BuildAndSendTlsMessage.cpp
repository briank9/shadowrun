// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Enters the new box of a phantom in the search structure and handles all bodies that came near or left; while the world is locked the order is kept for later.
// NAME: hkPhantom_updateBroadPhase
// Havok hkpPhantom::updateBroadPhase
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
  void pushBackUnchecked(const T& e) { m_data[m_size] = e; m_size++; }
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


struct hkVector4 { float x, y, z, w; };
struct __declspec(align(16)) hkAabb { hkVector4 m_min; hkVector4 m_max; };
struct hkpBroadPhaseHandlePair { void* a; void* b; };
struct hkpBroadPhaseHandle { int m_id; };

struct hkpBroadPhase {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void updateAabbs(hkpBroadPhaseHandle* objects[], const hkAabb* aabbs, int numObjects,
                           hkArray<hkpBroadPhaseHandlePair>& addedPairs, hkArray<hkpBroadPhaseHandlePair>& removedPairs);
  char pad_4[0xc];
  void* m_criticalSection;   // +0x10
  void lockImplementation();     // 0xb28b50
  void unlockImplementation();   // 0xb28b60
  void lock() { if (m_criticalSection) lockImplementation(); }
  void unlock() { if (m_criticalSection) unlockImplementation(); }
};
struct hkpCollidableCollidableFilter { virtual void f0(); };
struct hkpCollisionFilter {
  void* vptr0; int ref; hkpCollidableCollidableFilter m_ccFilter;   // +8
};
struct hkpTypedBroadPhaseDispatcher {
  void addPairs(hkpBroadPhaseHandlePair* pairs, int numPairs, const hkpCollidableCollidableFilter* filter);  // 0xbdbeb0
  void removePairs(hkpBroadPhaseHandlePair* pairs, int numPairs);  // 0xbdbf20
  static void removeDuplicates(hkArray<hkpBroadPhaseHandlePair>& newPairs, hkArray<hkpBroadPhaseHandlePair>& delPairs); // 0xbdc000
};
struct hkpPhantom;
struct hkWorldOperation {
  struct BaseOperation { unsigned char m_type; BaseOperation(unsigned char t) : m_type(t) {} };
  struct UpdatePhantomBP : public BaseOperation {
    hkpPhantom* m_phantom;
    hkAabb* m_aabb;
    UpdatePhantomBP() : BaseOperation(0x11) {}
  };
};
struct hkpWorld {
  char pad_0[0x54];
  hkpBroadPhase* m_broadPhase;                       // +0x54
  hkpTypedBroadPhaseDispatcher* m_broadPhaseDispatcher; // +0x58
  char pad_5c[0x10];
  hkpCollisionFilter* m_collisionFilter;             // +0x6c
  char pad_70[0xc];
  int m_pendingOperationsCount;                      // +0x7c
  int m_criticalOperationsLockCount;                 // +0x80
  int m_criticalOperationsLockCountForPhantoms;      // +0x84
  bool m_blockExecutingPendingOperations;            // +0x88
  char pad_89[0x30c - 0x89];
  int m_broadPhaseUpdateSize;                        // +0x30c
  bool areCriticalOperationsLockedForPhantoms() const {
    return (m_criticalOperationsLockCountForPhantoms + m_criticalOperationsLockCount) != 0;
  }
  void queueOperation(const hkWorldOperation::BaseOperation& op);   // 0xaa4660
  void internal_executePendingOperations();                          // 0xaa4650
  void lockCriticalOperations() { m_criticalOperationsLockCount++; }
  void unlockAndAttemptToExecutePendingOperations() {
    m_criticalOperationsLockCount--;
    if (m_criticalOperationsLockCount == 0 && m_pendingOperationsCount != 0 && !m_blockExecutingPendingOperations)
      internal_executePendingOperations();
  }
  hkpBroadPhase* getBroadPhase() const { return m_broadPhase; }
};
static inline const hkpCollidableCollidableFilter* AsCC(const hkpCollisionFilter* f) {
  return f ? &f->m_ccFilter : 0;
}
struct hkpCollidable {
  char pad_0[0x14];
  hkpBroadPhaseHandle m_handle;  // +0x14
};
template <typename T> static __declspec(noinline) void removeNullPointers(hkArray<T*>& a)
{
  for (int i = a.m_size - 1; i >= 0; i--) {
    if (a.m_data[i] == 0) {
      a.m_size--;
      for (int j = i; j < a.m_size; j++) a.m_data[j] = a.m_data[j + 1];
    }
  }
}
struct hkpPhantomOverlapListener;
struct hkpPhantom {
  void* vfptr;
  int m_memSizeAndFlags;
  hkpWorld* m_world;              // +0x08
  char pad_c[4];
  hkpCollidable m_collidable;     // +0x10
  char pad_28[0x58 - 0x28];
  hkArray<hkpPhantomOverlapListener*> m_overlapListeners;   // +0x58
  void updateBroadPhase(const hkAabb& aabb);
};

// FUNCTION: 00ac4190
void hkpPhantom::updateBroadPhase(const hkAabb& aabb)
{
  if (m_world != 0) {
    if (m_world->areCriticalOperationsLockedForPhantoms()) {
      hkWorldOperation::UpdatePhantomBP op;
      op.m_phantom = this;
      op.m_aabb = const_cast<hkAabb*>(&aabb);
      m_world->queueOperation(op);
      return;
    }
    m_world->lockCriticalOperations();
    hkLocalArray<hkpBroadPhaseHandlePair> newPairs(m_world->m_broadPhaseUpdateSize);
    hkLocalArray<hkpBroadPhaseHandlePair> delPairs(m_world->m_broadPhaseUpdateSize);
    hkpBroadPhaseHandle* thisObj = &m_collidable.m_handle;
    m_world->getBroadPhase()->lock();
    m_world->getBroadPhase()->updateAabbs(&thisObj, &aabb, 1, newPairs, delPairs);
    if (newPairs.m_size != 0 || delPairs.m_size != 0) {
      hkpTypedBroadPhaseDispatcher::removeDuplicates(newPairs, delPairs);
      m_world->m_broadPhaseDispatcher->removePairs(delPairs.m_data, delPairs.m_size);
      m_world->m_broadPhaseDispatcher->addPairs(newPairs.m_data, newPairs.m_size, AsCC(m_world->m_collisionFilter));
      removeNullPointers(m_overlapListeners);
    }
    m_world->getBroadPhase()->unlock();
    m_world->unlockAndAttemptToExecutePendingOperations();
  }
}
