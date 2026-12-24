// STATUS: MATCH
// COMPILER: RTM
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
__forceinline bool isLess(const hkpToiEvent& a, const hkpToiEvent& b) { const hkUint32 a0 = a.m_entities[0]->getUid(); const hkUint32 a1 = a.m_entities[1]->getUid(); const hkUint32 b0 = b.m_entities[0]->getUid(); const hkUint32 b1 = b.m_entities[1]->getUid(); return a0 < b0 || (a0 == b0 && a1 < b1); }
__forceinline bool isLess2(const hkpToiEvent& b, const hkpToiEvent& a) { const hkUint32 b0 = b.m_entities[0]->getUid(); const hkUint32 b1 = b.m_entities[1]->getUid(); const hkUint32 a0 = a.m_entities[0]->getUid(); const hkUint32 a1 = a.m_entities[1]->getUid(); return a0 < b0 || (a0 == b0 && a1 < b1); }
__forceinline bool isLess3(const hkpToiEvent& a, const hkpToiEvent& b) { const hkUint32 u[4] = { a.m_entities[0]->getUid(), a.m_entities[1]->getUid(), b.m_entities[0]->getUid(), b.m_entities[1]->getUid() }; return u[0] < u[2] || (u[0] == u[2] && u[1] < u[3]); }
__forceinline bool isLess4(hkpEntity* const* a, hkpEntity* const* b) { const hkUint32 u[2] = { a[0]->getUid(), a[1]->getUid() }; const hkUint32 w[2] = { b[0]->getUid(), b[1]->getUid() }; return u[0] < w[0] || (u[0] == w[0] && u[1] < w[1]); }
__forceinline bool isLess5(const hkpEntity& a, const hkpEntity& b, const hkpEntity& c, const hkpEntity& d) { const hkUint32 u[2] = { a.getUid(), b.getUid() }; const hkUint32 w[2] = { c.getUid(), d.getUid() }; return u[0] < w[0] || (u[0] == w[0] && u[1] < w[1]); }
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
// anceTimeInternal: solve the queued TOI events in time order (ties by entity uid).
// FUNCTION: 00b19a70
hkpStepResult hkpContinuousSimulation::advanceTimeInternal(hkReal timeToAdvanceTo)
{
  do {
    hkReal minTime = timeToAdvanceTo;
    int minIndex = -1;
    for (int i = 0; i < m_toiEvents.getSize(); i++) {
      const hkpToiEvent& ev = m_toiEvents[i];
      double t = ev.m_time;
      if (t < minTime) { minIndex = i;
        minTime = ev.m_time;
      }
      else if (t == minTime && minIndex != -1) {
        const hkUint32 a[2] = {
          ev.m_entities[0]->getUid(), ev.m_entities[1]->getUid() };
        const hkUint32 b[2] = {
          m_toiEvents[minIndex].m_entities[0]->getUid(), m_toiEvents[minIndex].m_entities[1]->getUid() };
        const bool less = a[0] < b[0] || (a[0] == b[0] && a[1] < b[1]);
        if (less) { minIndex = i;
          minTime = ev.m_time;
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
  }
  while (g_hkMemoryInstance->m_memoryState != 1);
  return HK_STEP_RESULT_MEMORY_FAILURE_DURING_TOI_SOLVE;
}
// NAME: hkpContinuousSimulation::advanceTimeInternal
// DOES: [Physics] Moves the simulation forward to a given time, handling the collisions in between one by one in time order (ties are settled by object id).
