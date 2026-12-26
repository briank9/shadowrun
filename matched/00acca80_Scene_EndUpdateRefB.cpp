// STATUS: MATCH
// DOES: [Physics] Tells the listeners of the world and of all its bodies that an island has fallen asleep.
// NAME: hkWorldCallbackUtil_fireIslandDeactivated
// hkWorldCallbackUtil::fireIslandActivated-style: world listeners, then per-entity listeners.

template <class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    int getSize() const { return m_size; }
    T& operator[](int i) { return m_data[i]; }
    void removeAtAndCopy(int index) {
        m_size--;
        for (int i = index; i < m_size; ++i) m_data[i] = m_data[i + 1];
    }
};
template <class T> struct hkSmallArray {
    T* m_data; unsigned short m_size; unsigned short m_capacityAndFlags;
    int getSize() const { return m_size; }
    T& operator[](int i) { return m_data[i]; }
    void removeAtAndCopy(int index) {
        m_size--;
        for (int i = index; i < m_size; ++i) m_data[i] = m_data[i + 1];
    }
};

struct hkEntity;
struct hkSimulationIsland;

struct hkIslandActivationListener {
    virtual ~hkIslandActivationListener() {}
    virtual void islandActivatedCallback(hkSimulationIsland* island) = 0;
    virtual void islandDeactivatedCallback(hkSimulationIsland* island) = 0;
};
struct hkEntityActivationListener {
    virtual ~hkEntityActivationListener() {}
    virtual void entityDeactivatedCallback(hkEntity* entity) = 0;
    virtual void entityActivatedCallback(hkEntity* entity) = 0;
};

struct hkEntity {
    char pad[0x1d8];
    hkSmallArray<hkEntityActivationListener*> m_activationListeners;
};

struct hkSimulationIsland {
    char pad[0x4c];
    hkArray<hkEntity*> m_entities;
};

struct hkWorld {
    char pad0[0x7c];
    int m_pendingOperationsCount;     // 0x7c
    int m_criticalOperationsLockCount; // 0x80
    int pad84;
    bool m_blockExecutingPendingOperations; // 0x88
    char pad89[0x130 - 0x89];
    hkArray<hkIslandActivationListener*> m_islandActivationListeners; // 0x130

    void lockCriticalOperations() { m_criticalOperationsLockCount++; }
    void internal_executePendingOperations();
    void unlockAndAttemptToExecutePendingOperations() {
        m_criticalOperationsLockCount--;
        if (m_criticalOperationsLockCount == 0 && m_pendingOperationsCount && !m_blockExecutingPendingOperations)
            internal_executePendingOperations();
    }
};

template <class T>
static __declspec(noinline) void cleanupNullPointers(hkArray<T*>& cleanupArray)
{
    for (int i = cleanupArray.getSize() - 1; i >= 0; i--) {
        if (cleanupArray[i] == 0) cleanupArray.removeAtAndCopy(i);
    }
}
template <class T>
static __declspec(noinline) void cleanupNullPointers(hkSmallArray<T*>& cleanupArray)
{
    for (int i = cleanupArray.getSize() - 1; i >= 0; i--) {
        if (cleanupArray[i] == 0) cleanupArray.removeAtAndCopy(i);
    }
}

void fireIslandActivated(hkWorld* world, hkSimulationIsland* island)
{
    world->lockCriticalOperations();
    {
        hkArray<hkIslandActivationListener*>& listen = world->m_islandActivationListeners;
        for (int i = listen.getSize() - 1; i >= 0; i--) {
            if (listen[i] != 0) listen[i]->islandActivatedCallback(island);
        }
        cleanupNullPointers(listen);
    }
    {
        for (int i = 0; i < island->m_entities.getSize(); i++) {
            hkEntity* entity = island->m_entities[i];
            hkSmallArray<hkEntityActivationListener*>& listen = entity->m_activationListeners;
            for (int j = listen.getSize() - 1; j >= 0; j--) {
                if (listen[j] != 0) listen[j]->entityActivatedCallback(island->m_entities[i]);
            }
            cleanupNullPointers(listen);
        }
    }
    world->unlockAndAttemptToExecutePendingOperations();
}

// FUNCTION: 00acca80
void fireIslandDeactivated(hkWorld* world, hkSimulationIsland* island)
{
    world->lockCriticalOperations();
    {
        hkArray<hkIslandActivationListener*>& listen = world->m_islandActivationListeners;
        for (int i = listen.getSize() - 1; i >= 0; i--) {
            if (listen[i] != 0) listen[i]->islandDeactivatedCallback(island);
        }
        cleanupNullPointers(listen);
    }
    {
        for (int i = 0; i < island->m_entities.getSize(); i++) {
            hkEntity* entity = island->m_entities[i];
            hkSmallArray<hkEntityActivationListener*>& listen = entity->m_activationListeners;
            for (int j = listen.getSize() - 1; j >= 0; j--) {
                if (listen[j] != 0) listen[j]->entityDeactivatedCallback(island->m_entities[i]);
            }
            cleanupNullPointers(listen);
        }
    }
    world->unlockAndAttemptToExecutePendingOperations();
}
