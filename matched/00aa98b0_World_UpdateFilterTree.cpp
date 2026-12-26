// STATUS: 99.0% every instruction is right, only 9 stack offsets differ: cl counts the time stamp local 3 times in the original (2 stack references here), which is what Havok's inline asm timer gives
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Runs the collision filter again on the whole world: either body by body for all islands and phantoms, or by walking the collision agents and removing the pairs that the filter now disables. If the world is locked the request is queued instead.
// NAME: hkpWorld::updateCollisionFilterOnWorld
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
    __forceinline void setTime() { unsigned lo; _ReadWriteBarrier(); lo = (unsigned)__rdtsc(); _ReadWriteBarrier(); time = *(volatile unsigned*)&lo; }
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerCmd(const char* n) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        h->setTime();
        s.cur = (char*)(h + 1);
    }
}
extern unsigned long g_tlsThreadMemory;
struct hkThreadMemory {
    void deallocateChunk(void* p, int size, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_tlsThreadMemory); }
};
void Buffer_GrowDoubleCopy(void*, int);
template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getSize() const { return m_size; }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    T& operator[](int i) const { return m_data[i]; }
    __forceinline ~hkArray() {
        if (!(m_capacityAndFlags & 0x80000000)) {
            int capacity = getCapacity();
            hkThreadMemory& mem = hkThreadMemory::getInstance();
            mem.deallocateChunk(m_data, capacity * sizeof(T), 0x15);
        }
    }
    __forceinline void pushBack(const T& obj) {
        if (m_size == getCapacity()) Buffer_GrowDoubleCopy(this, sizeof(T));
        m_data[m_size] = obj;
        m_size++;
    }
};
template <typename T, int N> struct hkInplaceArray : hkArray<T> {
    T m_storage[N];
    __forceinline hkInplaceArray() {
        this->m_data = m_storage;
        this->m_size = 0;
        this->m_capacityAndFlags = N | 0x80000000;
    }
};

struct hkBool { char value; operator bool() const { return value != 0; } };
struct hkpCollidable {
    char pad[0x1a];
    unsigned short qualityType;
};
struct hkpCollidableCollidableFilter {
    virtual void v0();
    virtual hkBool isCollisionEnabled(const hkpCollidable& a, const hkpCollidable& b) const;
};
struct hkpFilterBase { virtual void f0(); int pad; };
struct hkpCollisionFilter : hkpFilterBase, hkpCollidableCollidableFilter {};
struct hkpCollisionDispatcher {
    char pad[0x1aa0];
    char quality[9][9];
};
struct hkpEntity;
struct hkpPhantom;
struct hkpProcessCollisionInput;
struct hkpAgentEntry {
    char pad[3];
    unsigned char size;
    char pad4[0x10];
    hkpCollidable *a, *b;
};
struct hkpSimulationIsland {
    char pad[0x27];
    unsigned char flags;
    char pad28[0x4c - 0x28];
    hkArray<hkpEntity*> entities;
    int pad58;
    int bytesInLastSector;
    hkArray<char*> sectors;
};
typedef hkArray<hkpSimulationIsland*> Islands;
struct UpdateFilterOp {
    unsigned char type;
    unsigned char mode;
    unsigned char collectionMode;
    UpdateFilterOp() : type(0x14) {}
};
struct hkpPendingOperations {
    void queueOperation(const UpdateFilterOp*);
    void executeAllPending();
};
void Collision_DispatchByShapeType(hkpAgentEntry*, hkpProcessCollisionInput*, hkpSimulationIsland*);
void Physics_VirtualThenCheckPair(hkpAgentEntry*);
struct hkpWorld {
    char pad[0x28];
    Islands active;
    Islands inactive;
    char pad40[0x28];
    hkpProcessCollisionInput* input;
    hkpCollisionFilter* filter;
    hkpCollisionDispatcher* dispatcher;
    int pad74;
    hkpPendingOperations* pending;
    int pendingCount;
    int lockCount;
    int pad84;
    bool blockPending;
    char pad89[0xe8 - 0x89];
    hkArray<hkpPhantom*> phantoms;
    void updateCollisionFilterOnEntity(hkpEntity*, int mode, int collectionMode);
    void updateCollisionFilterOnPhantom(hkpPhantom*, int collectionMode);
    __forceinline void finishUpdate() {
        blockPending = false;
        if (lockCount == 0 && pendingCount) {
            pendingCount = 0;
            pending->executeAllPending();
        }
    }
    void updateCollisionFilterOnWorld(int mode, int collectionMode);
};

// FUNCTION: 00aa98b0
void hkpWorld::updateCollisionFilterOnWorld(int mode, int collectionMode) {
    if (lockCount) {
        UpdateFilterOp op;
        op.mode = mode;
        op.collectionMode = collectionMode;
        pending->queueOperation(&op);
        return;
    }
    blockPending = true;
    TimerCmd("TtUpdateFilterOnWorld");
    if (mode == 0) {
        for (int i = 0; i < active.getSize(); ++i) {
            hkArray<hkpEntity*>& entities = active[i]->entities;
            for (int j = 0; j < entities.getSize(); ++j)
                updateCollisionFilterOnEntity(entities[j], 0, collectionMode);
        }
        for (int i = 0; i < inactive.getSize(); ++i) {
            hkArray<hkpEntity*>& entities = inactive[i]->entities;
            for (int j = 0; j < entities.getSize(); ++j)
                updateCollisionFilterOnEntity(entities[j], 0, collectionMode);
        }
    } else {
        ++lockCount;
        Islands* lists[] = { &active, &inactive };
        for (int k = 0; k < 2; ++k) {
            hkInplaceArray<hkpAgentEntry*, 32> toRemove;
            int i = 0;
            Islands& islands = *lists[k];
            for (; i < islands.getSize(); ++i) {
                hkpSimulationIsland* island = islands[i];
                toRemove.m_size = 0;
                for (int j = 0; j < island->sectors.getSize(); ) {
                    char* p = island->sectors[j++];
                    char* end = j == island->sectors.getSize() ? p + island->bytesInLastSector : p + 0x200;
                    while (p < end) {
                        hkpAgentEntry* entry = (hkpAgentEntry*)p;
                        bool enabled = false;
                        if (filter->isCollisionEnabled(*entry->a, *entry->b) &&
                            dispatcher->quality[entry->a->qualityType][entry->b->qualityType])
                            enabled = true;
                        if (!enabled) {
                            toRemove.pushBack(entry);
                            island->flags = (island->flags & ~2) | 1;
                        } else if (collectionMode == 1) {
                            Collision_DispatchByShapeType(entry, input, island);
                        }
                        p += entry->size;
                    }
                }
                while (toRemove.m_size) {
                    hkpAgentEntry* entry = toRemove[toRemove.m_size - 1];
                    --toRemove.m_size;
                    Physics_VirtualThenCheckPair(entry);
                }
            }
        }
        --lockCount;
    }
    if (mode == 0) {
        for (int i = 0; i < phantoms.getSize(); ++i)
            updateCollisionFilterOnPhantom(phantoms[i], collectionMode);
    }
    finishUpdate();
    TimerCmd("Et");
}
