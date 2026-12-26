// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Takes a body out of the search structure and handles the lost pairs.
// NAME: hkWorldOperationUtil_removeEntityBP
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

struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} hkBool(const hkBool& o) : m_bool(o.m_bool) {} };
struct hkpBroadPhaseHandlePair { void* a; void* b; };
struct hkpBroadPhaseHandle { int m_id; };
struct hkpEntity;
struct hkpWorld;
struct hkpBroadPhase {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void removeObject(hkpBroadPhaseHandle* object, hkArray<hkpBroadPhaseHandlePair>& pairsOut);
};
struct hkpTypedBroadPhaseDispatcher {
  void removePairs(hkpBroadPhaseHandlePair* pairs, int numPairs);  // 0xbdbf20
};
struct hkpSimulation {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void resetCollisionInformationForEntities(hkpEntity** entities, int numEntities, hkpWorld* world, hkBool skip);
};
struct hkpCollidable {
  void* m_shape;                    // +0
  char pad_4[0x10];
  hkpBroadPhaseHandle m_broadPhaseHandle;   // +0x14
};
struct hkpEntity {
  char pad_0[0x10];
  hkpCollidable m_collidable;       // +0x10
};
struct hkpWorld {
  char pad_0[8];
  hkpSimulation* m_simulation;                       // +0x8
  char pad_c[0x54 - 0xc];
  hkpBroadPhase* m_broadPhase;                       // +0x54
  hkpTypedBroadPhaseDispatcher* m_broadPhaseDispatcher; // +0x58
  char pad_5c[0x308 - 0x5c];
  int m_broadPhaseUpdateSize;                        // +0x308
};

// FUNCTION: 00aced10
void removeEntityBP(hkpWorld* world, hkpEntity* entity)
{
  hkpCollidable* c = &entity->m_collidable;
  if (c->m_shape != 0) {
    world->m_simulation->resetCollisionInformationForEntities(&entity, 1, world, hkBool(true));
    hkLocalArray<hkpBroadPhaseHandlePair> removedPairs(world->m_broadPhaseUpdateSize);
    world->m_broadPhase->removeObject(&c->m_broadPhaseHandle, removedPairs);
    if (removedPairs.m_size > 0) {
      world->m_broadPhaseDispatcher->removePairs(removedPairs.m_data, removedPairs.m_size);
    }
  }
}
