// STATUS: MATCH
// DOES: [Physics] Collects all constraints of a body and takes them out of the solver lists, with references kept.
// NAME: hkWorldOperationUtil_collectConstraints
struct hkReferencedObject {
    void* vt;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    void addReference() { if (m_memSizeAndFlags != 0) m_referenceCount++; }
};
struct Owner { char pad[0x27]; unsigned char flags; };
struct Obj : hkReferencedObject { Owner* owner; };
struct World {
    char pad[0x7c];
    int m_pendingOperationsCount;
    int m_criticalOperationsLockCount;
    int pad84;
    char m_blockExecutingPendingOperations;
    void internal_executePendingOperations();
    void lockCriticalOperations() { m_criticalOperationsLockCount++; }
    void unlockAndAttemptToExecutePendingOperations() {
        m_criticalOperationsLockCount--;
        if (m_criticalOperationsLockCount == 0 && m_pendingOperationsCount != 0 && !m_blockExecutingPendingOperations)
            internal_executePendingOperations();
    }
};
void Phys_RemoveBroadPhaseEntry(Obj* o);
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };
template <class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    void pushBack(const T& e) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
};
struct Entry { Obj* obj; int pad[11]; };
struct Island {
    int pad0[2];
    World* m_world;
    char pad[0x6c - 0xc];
    Entry* m_entries;
    unsigned short m_numEntries;
    short pad72;
    Obj** m_objs;
    int m_numObjs;
};
static __forceinline void Process(World* world, Obj* o, hkArray<Obj*>& out)
{
    o->addReference();
    o->owner->flags = (o->owner->flags & ~2) | 1;
    if (world->m_criticalOperationsLockCount != 0) {
        Phys_RemoveBroadPhaseEntry(o);
    } else {
        world->m_criticalOperationsLockCount = 1;
        Phys_RemoveBroadPhaseEntry(o);
        world->unlockAndAttemptToExecutePendingOperations();
    }
    out.pushBack(o);
}
// FUNCTION: 00acd5e0
void Phys_CollectBroadPhaseRemovals(Island* island, hkArray<Obj*>& out)
{
    World* world = island->m_world;
    for (int i = island->m_numEntries - 1; i >= 0; i--) {
        Obj* o = island->m_entries[i].obj;
        Process(world, o, out);
    }
    for (int i = island->m_numObjs - 1; i >= 0; i--) {
        Obj* o = island->m_objs[i];
        Process(world, o, out);
    }
}
