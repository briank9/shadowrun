// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Adds a batch of bodies to the world: puts them into one new simulation island (or into the fixed island), takes a reference, registers their boxes with the broad phase in one call, hands the new overlapping pairs to the dispatcher and fires the added callbacks. If the world is locked the request is queued instead.
// NAME: hkpWorld::addEntityBatch
// NOTE: no-code knobs: J_() (x ? x : x) on the entity and on the world counter, _ReadWriteBarrier() before the motion type test, the first timer shares its stack slot with the island pointer.
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;       // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls;      // 0x195b754
typedef float hkReal;
struct TimerCommand {
  const char* name; unsigned time; int pad;
  __forceinline void setTime() { unsigned lo; _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); time = *(volatile unsigned*)&lo; }
  __forceinline void setTime(unsigned& lo) { _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); time = *(volatile unsigned*)&lo; }
};
struct MonitorStream {
  int pad0; char* cur; int pad8; char* end;
  static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBegin(const char* n) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerCommand* h = (TimerCommand*)s.cur;
  if (h < (TimerCommand*)s.end) { h->name = n; h->setTime(); s.cur = (char*)(h + 1); }
}
struct TimerListCommand : TimerCommand { const char* first; };
__forceinline void TimerListBegin(const char* n, const char* first) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerListCommand* h = (TimerListCommand*)s.cur;
  if (h < (TimerListCommand*)s.end) { h->name = n; h->first = first; h->setTime(); s.cur = (char*)(h + 1); }
}
__forceinline void TimerListBegin(const char* n, const char* first, unsigned& lo) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerListCommand* h = (TimerListCommand*)s.cur;
  if (h < (TimerListCommand*)s.end) { h->name = n; h->first = first; h->setTime(lo); s.cur = (char*)(h + 1); }
}
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  int m_pad4[7];
  struct Stack { char* m_current; Stack* m_prev; char* m_base; char* m_end; };
  Stack m_stack;                                       // +0x20
  void* allocateChunk(int nbytes, int cl);             // 0xa49c70
  void deallocateChunk(void* p, int nbytes, int cl);   // 0xa49ce0
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  __forceinline void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stack.m_current;
    char* next = current + nbytes;
    if (next <= m_stack.m_end) { m_stack.m_current = next; return current; }
    return onStackOverflow(nbytes);
  }
  __forceinline void deallocateStack(void* p) {
    m_stack.m_current = (char*)p;
    if (p == m_stack.m_base) onStackUnderflow(p);
  }
};
template <typename T> __forceinline T* hkAllocateStack(int n) { return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T)); }
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
struct hkArrayUtil { static void _reserveMore(void* array, int size); static void _reserve(void* array, int n, int size); };
template <typename T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() { if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) hkDeallocateChunk<T>(m_data, getCapacity(), 0x15); }
  __forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline int getSize() const { return m_size; }
  __forceinline T* begin() { return m_data; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline const T& operator[](int i) const { return m_data[i]; }
  __forceinline void setSizeUnchecked(int n) { m_size = n; }
  __forceinline void reserve(int n) { if (getCapacity() < n) { int c = 2 * getCapacity(); hkArrayUtil::_reserve(this, n < c ? c : n, sizeof(T)); } }
  __forceinline void pushBack(const T& t) { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); m_data[m_size] = t; m_size++; }
  __forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size++; }
  __forceinline T& expandOneUnchecked() { return m_data[m_size++]; }
};
template <typename T> struct hkLocalArray : hkArray<T> {
  T* m_localMemory;
  __forceinline hkLocalArray(int capacity) {
    this->m_data = hkAllocateStack<T>(capacity);
    this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
    m_localMemory = this->m_data;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
};
struct __declspec(align(16)) hkVector4 { hkReal x, y, z, w; };
struct hkAabb { hkVector4 m_min, m_max; };
struct hkpBroadPhaseHandle { unsigned m_id; };
struct hkpBroadPhaseHandlePair { hkpBroadPhaseHandle* m_a; hkpBroadPhaseHandle* m_b; };
struct hkpWorld;
struct hkMotionState { hkReal m_data[0x20]; };
void hkSweptTransformUtil_set(hkReal t0, hkReal t1, hkMotionState* ms);   // 0xb3f740
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkpShape { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void getAabb(const void* localToWorld, hkReal tolerance, hkAabb& out) const; };
struct hkpEntity {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual int v3();
  int m_pad4; hkpWorld* m_world; int m_padc; hkpShape* m_shape; int m_pad14; int m_18; int m_pad1c[2]; hkpBroadPhaseHandle m_broadPhaseHandle;   // +0x24
  char m_pad28[0x98 - 0x28]; unsigned m_uid; char m_pad9c[0xc]; unsigned char m_motionType; unsigned char m_deactivationIntegrateCounter; unsigned short m_deactivationNumInactiveFrames[2]; char pad_ae[2]; hkMotionState m_motionState;   // +0xb0
  __forceinline bool isFixed() const { return m_motionType == 7; }
  __forceinline void setWorldSelectFlagsNeg(int worldFlag0, int worldFlag1, int worldDeactivationIntegrateCounter) {
    int ref = m_deactivationIntegrateCounter; int v = J_(worldDeactivationIntegrateCounter) & 3; int w = ref & 3;
    if ((unsigned)v < (unsigned)w) worldFlag0 = (~worldFlag0) << 14; else worldFlag0 <<= 14;
    if (worldDeactivationIntegrateCounter < ref) worldFlag1 = (~worldFlag1) << 14; else worldFlag1 <<= 14;
    m_deactivationNumInactiveFrames[0] = (unsigned short)((m_deactivationNumInactiveFrames[0] & 0x3fff) | worldFlag0);
    m_deactivationNumInactiveFrames[1] = (unsigned short)((m_deactivationNumInactiveFrames[1] & 0x3fff) | worldFlag1);
  }
  void addReference();                         // 0xac1810
  void fireEntityAdded();
};
struct hkReferencedObject { unsigned short m_memSizeAndFlags; short m_referenceCount;
  virtual ~hkReferencedObject();
  __forceinline void* operator new(unsigned n) { hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(n, 0x30); b->m_memSizeAndFlags = (unsigned short)n; return b; }
  __forceinline void operator delete(void* p) { hkThreadMemory::getInstance().deallocateChunk(p, ((hkReferencedObject*)p)->m_memSizeAndFlags, 0x30); } };
struct hkpSimulationIsland : hkReferencedObject {
  char pad8[0x18]; unsigned short m_storageIndex; unsigned short m_dirtyListIndex; unsigned char m_24; char pad25[2];
  unsigned char m_splitCheckRequested : 2; unsigned char m_27b : 6; unsigned char m_active : 2; unsigned char m_activeMark : 2; unsigned char m_28b : 4;
  char pad29[0x4c - 0x29]; hkArray<hkpEntity*> m_entities; char pad58[0x70 - 0x58];
  hkpSimulationIsland(hkpWorld* world);        // 0xad1840
  virtual ~hkpSimulationIsland();
  void internalAddEntity(hkpEntity* entity);   // 0xad1280
};
struct hkpCollidableCollidableFilter { virtual void v0(); };
struct hkpFilterBase { virtual void v0(); int m_pad4; };
struct hkpCollisionFilter : hkpFilterBase, hkpCollidableCollidableFilter {};
struct hkpBroadPhase {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void addObjectBatch(hkArray<hkpBroadPhaseHandle*>& objects, hkArray<hkAabb>& aabbs, hkArray<hkpBroadPhaseHandlePair>& newPairs);
};
struct hkpTypedBroadPhaseDispatcher { void addPairs(hkpBroadPhaseHandlePair* pairs, int num, const hkpCollidableCollidableFilter* filter); };   // 0xbdbeb0
struct AddEntityBatchOp { unsigned char m_type; hkpEntity** m_entities; unsigned short m_numEntities; unsigned char m_activation; __forceinline AddEntityBatchOp() : m_type(6) {} };
struct hkpWorldOperationQueue { void queueOperation(const AddEntityBatchOp& op); void executeAllPending(); };   // 0xac8ce0, 0xac9240
struct hkpProcessCollisionInput { void* m_dispatcher; hkReal m_tolerance; };
void fireEntityAddedCallback(hkpWorld* world, hkpEntity* entity);   // 0xacc5a0
void fireEntityAdded(hkpEntity* entity);                            // 0xacc180
struct hkpWorld {
  char pad0[0x20]; hkpSimulationIsland* m_fixedIsland; int pad24; hkArray<hkpSimulationIsland*> m_activeSimulationIslands; hkArray<hkpSimulationIsland*> m_inactiveSimulationIslands;   // +0x28, +0x34
  char pad40[0x14]; hkpBroadPhase* m_broadPhase; hkpTypedBroadPhaseDispatcher* m_broadPhaseDispatcher;
  char pad5c[0xc]; hkpProcessCollisionInput* m_collisionInput; hkpCollisionFilter* m_collisionFilter;       // +0x6c
  char pad70[8]; hkpWorldOperationQueue* m_pendingOperations; int m_pendingOperationsCount; int m_criticalOperationsLockCount; int m_criticalOperationsLockCountForPhantoms; bool m_blockExecutingPendingOperations;
  char pad89[0xc0 - 0x89]; bool m_wantDeactivation; char padc1[0xe4 - 0xc1]; unsigned m_lastEntityUid;      // +0xe4
  char pade8[0x2dd - 0xe8]; unsigned char m_deactivationNumInactiveFramesSelectFlag[2]; unsigned char m_deactivationIntegrateCounter; char pad2e0[0x28]; int m_broadPhaseQuerySize;   // +0x308
  __forceinline bool areCriticalOperationsLocked() const { return m_criticalOperationsLockCount != 0; }
  __forceinline void lockCriticalOperations() { m_criticalOperationsLockCount++; }
  __forceinline void unlockAndAttemptToExecutePendingOperations() {
    if (--m_criticalOperationsLockCount == 0 && m_pendingOperationsCount && !m_blockExecutingPendingOperations) attemptToExecutePendingOperations();
  }
  __forceinline void attemptToExecutePendingOperations() { m_pendingOperationsCount = 0; m_pendingOperations->executeAllPending(); }
  void addEntityBatch(hkpEntity** entityBatch, int numEntities, int initialActivationState);
};
// FUNCTION: 00aa71e0
void hkpWorld::addEntityBatch(hkpEntity** entityBatch, int numEntities, int initialActivationState)
{
  if (numEntities == 0) return;
  if (areCriticalOperationsLocked()) {
    AddEntityBatchOp op;
    op.m_entities = entityBatch;
    op.m_numEntities = (unsigned short)numEntities;
    op.m_activation = (unsigned char)initialActivationState;
    m_pendingOperations->queueOperation(op);
    return;
  }
  hkpSimulationIsland* island;
  TimerListBegin("LtAddEntities", "Stinit", (unsigned&)island);
  lockCriticalOperations();
  {
    hkLocalArray<hkpBroadPhaseHandle*> collidables(numEntities);
    hkLocalArray<hkAabb> aabbs(numEntities);
    bool islandUsed = false;
    if (m_wantDeactivation) {
      island = new hkpSimulationIsland(this);
      island->m_splitCheckRequested = 1;
      if (initialActivationState == 1) {
        { hkpSimulationIsland* is = island; is->m_storageIndex = (unsigned short)m_activeSimulationIslands.getSize(); is->m_active = 1; is->m_activeMark = 1; }
      } else {
        { hkpSimulationIsland* is = island; is->m_storageIndex = (unsigned short)m_inactiveSimulationIslands.getSize(); is->m_active = 0; is->m_activeMark = 0; }
      }
    } else {
      island = m_activeSimulationIslands[0];
      island->m_entities.reserve(island->m_entities.getSize() + numEntities);
    }
    {
      hkReal halfTolerance = m_collisionInput->m_tolerance * 0.5;
      for (int i = 0; i < numEntities; i++) {
        hkpEntity* entity = entityBatch[i];
        m_lastEntityUid++;
        entity->m_uid = m_lastEntityUid;
        entity->addReference();
        if (entity->m_18 == 0) entity->m_18 = entity->v3();
        hkSweptTransformUtil_set(0.0f, 0.0f, &entity->m_motionState);
        entity->m_world = this;
        J_(entity)->setWorldSelectFlagsNeg(m_deactivationNumInactiveFramesSelectFlag[0], m_deactivationNumInactiveFramesSelectFlag[1], m_deactivationIntegrateCounter);
        _ReadWriteBarrier();
        if (entity->isFixed()) {
          m_fixedIsland->internalAddEntity(entity);
        } else {
          islandUsed = true;
          island->internalAddEntity(entity);
        }
        if (entity->m_shape) {
          entity->m_shape->getAabb((const void*)entity->m_18, halfTolerance, aabbs.expandOneUnchecked());
          collidables.pushBackUnchecked(&entity->m_broadPhaseHandle);
        }
      }
    }
    if (m_wantDeactivation) {
      if (islandUsed) {
        island->m_24 = (unsigned char)island->m_entities[0]->m_uid;
        hkArray<hkpSimulationIsland*>& islands = initialActivationState == 1 ? m_activeSimulationIslands : m_inactiveSimulationIslands;
        islands.pushBack(island);
      } else {
        delete island;
      }
    }
    hkLocalArray<hkpBroadPhaseHandlePair> newPairs(m_broadPhaseQuerySize);
    TimerBegin("StBroadphase");
    m_broadPhase->addObjectBatch(collidables, aabbs, newPairs);
    TimerBegin("StCreateAgents");
    m_broadPhaseDispatcher->addPairs(newPairs.begin(), newPairs.getSize(), m_collisionFilter);
    TimerBegin("StAddedCb");
    for (int i = 0; i < numEntities; i++) {
      hkpEntity* entity = entityBatch[i];
      fireEntityAddedCallback(this, entity);
      fireEntityAdded(entity);
    }
    unlockAndAttemptToExecutePendingOperations();
    TimerBegin("lt");
  }
}
