// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Enters a phantom in the search structure and handles the new pairs.
// NAME: hkWorldOperationUtil_addPhantomBP
// Havok: add a phantom/object to the broadphase with an hkLocalArray of new pairs, then dispatch the pairs.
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
  virtual void v0(); virtual void v1();
  virtual void addObject(hkpBroadPhaseHandle* object, const hkAabb& aabb, hkArray<hkpBroadPhaseHandlePair>& pairsOut);
};
struct hkpCollidableCollidableFilter { virtual void f0(); };
struct hkpCollisionFilter {
  void* vptr0; int ref; hkpCollidableCollidableFilter m_ccFilter;   // +8
};
struct hkpTypedBroadPhaseDispatcher {
  void addPairs(hkpBroadPhaseHandlePair* pairs, int numPairs, const hkpCollidableCollidableFilter* filter);  // 0xbdbeb0
};

struct hkpPhantom {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void calcAabb(hkAabb& aabb);
  char pad_4[0x20];
  hkpBroadPhaseHandle m_handle;   // +0x24
};

struct hkpWorld {
  char pad_0[0x54];
  hkpBroadPhase* m_broadPhase;                       // +0x54
  hkpTypedBroadPhaseDispatcher* m_broadPhaseDispatcher; // +0x58
  char pad_5c[0x10];
  hkpCollisionFilter* m_collisionFilter;             // +0x6c
  char pad_70[0x308 - 0x70];
  int m_broadPhaseUpdateSize;                        // +0x308
};

static inline const hkpCollidableCollidableFilter* AsCC(const hkpCollisionFilter* f) {
  return f ? &f->m_ccFilter : 0;
}

// FUNCTION: 00acebf0
void addPhantomBP(hkpWorld* world, hkpPhantom* phantom)
{
  hkLocalArray<hkpBroadPhaseHandlePair> newPairs(world->m_broadPhaseUpdateSize);
  hkAabb aabb;
  phantom->calcAabb(aabb);
  world->m_broadPhase->addObject(&phantom->m_handle, aabb, newPairs);
  if (newPairs.m_size != 0) {
    world->m_broadPhaseDispatcher->addPairs(newPairs.m_data, newPairs.m_size, AsCC(world->m_collisionFilter));
  }
}
