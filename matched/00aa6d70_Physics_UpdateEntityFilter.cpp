// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Asks the collision filter again for a body and everything near it; while the world is locked the order is kept for later.
// NAME: hkWorld_updateCollisionFilterOnEntity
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
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
};
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
struct hkArrayUtil { static void _reserveMore(void* array, int size); };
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
  __forceinline T& expandOne() {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    return m_data[m_size++];
  }
};
template <typename T, int N> struct hkInplaceArray : hkArray<T> {
  T m_storage[N];
  hkInplaceArray() {
    this->m_data = m_storage;
    this->m_size = 0;
    this->m_capacityAndFlags = N | hkArray<T>::DONT_DEALLOCATE_FLAG;
  }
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
    BroadPhaseHandle* getBroadPhaseHandle() { return (BroadPhaseHandle*)(m_collidable + 0x14); }
    hkpCollidable* getCollidable() { return (hkpCollidable*)m_collidable; }
};

struct hkpCollidable {
    int pad_0[4];
    signed char m_ownerOffset;      // +0x10
    char pad_11[7];
    char m_type;                    // +0x18
    char pad19;
    unsigned short shapeType;
    BroadPhaseHandle* getBroadPhaseHandle() { return (BroadPhaseHandle*)((char*)this + 0x14); }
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
static inline void removePairAt(hkArray<HandlePair>& pairs, int i) {
    HandlePair* data = pairs.m_data;
    --pairs.m_size;
    data[i].a = data[pairs.m_size].a;
    pairs[i].b = data[pairs.m_size].b;
}
struct BroadPhase {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void querySingle(const BroadPhaseHandle* handle, hkArray<HandlePair>& hits);
};

struct Island {
    char pad0[0x27];
    unsigned char flags;
    void requestSplit() { flags = (flags & ~2) | 1; }
};
struct Agent {
    char pad0[0x14];
    hkpCollidable *first, *second;
};
struct Entry { Agent* agent; hkpCollidable* partner; };
struct hkpEntity {
    char pad0[0x10];
    hkpCollidable collidable;
    char pad2c[8];
    hkArray<Entry> entries;
    char pad40[0x90 - 0x40];
    Island* island;
    char pad94[0xa8 - 0x94];
    unsigned char motionType;
    bool isFixed() const { return motionType == 7; }
};
struct UpdateEntityOp {
    unsigned char type;
    hkpEntity* entity;
    unsigned char mode, collection;
    UpdateEntityOp() : type(0x12) {}
};
struct PendingOperations {
    void queueOperation(const UpdateEntityOp* op);
    void executeAllPending();
};
struct Dispatcher {
    void addPairs(HandlePair*, int, hkpCollidableCollidableFilter*);
};
struct CollisionDispatcher {
    char pad0[0x1aa0];
    unsigned char table[9][9];
};
void removeDuplicates(hkArray<HandlePair>&, hkArray<HandlePair>&);
void removeAgent(Agent*);
void updateAgent(Agent*, void*, Island*);

struct hkpWorld {
    char pad0[0x54];
    BroadPhase* broadPhase;
    Dispatcher* dispatcher;
    char pad5c[0x68 - 0x5c];
    void* collisionInput;
    hkpCollisionFilter* collisionFilter;
    CollisionDispatcher* collisionDispatcher;
    int pad74;
    PendingOperations* pending;
    int pendingCount;
    int lockCount;
    int phantomLockCount;
    bool blocked;
    void unlock() {
        if (--lockCount == 0 && pendingCount && !blocked) {
            pendingCount = 0;
            pending->executeAllPending();
        }
    }
    void updateCollisionFilterOnEntity(hkpEntity*, int, int);
};

// FUNCTION: 00aa6d70
void hkpWorld::updateCollisionFilterOnEntity(hkpEntity* entity, int mode, int collection)
{
    if (lockCount) {
        UpdateEntityOp op;
        op.entity = entity;
        op.mode = (unsigned char)mode;
        op.collection = (unsigned char)collection;
        pending->queueOperation(&op);
        return;
    }
    TimerListBegin("LtUpdateFilterOnEntity", "Stinit");
    ++lockCount;
    {
        hkInplaceArray<HandlePair, 128> hits;
        if (!mode) {
            TimerBegin("Stbroadphase");
            broadPhase->querySingle(entity->collidable.getBroadPhaseHandle(), hits);
            TimerBegin("Stphantom");
            for (int i = 0; i < hits.getSize(); ++i) {
                hkpCollidable* other = hits[i].b->getOwner();
                if (other->m_type == 2) {
                    hkpPhantom* phantom = (hkpPhantom*)other->getOwner();
                    if (phantom) {
                        updateFilterOnSinglePhantom(phantom, &entity->collidable, collisionFilter);
                        if (collection)
                            phantom->updateShapeCollectionFilter();
                        removePairAt(hits, i);
                        --i;
                    }
                }
            }
            hkInplaceArray<HandlePair, 128> existing;
            for (int i = 0; i < entity->entries.getSize(); ++i) {
                HandlePair& pair = existing.expandOne();
                pair.a = entity->entries[i].agent->first->getBroadPhaseHandle();
                pair.b = entity->entries[i].agent->second->getBroadPhaseHandle();
            }
            removeDuplicates(existing, hits);
        }
        TimerBegin("StcheckAgts");
        int shapeType = entity->collidable.shapeType;
        for (int i = 0; i < entity->entries.getSize(); ++i) {
            Entry& e = entity->entries[i];
            hkpCollidable* partner = e.partner;
            bool remove = !collisionFilter->m_ccFilter.isCollisionEnabled(entity->collidable, *partner) ||
                !collisionDispatcher->table[shapeType][e.partner->shapeType];
            if (remove) {
                removeAgent(e.agent);
                --i;
                entity->island->requestSplit();
            } else if (collection == 1) {
                Island* owner = entity->isFixed() ? ((hkpEntity*)e.partner->getOwner())->island : entity->island;
                updateAgent(e.agent, collisionInput, owner);
            }
        }
        if (hits.getSize() > 0) {
            TimerBegin("StaddAgts");
            dispatcher->addPairs(hits.m_data, hits.getSize(),
                                 collisionFilter ? &collisionFilter->m_ccFilter : 0);
        }
        unlock();
    }
    TimerBegin("lt");
}
