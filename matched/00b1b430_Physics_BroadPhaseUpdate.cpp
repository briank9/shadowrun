// STATUS: 99.0% all code right; left: the stack slot of bounds (after added in the original, before it here)
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Updates the broad phase boxes of moving bodies, swept along their motion for this step, and adds or removes the collision pairs that start or stop touching.
// NAME: hkMultiThreadedSimulation::broadPhaseUpdate (inferred from its callers and the Havok 5.1 headers)
// Havok timer (rdtsc time stamp in TimerBegin and TimerListBegin)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand { const char* name; unsigned time; int pad; };
struct TimerListCommand : TimerCommand { const char* first; };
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
        unsigned lo;
        
        // INLINE ASM: Havok timer
        __asm {
            rdtsc
            mov dword ptr [lo], eax
        }
       
        h->time = lo;
        s.cur = (char*)(h + 1);
    }
}
__forceinline void TimerListBegin(const char* n, const char* first) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerListCommand* h = (TimerListCommand*)s.cur;
    if (h < (TimerListCommand*)s.end) {
        h->name = n;
        h->first = first;
        unsigned lo;
        
        // INLINE ASM: Havok timer
        __asm {
            rdtsc
            mov dword ptr [lo], eax
        }
       
        h->time = lo;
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

typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline hkReal getW() const { return w; }
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
  __forceinline void setMin4(const hkVector4& a, const hkVector4& b) { x = a.x < b.x ? a.x : b.x; y = a.y < b.y ? a.y : b.y; z = a.z < b.z ? a.z : b.z; w = a.w < b.w ? a.w : b.w; }
  __forceinline void setMax4(const hkVector4& a, const hkVector4& b) { x = a.x > b.x ? a.x : b.x; y = a.y > b.y ? a.y : b.y; z = a.z > b.z ? a.z : b.z; w = a.w > b.w ? a.w : b.w; }
};
struct __declspec(align(16)) hkAabb { hkVector4 m_min; hkVector4 m_max; };
struct hkTransform { hkVector4 m_col[4]; };
struct hkSweptTransform { hkVector4 m_centerOfMass0, m_centerOfMass1, m_rotation0, m_rotation1, m_centerOfMassLocal; };
struct hkMotionState {
  hkTransform m_transform;             // +0
  hkSweptTransform m_sweptTransform;   // +40
  hkVector4 m_deltaAngle;              // +90
  hkReal m_objectRadius;               // +a0
  __forceinline hkReal getRadius() const { return m_objectRadius; }
  __forceinline const hkTransform& getTransform() const { return m_transform; }
  __forceinline const hkSweptTransform& getSwept() const { return m_sweptTransform; }
};
struct hkpBroadPhaseHandlePair { void* a; void* b; };
struct hkpBroadPhaseHandle { int m_id; };

