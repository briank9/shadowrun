// STATUS: MATCH
// Note: the queued op and the first hkLocalArray share one slot via a function-scope union (POD local array with init/destroy); the volatile rdtsc timer turns off stack packing, so the union gives the sharing.
// Havok hkpWorld batch entity broadphase update (sister of 00aa8320 removePhantomBatch): queue op 7 when locked, else collide, broadphase update, addPairs, per-entity callbacks.
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Takes a number of bodies out of the world in one go; while the world is locked the order is kept for later.
// NAME: hkWorld_removeEntityBatch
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
template <typename T> struct hkLocalArrayPod {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  T* m_localMemory;
  hkArray<T>& arr() { return *(hkArray<T>*)this; }
  __forceinline void init(int capacity) {
    m_data = 0; m_size = 0; m_capacityAndFlags = 0x80000000;
    m_data = hkAllocateStack<T>(capacity);
    m_capacityAndFlags = capacity | 0x80000000;
    m_localMemory = m_data;
  }
  __forceinline void destroy() {
    hkDeallocateStack<T>(m_localMemory);
    if ((m_capacityAndFlags & 0x80000000) == 0)
      hkDeallocateChunk<T>(m_data, m_capacityAndFlags & 0x3fffffff, 0x15);
  }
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

struct hkpCollidable {
    void* m_shape;                  // +0x00
    int pad_4[4];
    int m_broadPhaseHandle[2];      // +0x14
};
struct hkpEntity {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void deleteThis();      // 0x10
    short m_memSize;                // +0x04
    short m_refCount;
    int pad_8[2];
    hkpCollidable m_collidable;     // +0x10
    void method_ac1820();           // 0xac1820
};
struct hkpWorld;
void func_acc5f0(hkpWorld* w, hkpEntity* e);
void func_acc1c0(hkpEntity* e);
void func_acdef0(hkpWorld* w, hkpEntity* e);

struct BroadPhase {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void update(hkArray<int*>& a, hkArray<__int64>& b);   // 0x14
};
struct Dispatcher { void addPairs(__int64* pairs, int n); };   // 0xbdbf20
struct hkpSimulation {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void collide(hkpEntity** entities, int num, hkpWorld* world, hkBool b);  // 0x1c
};

struct EntityBatchOp {
    unsigned char type;
    hkpEntity** entities;
    unsigned short num;
};
struct PendingOperations {
    void queueOperation(const EntityBatchOp* op);   // 0xac8ce0
    void executeAllPending();                       // 0xac9240
};

struct hkpWorld {
    int pad_0[2];
    hkpSimulation* m_simulation;    // +0x08
    char pad_c[0x54 - 0xc];
    BroadPhase* m_broadPhase;       // +0x54
    Dispatcher* m_dispatcher;       // +0x58
    char pad_5c[0x78 - 0x5c];
    PendingOperations* pending;     // +0x78
    int pendingCount;               // +0x7c
    int lockCount;                  // +0x80
    int phantomLockCount;
    bool blocked;                   // +0x88
    char pad89[0x308 - 0x89];
    int pairCapacity;               // +0x308

    void unlock() {
        if (--lockCount == 0 && pendingCount && !blocked) {
            pendingCount = 0;
            pending->executeAllPending();
        }
    }
    void stepBroadPhase(hkpEntity** entities, int num);
};

// FUNCTION: 00aa77f0
void hkpWorld::stepBroadPhase(hkpEntity** entities, int num)
{
    if (num < 1) return;
    union { EntityBatchOp op; hkLocalArrayPod<int*> handles; } u;
    if (lockCount) {
        EntityBatchOp& op = u.op;
        op.type = 7;
        op.entities = entities;
        op.num = (unsigned short)num;
        pending->queueOperation(&op);
        return;
    }
    ++lockCount;
    TimerListBegin("LtRemEntities", "StInit+CallBck");
    m_simulation->collide(entities, num, this, true);
    hkpEntity** end;
    {
        hkLocalArrayPod<int*>& handles = u.handles;
        handles.init(num);
        end = entities + num;
        for (hkpEntity** it = entities; it != end; ++it) {
            hkpCollidable* c = &(*it)->m_collidable;
            if (c->m_shape)
                handles.m_data[handles.m_size++] = c->m_broadPhaseHandle;
        }
        TimerBegin("StBroadPhase");
        hkLocalArray<__int64> pairs(pairCapacity);
        m_broadPhase->update(handles.arr(), pairs);
        TimerBegin("StDelAgents");
        m_dispatcher->addPairs(pairs.m_data, pairs.m_size);
    }
    u.handles.destroy();
    TimerBegin("StRemoveCb");
    for (hkpEntity** it = entities; it != end; ++it) {
        func_acc5f0(this, *it);
        func_acc1c0(*it);
        func_acdef0(this, *it);
        if ((*it)->m_memSize == 0) (*it)->deleteThis();
        (*it)->method_ac1820();
    }
    TimerBegin("lt");
    unlock();
}