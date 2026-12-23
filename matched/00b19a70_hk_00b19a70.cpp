// STATUS: 11.5% RTM sign: one instruction left, orig mov edi,0xffffffc0 where SP1 gives lea edi,[edx-0x40] (2 bytes shorter, shifts the rest); every other instruction is equal. Not tested with COMPILER: RTM (not installed here)
// NOTE: compiler evidence (Dec 23): the original has no constant built with lea from a known register in 0x00a40000-0x00bc0000 (about 11,800 functions), the SP1-built game code has about 100, so this library code is very likely VS2005 RTM. 68 more source forms under SP1 did not give the original form. RTM itself is not tested for this file.
// FLAGS: /O2 /Gy
typedef float hkReal;
typedef unsigned int hkUint32;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct hkpEntity { char pad_0[0x98]; hkUint32 m_uid; hkUint32 getUid() const { return m_uid; } };
struct hkpContactPointProperties { int a, b; };
struct hkpToiEvent {
    hkReal m_time;
    hkpEntity* m_entities[2];
    hkReal m_seperatingVelocity;
    hkpContactPointProperties m_properties;
    void* m_contactMgr;
    hkContactPoint m_contactPoint;
};
struct hkStepInfo {
    __declspec(align(16)) hkReal m_startTime;
    hkReal m_endTime, m_deltaTime, m_invDeltaTime;
    __forceinline void set(hkReal startTime, hkReal endTime) {
        m_startTime = startTime;
        m_endTime = endTime;
        m_deltaTime = endTime - startTime;
        m_invDeltaTime = m_deltaTime == 0.0f ? 0.0f : 1.0f / m_deltaTime;
    }
    hkStepInfo(hkReal startTime, hkReal endTime) { set(startTime, endTime); }
};
struct hkpProcessCollisionInput { char pad_0[0x20]; hkStepInfo m_stepInfo; };
struct hkpWorld {
    char pad_0[0x68];
    hkpProcessCollisionInput* m_collisionInput;      // +0x68
    char pad_6c[0x10];
    int m_pendingOperationsCount;                    // +0x7c
    int m_criticalOperationsLockCount;               // +0x80
    int pad_84;
    bool m_blockExecutingPendingOperations;          // +0x88
    char pad_89[0x107];
    hkStepInfo m_stepInfo;                           // +0x190
    void internal_executePendingOperations();        // 00aa4650
    void lockCriticalOperations() { m_criticalOperationsLockCount++; }
    void unlockAndAttemptToExecutePendingOperations() {
        if (--m_criticalOperationsLockCount == 0 && m_pendingOperationsCount && !m_blockExecutingPendingOperations)
            internal_executePendingOperations();
    }
};
struct hkMemory { void* vtbl; int m_memoryState; };
extern hkMemory* g_hkMemoryInstance;                 // 0195b8e4
template <class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    int getSize() const { return m_size; }
    T& operator[](int i) { return m_data[i]; }
    __forceinline void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
};
enum hkpStepResult { HK_STEP_RESULT_SUCCESS, HK_STEP_RESULT_MEMORY_FAILURE_BEFORE_INTEGRATION,
                     HK_STEP_RESULT_MEMORY_FAILURE_DURING_COLLIDE, HK_STEP_RESULT_MEMORY_FAILURE_DURING_TOI_SOLVE };
struct hkpContinuousSimulation {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void simulateToi(hkpWorld* world, hkpToiEvent& event, hkReal physicsDeltaTime);   // +0x38
    int m_memSizeAndRefCount;
    hkpWorld* m_world;                               // +0x08
    int m_lastProcessingStep;
    hkReal m_currentTime;                            // +0x10
    hkReal m_currentPsiTime;                         // +0x14
    hkReal m_physicsDeltaTime;                       // +0x18
    char pad_1c[0x14];
    hkArray<hkpToiEvent> m_toiEvents;                // +0x30
    int pad_3c;
    int m_toiCounter;                                // +0x40
    hkpStepResult advanceTimeInternal(hkReal timeToAdvanceTo);
};

// hkpContinuousSimulation::advanceTimeInternal: solve the queued TOI events in time order (ties by entity uid).
// FUNCTION: 00b19a70
hkpStepResult hkpContinuousSimulation::advanceTimeInternal(hkReal timeToAdvanceTo)
{
    do {
        hkReal minTime = timeToAdvanceTo;
        int minIndex = -1;
        for (int i = 0; i < m_toiEvents.getSize(); i++) {
            double t = m_toiEvents[i].m_time; if (t < minTime) {
                minIndex = i;
                minTime = m_toiEvents[i].m_time;
            } else if (t == minTime && minIndex != -1) {
                const hkUint32 a[2] = { m_toiEvents[i].m_entities[0]->getUid(), m_toiEvents[i].m_entities[1]->getUid() }; const hkUint32 b[2] = { m_toiEvents[minIndex].m_entities[0]->getUid(), m_toiEvents[minIndex].m_entities[1]->getUid() };
if (a[0] < b[0] || (a[0] == b[0] && a[1] < b[1])) {
                    minIndex = i;
                    minTime = m_toiEvents[i].m_time;
                }
            }
        }
        if (minIndex < 0) return HK_STEP_RESULT_SUCCESS;
        hkpToiEvent event = m_toiEvents[minIndex];
        m_toiEvents.removeAt(minIndex);
        m_currentTime = event.m_time;
        hkStepInfo stepInfo(m_currentTime, m_currentPsiTime);
        m_world->m_stepInfo = stepInfo;
        m_world->m_collisionInput->m_stepInfo = stepInfo;
        m_world->lockCriticalOperations();
        simulateToi(m_world, event, m_physicsDeltaTime);
        m_world->unlockAndAttemptToExecutePendingOperations();
        m_toiCounter++;
    } while (g_hkMemoryInstance->m_memoryState != 1);
    return HK_STEP_RESULT_MEMORY_FAILURE_DURING_TOI_SOLVE;
}
