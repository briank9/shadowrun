// STATUS: MATCH
// DOES: [Physics] Asks the collision filter again for a phantom and everything near it; while the world is locked the order is kept for later.
// NAME: hkWorld_updateCollisionFilterOnPhantom
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy /arch:SSE2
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

class hkBool {
public:
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};

struct hkpCollidable;
struct BroadPhaseHandle;

struct hkpPhantom {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void addOverlappingCollidable(hkpCollidable* c);             // 0x18
    virtual hkBool isOverlappingCollidableAdded(const hkpCollidable* c); // 0x1c
    virtual void removeOverlappingCollidable(hkpCollidable* c);          // 0x20
    virtual void v9();
    virtual void updateShapeCollectionFilter();
    int pad_4[3];
    char m_collidable[0x40];                                              // +0x10
    BroadPhaseHandle* getBroadPhaseHandle() { return J_((BroadPhaseHandle*)(m_collidable + 0x14)); }
    hkpCollidable* getCollidable() { return (hkpCollidable*)m_collidable; }
};

struct hkpCollidable {
    int pad_0[4];
    signed char m_ownerOffset;      // +0x10
    char pad_11[7];
    char m_type;                    // +0x18
    void* getOwner() const { return (void*)((char*)this + m_ownerOffset); }
};

struct hkpCollidableCollidableFilter {
    virtual void v0();
    virtual hkBool isCollisionEnabled(const hkpCollidable& a, const hkpCollidable& b) const;
};

struct hkpCollisionFilter {
    int pad_0[2];
    hkpCollidableCollidableFilter m_ccFilter;   // +0x08
};

// Called at 0xaa4330 using the internal register convention.
static void updateFilterOnSinglePhantom(hkpPhantom* phantom, hkpCollidable* collidable, hkpCollisionFilter* filter)
{
    hkBool oldOverlap = phantom->isOverlappingCollidableAdded(collidable);
    hkpCollidable* pc = phantom->getCollidable();
    if (filter->m_ccFilter.isCollisionEnabled(*pc, *collidable)) {
        if (!oldOverlap) phantom->addOverlappingCollidable(collidable);
        if (collidable->m_type == 2) {
            hkBool otherOld = ((hkpPhantom*)collidable->getOwner())->isOverlappingCollidableAdded(pc);
            if (!otherOld) ((hkpPhantom*)collidable->getOwner())->addOverlappingCollidable(pc);
        }
    } else {
        if (oldOverlap) phantom->removeOverlappingCollidable(collidable);
        if (collidable->m_type == 2) {
            hkBool otherOld = ((hkpPhantom*)collidable->getOwner())->isOverlappingCollidableAdded(pc);
            if (otherOld) ((hkpPhantom*)collidable->getOwner())->removeOverlappingCollidable(pc);
        }
    }
}

struct BroadPhaseHandle {
    int id;
    char type;
    signed char ownerOffset;
    hkpCollidable* getOwner() const { return (hkpCollidable*)((char*)this + ownerOffset); }
};
struct HandlePair { BroadPhaseHandle* a; BroadPhaseHandle* b; };
struct BroadPhase {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void querySingle(const BroadPhaseHandle* handle, hkArray<HandlePair>& hits);
};

struct UpdatePhantomOp {
    unsigned char type;
    hkpPhantom* phantom;
    unsigned char mode;
    UpdatePhantomOp() : type(0x13) {}
};
struct PendingOperations {
    void queueOperation(const UpdatePhantomOp* op);
    void executeAllPending();
};

struct hkpWorld {
    char pad[0x54];
    BroadPhase* broadPhase;
    char pad58[0x6c - 0x58];
    hkpCollisionFilter* collisionFilter;
    char pad70[8];
    PendingOperations* pending;
    int pendingCount;
    int lockCount;
    int phantomLockCount;
    bool blocked;
    char pad89[0x308 - 0x89];
    int queryCapacity;

    void unlock() {
        if (--lockCount == 0 && pendingCount && !blocked) {
            pendingCount = 0;
            pending->executeAllPending();
        }
    }
    void updateFilterOnPhantom(hkpPhantom* p, int mode);
};

// FUNCTION: 00aa6b30
void hkpWorld::updateFilterOnPhantom(hkpPhantom* p, int mode)
{
    if (lockCount) {
        UpdatePhantomOp op;
        op.phantom = p;
        op.mode = (unsigned char)mode;
        pending->queueOperation(&op);
        return;
    }
    ++lockCount;
    TimerListBegin("LtUpdateFilterOnPhantom", "Stbroadphase");
    hkLocalArray<HandlePair> hits(queryCapacity);
    BroadPhase* bp = broadPhase;
    bp->querySingle(p->getBroadPhaseHandle(), hits);
    TimerBegin("StUpdateOverlaps");
    hkpPhantom* q = p;
    for (int i = 0; i < hits.getSize(); ++i) {
        BroadPhaseHandle* other = hits[i].b;
        if (other != q->getBroadPhaseHandle())
            { updateFilterOnSinglePhantom(q, other->getOwner(), collisionFilter); q = *(hkpPhantom* volatile*)&p; }
    }
    if (mode) {
        TimerBegin("StcollectionFilter");
        q->updateShapeCollectionFilter();
    }
    unlock();
    TimerBegin("lt");
}