struct hkpShape {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void getAabb(const hkTransform& localToWorld, float tolerance, hkAabb& out) const;
};
struct hkpBroadPhase {
  virtual void v0(); virtual void v1();
  virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  char pad_4[0xc];
  int m_multiThreadCheck;              // +10
  void lock();                         // 0xb28b50
  void unlock();                       // 0xb28b60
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
struct hkpCollisionInput { int pad; float m_tolerance; __forceinline float getTolerance() const { return m_tolerance; } };

struct hkpCollidable {
  const hkpShape* m_shape;       // +0
  unsigned m_shapeKey;           // +4
  const hkMotionState* m_motion;          // +8
  void* m_parent;                // +c
  char pad_10[4];
  hkpBroadPhaseHandle m_handle;  // +0x14
  const hkpShape* getShape() const { return m_shape; }
  const hkMotionState* getMotionState() const { return m_motion; }
};

struct hkpEntity {
  char pad_0[0x10];
  hkpCollidable m_collidable;    // +0x10
  __forceinline hkpCollidable* getCollidable() { return &m_collidable; }
  char pad_28[0x90 - 0x28];
  struct hkpSimulationIsland* m_simulationIsland;  // +0x90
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
  __forceinline hkpCollisionInput* getCollisionInput() const { return m_collisionInput; }
  void lockIsland(hkpSimulationIsland* island);      // 0xaa5860
  void unlockIsland(hkpSimulationIsland* island);    // 0xaa5880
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

__forceinline void sweepAabb(const hkMotionState* motionState, hkReal tolerance, const hkAabb& aabbIn, hkAabb& aabbOut)
{
  const hkSweptTransform& st = motionState->getSwept();
  {
    hkVector4 radius4; radius4.setAll(motionState->getRadius() + hkReal(tolerance));
    hkVector4 maxR; maxR.setAdd4(st.m_centerOfMass1, radius4);
    hkVector4 minR; minR.setSub4(st.m_centerOfMass1, radius4);
    aabbOut.m_min.setMax4(aabbIn.m_min, minR);
    aabbOut.m_max.setMin4(aabbIn.m_max, maxR);
  }
  hkVector4 path; path.setSub4(st.m_centerOfMass0, st.m_centerOfMass1);
  hkVector4 zero; zero.setZero4();
  hkVector4 minPath; minPath.setMin4(zero, path);
  hkVector4 maxPath; maxPath.setMax4(zero, path);
  aabbOut.m_min.add4(minPath);
  aabbOut.m_max.add4(maxPath);
}

template <typename T> struct hkLocalBuffer { T* m_ptr; __forceinline hkLocalBuffer(int n) { m_ptr = hkAllocateStack<T>(n); } __forceinline operator T*() { return m_ptr; } };

struct hkMultiThreadedSimulation {
  void broadPhaseUpdate(hkpEntity** entities, int count, hkpWorld* world, char* exportFinished);
};
// FUNCTION: 00b1b430
void hkMultiThreadedSimulation::broadPhaseUpdate(hkpEntity** entities, int count, hkpWorld* world, char* exportFinished)
{
  if (count == 0) return;
  TimerListBegin("LtBroadPhase", "StInitMem");
  {
  hkLocalArray<hkpBroadPhaseHandlePair> added(world->m_broadPhaseUpdateSize);
  hkLocalArray<hkpBroadPhaseHandlePair> removed(world->m_broadPhaseUpdateSize);
  hkLocalBuffer<hkAabb> bounds(count);
  hkpBroadPhaseHandle** handles = hkAllocateStack<hkpBroadPhaseHandle*>(count);
  hkReal halfTolerance = world->m_collisionInput->m_tolerance * 0.5;

  TimerBegin("StCalcAabbs");
  {
  hkpEntity** e = entities;
  hkAabb* box = bounds;
  hkpBroadPhaseHandle** h = handles;
  for (int i = count - 1; i >= 0; --i) {
    hkpCollidable& body = (*e)->m_collidable;
    const hkMotionState* ms = body.getMotionState();
    *h = &body.m_handle;
    hkReal tol = ms->m_deltaAngle.getW() * ms->m_objectRadius + halfTolerance;
    body.getShape()->getAabb(body.getMotionState()->m_transform, tol, *box);
    sweepAabb(ms, halfTolerance, *box, *box);
    ++box; ++e; ++h;
  }
  }
  TimerBegin("St3AxisSweep");
  if (world->m_broadPhase->m_multiThreadCheck) world->m_broadPhase->lock();
  world->m_broadPhase->updateAabbs(handles, bounds, count, added, removed);
  if (world->m_broadPhase->m_multiThreadCheck) world->m_broadPhase->unlock();
  hkDeallocateStack(handles);
  hkDeallocateStack<hkAabb>(bounds);
  if (exportFinished && *exportFinished != 1) {
    TimerBegin("TtWaitForExport");
    while (*(volatile char*)exportFinished != 1) {}
    TimerBegin("Et");
  }
  if (added.getSize() + removed.getSize() > 0) {
    TimerBegin("StRemoveDup");
    Sort_MergeRangeRecords(added, removed);
    TimerBegin("StRemoveAgt");
    world->lockIsland(entities[0]->m_simulationIsland);
    world->m_broadPhaseDispatcher->removePairs(removed.m_data, removed.getSize());
    if ((unsigned)(added.getSize() * 1024) > (unsigned)g_memory->available()) {
      g_memory->state = 1;
      world->unlockIsland(entities[0]->m_simulationIsland);
    } else {
      TimerBegin("StAddAgt");
      world->m_broadPhaseDispatcher->addPairs(added.m_data, added.getSize(), AsCC(world->m_collisionFilter));
      world->unlockIsland(entities[0]->m_simulationIsland);
    }
  }
  TimerBegin("lt");
  }
}
