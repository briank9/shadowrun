// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Adds a batch of phantoms to the world: sets their world pointer, takes a reference, registers their boxes with the broad phase in one call and hands the new overlapping pairs to the dispatcher. If the world is locked the request is queued instead.
// NAME: hkpWorld::addPhantomBatch
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;       // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls;      // 0x195b754
typedef float hkReal;
struct TimerCommand {
  const char* name; unsigned time; int pad;
  __forceinline void setTime() { unsigned lo; _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); time = *(volatile unsigned*)&lo; }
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
struct hkpPhantom {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual int calcMemSize();                   // +0x0c
  virtual void v4();
  virtual void calcAabb(hkAabb& aabb);         // +0x14
  int m_pad4; hkpWorld* m_world; int m_padc[3]; int m_18; int m_pad1c[2]; hkpBroadPhaseHandle m_broadPhaseHandle;   // +0x24
  __forceinline void setWorld(hkpWorld* w) { m_world = w; }
  void addReference();                         // 0xac1810
  void fireAddedToWorld();                     // 0xac3e70
};
struct hkpCollidableCollidableFilter { virtual void v0(); };
struct hkpFilterBase { virtual void v0(); int m_pad4; };
struct hkpCollisionFilter : hkpFilterBase, hkpCollidableCollidableFilter {};
struct hkpBroadPhase {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void addObjectBatch(hkArray<hkpBroadPhaseHandle*>& objects, hkArray<hkAabb>& aabbs, hkArray<hkpBroadPhaseHandlePair>& newPairs);
};
struct hkpTypedBroadPhaseDispatcher { void addPairs(hkpBroadPhaseHandlePair* pairs, int num, const hkpCollidableCollidableFilter* filter); };   // 0xbdbeb0
struct AddPhantomBatchOp { unsigned char m_type; hkpPhantom** m_phantoms; unsigned short m_numPhantoms; };
struct hkpWorldOperationQueue { void queueOperation(const AddPhantomBatchOp& op); void executeAllPending(); };   // 0xac8ce0, 0xac9240
void firePhantomAdded(hkpWorld* world, hkpPhantom* phantom);   // 0xacc690
struct hkpWorld {
  char pad0[0x54]; hkpBroadPhase* m_broadPhase; hkpTypedBroadPhaseDispatcher* m_broadPhaseDispatcher;
  char pad5c[0x10]; hkpCollisionFilter* m_collisionFilter;       // +0x6c
  char pad70[8]; hkpWorldOperationQueue* m_pendingOperations; int m_pendingOperationsCount; int m_criticalOperationsLockCount; int m_criticalOperationsLockCountForPhantoms; bool m_blockExecutingPendingOperations;
  char pad89[0xe8 - 0x89]; hkArray<hkpPhantom*> m_phantoms;      // +0xe8
  char padf4[0x308 - 0xf4]; int m_broadPhaseQuerySize;           // +0x308
  __forceinline bool areCriticalOperationsLockedForPhantoms() const { return m_criticalOperationsLockCount + m_criticalOperationsLockCountForPhantoms != 0; }
  __forceinline void lockCriticalOperations() { m_criticalOperationsLockCount++; }
  __forceinline void unlockAndAttemptToExecutePendingOperations() {
    if (--m_criticalOperationsLockCount == 0 && m_pendingOperationsCount && !m_blockExecutingPendingOperations) attemptToExecutePendingOperations();
  }
  __forceinline void attemptToExecutePendingOperations() { m_pendingOperationsCount = 0; m_pendingOperations->executeAllPending(); }
  void addPhantomBatch(hkpPhantom** phantomBatch, int numPhantoms);
};
// FUNCTION: 00aa7fc0
void hkpWorld::addPhantomBatch(hkpPhantom** phantomBatch, int numPhantoms)
{
  AddPhantomBatchOp op;
  if (areCriticalOperationsLockedForPhantoms()) {
    op.m_type = 0xf;
    op.m_phantoms = phantomBatch;
    op.m_numPhantoms = (unsigned short)numPhantoms;
    m_pendingOperations->queueOperation(op);
    return;
  }
  lockCriticalOperations();
  {
    hkLocalArray<hkpBroadPhaseHandle*> collidables(numPhantoms);
    hkLocalArray<hkAabb> aabbs(numPhantoms);
    aabbs.setSizeUnchecked(numPhantoms);
    collidables.setSizeUnchecked(numPhantoms);
    for (int i = 0; i < numPhantoms; i++) {
      hkpPhantom* phantom = phantomBatch[i];
      if (phantom->m_18 == 0) phantom->m_18 = phantom->calcMemSize();
      phantom->setWorld(this);
      collidables[i] = &phantom->m_broadPhaseHandle;
      phantom->calcAabb(aabbs[i]);
      phantom->addReference();
      m_phantoms.pushBack(phantom);
      firePhantomAdded(this, phantom);
      phantom->fireAddedToWorld();
    }
    hkLocalArray<hkpBroadPhaseHandlePair> newPairs(m_broadPhaseQuerySize);
    m_broadPhase->addObjectBatch(collidables, aabbs, newPairs);
    m_broadPhaseDispatcher->addPairs(newPairs.begin(), newPairs.getSize(), m_collisionFilter);
    unlockAndAttemptToExecutePendingOperations();
  }
}
