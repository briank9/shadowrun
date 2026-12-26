// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Enters the new boxes of a number of bodies in the search structure and handles new and lost pairs.
// NAME: hkSimulation_collideEntitiesBroadPhase
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
    __forceinline void setTime() {
        unsigned lo;
        _ReadWriteBarrier();
        *(volatile unsigned*)&lo = (unsigned)__rdtsc();
        time = *(volatile unsigned*)&lo;
    }
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBegin(const char* n) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        h->setTime();
        s.cur = (char*)(h + 1);
    }
}

struct TimerListCommand : TimerCommand { const char* first; };
__forceinline void TimerListBegin(const char* n, const char* first)
{
    MonitorStream& s = MonitorStream::getInstance();
    TimerListCommand* h = (TimerListCommand*)s.cur;
    if (h < (TimerListCommand*)s.end) {
        h->name = n;
        h->first = first;
        h->setTime();
        s.cur = (char*)(h + 1);
    }
}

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
  T& operator[](int i) { return m_data[i]; }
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

struct hkpWorld {
  char pad_0[0x54];
  hkpBroadPhase* m_broadPhase;                       // +0x54
  hkpTypedBroadPhaseDispatcher* m_broadPhaseDispatcher; // +0x58
  char pad_5c[0xc];
  hkpCollisionInput* m_collisionInput;               // +0x68
  hkpCollisionFilter* m_collisionFilter;             // +0x6c
  char pad_70[0x30c - 0x70];
  int m_broadPhaseUpdateSize;                        // +0x30c
};

static inline const hkpCollidableCollidableFilter* AsCC(const hkpCollisionFilter* f) {
  return f ? &f->m_ccFilter : 0;
}

void Sort_MergeRangeRecords(hkArray<hkpBroadPhaseHandlePair>& added, hkArray<hkpBroadPhaseHandlePair>& removed);

struct hkMemory {
  virtual void v0();
  int state;
  int limit;
  int pad_c[2];
  int allocated;
  int pad_18[4];
  int reserved;
  int available() const {
    int used = reserved + allocated;
    return limit <= used ? 0 : limit - used;
  }
};
extern hkMemory* g_memory;  // 0x195b8e4

// FUNCTION: 00ac5f50
void Phys_BroadPhaseSetupTemps(hkpEntity** entities, int count, hkpWorld* world)
{
  TimerListBegin("LtBroadPhase", "StInitMem");
  hkLocalArray<hkpBroadPhaseHandlePair> added(world->m_broadPhaseUpdateSize);
  hkLocalArray<hkpBroadPhaseHandlePair> removed(world->m_broadPhaseUpdateSize);
  hkAabb* bounds = hkAllocateStack<hkAabb>(count);
  hkpBroadPhaseHandle** handles = hkAllocateStack<hkpBroadPhaseHandle*>(count);
  float halfTolerance = world->m_collisionInput->m_tolerance * 0.5;

  int total = count;
  TimerBegin("StCalcAabbs");
  hkpEntity** e = entities;
  hkAabb* box = bounds;
  hkpBroadPhaseHandle** h = handles;
  for (int i = count - 1; i >= 0; --i) {
    hkpCollidable& body = (*e)->m_collidable;
    *h = &body.m_handle;
    body.getShape()->getAabb(body.getTransform(), halfTolerance, *box);
    ++box; ++e; ++h;
  }
  TimerBegin("St3AxisSweep");
  world->m_broadPhase->updateAabbs(handles, bounds, total, added, removed);
  hkDeallocateStack(handles);
  hkDeallocateStack(bounds);
  if (added.getSize() + removed.getSize() > 0) {
    TimerBegin("StRemoveDup");
    Sort_MergeRangeRecords(added, removed);
    TimerBegin("StRemoveAgt");
    world->m_broadPhaseDispatcher->removePairs(removed.m_data, removed.getSize());
    if (added.getSize() * 640 > g_memory->available()) {
      g_memory->state = 1;
      TimerBegin("lt");
      return;
    }
    TimerBegin("StAddAgt");
    world->m_broadPhaseDispatcher->addPairs(added.m_data, added.getSize(), AsCC(world->m_collisionFilter));
  }
  TimerBegin("lt");
}
