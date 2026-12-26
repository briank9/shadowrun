// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Enters the new box of a body in the search structure and handles new and lost pairs; while the world is locked the order is kept for later.
// NAME: hkWorldOperationUtil_updateEntityBP
// Recompute the entity broadphase bounds and dispatch changes to overlapping pairs.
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
struct hkTransform;
struct hkpBroadPhaseHandlePair { void* a; void* b; };
struct hkpBroadPhaseHandle { int m_id; };

struct hkpShape {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void getAabb(const hkTransform& localToWorld, float tolerance, hkAabb& out) const;
};
struct hkpBroadPhase {
  virtual void v0(); virtual void v1();
  virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void updateAabbs(hkpBroadPhaseHandle** handles, const hkAabb* bounds, int count,
      hkArray<hkpBroadPhaseHandlePair>& added, hkArray<hkpBroadPhaseHandlePair>& removed);
};
struct hkpCollidableCollidableFilter { virtual void f0(); };
struct hkpCollisionFilter {
  void* vptr0; int ref; hkpCollidableCollidableFilter m_ccFilter;   // +8
};
struct hkpTypedBroadPhaseDispatcher {
  void removePairs(hkpBroadPhaseHandlePair* pairs, int numPairs);
  void addPairs(hkpBroadPhaseHandlePair* pairs, int numPairs, const hkpCollidableCollidableFilter* filter);  // 0xbdbeb0
};
struct hkpCollisionInput { int pad; float m_tolerance; };

struct hkpCollidable {
  const hkpShape* m_shape;       // +0
  unsigned m_shapeKey;           // +4
  const void* m_motion;          // +8
  void* m_parent;                // +c
  char pad_10[4];
  hkpBroadPhaseHandle m_handle;  // +0x14
  const hkpShape* getShape() const { return m_shape; }
  const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
};

struct hkpEntity {
  char pad_0[0x10];
  hkpCollidable m_collidable;    // +0x10
};

struct UpdateOperation {
  unsigned char type;
  hkpEntity* entity;
};

struct hkpWorld {
  void queueOperation(const UpdateOperation& op);
  void executePendingOperations();
  char pad_0[0x54];
  hkpBroadPhase* m_broadPhase;                       // +0x54
  hkpTypedBroadPhaseDispatcher* m_broadPhaseDispatcher; // +0x58
  char pad_5c[0xc];
  hkpCollisionInput* m_collisionInput;               // +0x68
  hkpCollisionFilter* m_collisionFilter;             // +0x6c
  char pad_70[0xc];
  int pendingCount;
  int lockCount;
  char pad_84[4];
  bool blocked;
  char pad_89[0x308 - 0x89];
  int m_broadPhaseUpdateSize;                        // +0x308
};

static inline const hkpCollidableCollidableFilter* AsCC(const hkpCollisionFilter* f) {
  return f ? &f->m_ccFilter : 0;
}

void Sort_MergeRangeRecords(hkArray<hkpBroadPhaseHandlePair>& added, hkArray<hkpBroadPhaseHandlePair>& removed);

// FUNCTION: 00ace830
void Physics_BuildContactsArena(hkpWorld* world, hkpEntity* entity)
{
  if (world->lockCount) {
    UpdateOperation op;
    op.type = 3;
    op.entity = entity;
    world->queueOperation(op);
    return;
  }
  const hkpShape* shape = entity->m_collidable.getShape();
  world->lockCount = 1;
  if (shape) {
    hkLocalArray<hkpBroadPhaseHandlePair> added(world->m_broadPhaseUpdateSize);
    hkLocalArray<hkpBroadPhaseHandlePair> removed(world->m_broadPhaseUpdateSize);
    hkAabb aabb;
    float halfTolerance = 0.5f * world->m_collisionInput->m_tolerance;
    entity->m_collidable.getShape()->getAabb(entity->m_collidable.getTransform(), halfTolerance, aabb);
    hkpBroadPhaseHandle* handle = &entity->m_collidable.m_handle;
    world->m_broadPhase->updateAabbs(&handle, &aabb, 1, added, removed);
    if (added.m_size + removed.m_size > 0) {
      Sort_MergeRangeRecords(added, removed);
      world->m_broadPhaseDispatcher->removePairs(removed.m_data, removed.m_size);
      world->m_broadPhaseDispatcher->addPairs(added.m_data, added.m_size, AsCC(world->m_collisionFilter));
    }
  }
  if (--world->lockCount == 0 && world->pendingCount && !world->blocked)
    world->executePendingOperations();
}
