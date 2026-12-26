// STATUS: MATCH
// DOES: [Physics] Adds a phantom to the world, enters it in the search structure and tells the listeners; while the world is locked the order is kept for later.
// NAME: hkWorld_addPhantom
struct hkArrayUtil { static void __cdecl _reserveMore(void* array, int elemSize); };
template<class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void pushBack(const T& e) {
        if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
};
struct hkpWorld;
struct hkpEntity {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual int calcUid();
    int pad4;
    hkpWorld* m_world;
    int pad[3];
    int m_uid;
    void addReference();
    void activate();
};
struct hkWorldOperation { struct AddEntity { unsigned char m_type; hkpEntity* m_entity; }; };
struct hkpPendingOperations { void queueOperation(const void* op); void executeAll(); };
void __cdecl hkpWorldOperationUtil_addEntitySI(hkpWorld* w, hkpEntity* e);
void __cdecl hkpWorldCallbackUtil_fireEntityAdded(hkpWorld* w, hkpEntity* e);
struct hkpWorld {
    char pad0[0x78];
    hkpPendingOperations* m_pendingOperations;
    int m_pendingOperationsCount;
    int m_criticalOperationsLockCount;
    int m_criticalOperationsLockCountForPhantoms;
    bool m_blockExecutingPendingOperations;
    char pad89[0xe8 - 0x89];
    hkArray<hkpEntity*> m_entities;
    bool areCriticalOperationsLocked() const { return m_criticalOperationsLockCount + m_criticalOperationsLockCountForPhantoms != 0; }
    void lockCriticalOperations() { m_criticalOperationsLockCount++; }
    void unlockAndAttemptToExecutePendingOperations() {
        m_criticalOperationsLockCount--;
        if (m_criticalOperationsLockCount == 0 && m_pendingOperationsCount && !m_blockExecutingPendingOperations) {
            m_pendingOperationsCount = 0;
            m_pendingOperations->executeAll();
        }
    }
    hkpEntity* addEntity(hkpEntity* entity);
};
// FUNCTION: 00aa5950
hkpEntity* hkpWorld::addEntity(hkpEntity* entity) {
    if (areCriticalOperationsLocked()) {
        hkWorldOperation::AddEntity op;
        op.m_type = 0xd;
        op.m_entity = entity;
        m_pendingOperations->queueOperation(&op);
        return 0;
    }
    lockCriticalOperations();
    if (entity->m_uid == 0) entity->m_uid = entity->calcUid();
    entity->m_world = this;
    entity->addReference();
    m_entities.pushBack(entity);
    hkpWorldOperationUtil_addEntitySI(this, entity);
    hkpWorldCallbackUtil_fireEntityAdded(this, entity);
    entity->activate();
    unlockAndAttemptToExecutePendingOperations();
    return entity;
}
