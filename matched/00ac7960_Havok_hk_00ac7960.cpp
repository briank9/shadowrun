// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Finishes the collision step of the multithreaded simulation: renumbers the merged islands, adds and removes the agents for pairs that cross islands, advances the current time and fires the post collide callbacks.
// NOTE: no-code knobs: J_() (x ? x : x) on the two predictive-agent flags, and shared timer variables passed by reference; the timer variable also counts the loop over the added pairs; one size is read as unsigned, which flips the operand order of the sum; for register and stack slot choice.
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;       // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls;      // 0x195b754
typedef float hkReal;
struct TimerCommand {
  const char* name; unsigned time; int pad;
  __forceinline void setTime() { unsigned lo; _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); time = *(volatile unsigned*)&lo; }
  __forceinline void setTime(unsigned& lo) { _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); time = *(volatile unsigned*)&lo; }
};
struct MonitorStream {
  int pad0; char* cur; int pad8; char* end;
  static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBegin(const char* n) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerCommand* h = (TimerCommand*)s.cur;
  if (h < (TimerCommand*)s.end) { h->name = n; h->setTime(); s.cur = (char*)(h + 1); }
}
__forceinline void TimerBegin(const char* n, unsigned& lo) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerCommand* h = (TimerCommand*)s.cur;
  if (h < (TimerCommand*)s.end) { h->name = n; h->setTime(lo); s.cur = (char*)(h + 1); }
}
struct TimerListCommand : TimerCommand { const char* first; };
__forceinline void TimerListBegin(const char* n, const char* first) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerListCommand* h = (TimerListCommand*)s.cur;
  if (h < (TimerListCommand*)s.end) { h->name = n; h->first = first; h->setTime(); s.cur = (char*)(h + 1); }
}
__forceinline void TimerListBegin(const char* n, const char* first, unsigned& lo) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerListCommand* h = (TimerListCommand*)s.cur;
  if (h < (TimerListCommand*)s.end) { h->name = n; h->first = first; h->setTime(lo); s.cur = (char*)(h + 1); }
}
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct __declspec(align(16)) hkStepInfo {
  hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime;
  __forceinline hkStepInfo(hkReal startTime, hkReal endTime) {
    m_startTime = startTime; m_endTime = endTime; m_deltaTime = endTime - startTime;
    m_invDeltaTime = (m_deltaTime == 0.0f) ? 0.0f : 1.0f / m_deltaTime;
  }
};
struct __declspec(align(16)) hkVector4 { hkReal x, y, z, w; };
template <typename T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline int getSize() const { return m_size; }
  __forceinline T& operator[](int i) const { return m_data[i]; }
  __forceinline T* begin() const { return m_data; }
  __forceinline void clear() { m_size = 0; }
};
struct hkpSimulationIsland { char pad0[0x20]; unsigned short m_storageIndex; };
struct hkpEntity { char pad0[0x90]; hkpSimulationIsland* m_simulationIsland; __forceinline hkpSimulationIsland* getSimulationIsland() const { return m_simulationIsland; } };
struct hkpCollidable { char pad0[0x10]; signed char m_ownerOffset; char pad11[9]; unsigned short m_qualityType; __forceinline hkpEntity* getEntity() const { return (hkpEntity*)((char*)this + m_ownerOffset); } };
struct hkpBroadPhaseHandle { unsigned m_id; char m_type; signed char m_ownerOffset; __forceinline hkpCollidable* getOwner() const { return (hkpCollidable*)((char*)this + m_ownerOffset); } };
struct hkpBroadPhaseHandlePair { hkpBroadPhaseHandle* m_a; hkpBroadPhaseHandle* m_b; };
struct hkpCollisionQualityInfo { char pad0[0x10]; bool m_createPredictiveAgents; char pad11[0x2b]; };
struct hkpCollisionDispatcher { char pad0[0x1aa0]; signed char m_collisionQuality[9][9]; char pad1af1[0xf]; hkpCollisionQualityInfo m_qualityInfo[7]; };
struct hkpProcessCollisionInput { hkpCollisionDispatcher* m_dispatcher; char pad4[0xc]; bool m_createPredictiveAgents; char pad11[0x1f]; hkpCollisionQualityInfo* m_collisionQualityInfo; };
struct hkpProcessCdPoint { hkVector4 m_position, m_normal; int m_id; int pad[3]; };
struct hkpProcessCollisionOutput {
  hkpProcessCdPoint* m_firstFreeContactPoint; hkpSimulationIsland* m_constraintOwner; int pad8[2];
  hkpProcessCdPoint m_contactPoints[256];
  struct { hkVector4 m_position, m_normal; hkReal m_time; hkReal m_seperatingVelocity; int pad[10]; } m_toi;     // +0x3010
  int m_potentialContacts;                                                                          // +0x3060
  __forceinline hkpProcessCollisionOutput(hkpSimulationIsland* owner) { m_toi.m_time = 3.40282e+38f; m_constraintOwner = owner; }
  __forceinline void reset() { m_firstFreeContactPoint = &m_contactPoints[0]; m_toi.m_time = 3.40282e+38f; m_potentialContacts = 0; }
};
struct hkpContactMgr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void processContact(const hkpCollidable& a, const hkpCollidable& b, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& output); };
struct hkpAgentNnEntry { char pad0[0xc]; hkpContactMgr* m_contactMgr; signed char m_collisionQualityIndex; char pad11[3]; hkpCollidable* m_collidable[2]; };
struct hkpWorldOperationQueue { char pad0[0x1c]; bool m_1c; };
struct hkpWorld {
  char pad0[0x28]; hkArray<hkpSimulationIsland*> m_activeSimulationIslands; char pad34[0x34]; hkpProcessCollisionInput* m_collisionInput;
  char pad6c[0xc]; hkpWorldOperationQueue* m_pendingOperations; int m_pendingOperationsCount; int m_criticalOperationsLockCount; int m_criticalOperationsLockCountForPhantoms; bool m_blockExecutingPendingOperations;
  char pad89[0x158 - 0x89]; int m_numPostCollideListeners;
  __forceinline void unlockAndAttemptToExecutePendingOperations() {
    if (--m_criticalOperationsLockCount == 0 && m_pendingOperationsCount && !m_blockExecutingPendingOperations) attemptToExecutePendingOperations();
  }
  void attemptToExecutePendingOperations();   // 0xaa4650
  void checkDeterminism();                    // 0xaa4520, empty
};
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkMemory { void* vt; int m_memoryState; int m_size; int pad0c[2]; int m_used14; int pad18[4]; int m_used28;
  __forceinline int getAvailableMemory() { int used = m_used28 + m_used14; return (m_size <= used) ? 0 : (m_size - used); } };
extern hkMemory* g_hkMemory;                  // 0x195b8e4
struct hkBool { char m_bool; __forceinline hkBool& operator=(bool b) { m_bool = (char)b; return *this; } };
struct CriticalSection { char pad0[0xc]; char m_section[0x1c]; int m_28, m_2c; void Enter(); __forceinline void Leave() { m_28 = -1; m_2c = -1; LeaveCriticalSection(m_section); } };   // Enter 0x60a190
void islandLess(unsigned char* out, hkpSimulationIsland* const* a, hkpSimulationIsland* const* b);   // 0xac7450
void quickSortRecursive(hkpSimulationIsland** p, int d, int h, void (*cmp)(unsigned char*, hkpSimulationIsland* const*, hkpSimulationIsland* const*));   // 0xac84d0
__forceinline void quickSort(hkpSimulationIsland** p, int n) { if (n > 1) quickSortRecursive(p, 0, n - 1, islandLess); }
void removeDuplicates(hkArray<hkpBroadPhaseHandlePair>& newPairs, hkArray<hkpBroadPhaseHandlePair>& delPairs);   // 0xbdc000
void sortPairs(hkArray<hkpBroadPhaseHandlePair>& pairs);                                              // 0xac75e0
hkpSimulationIsland* internalMergeTwoIslands(hkpWorld* world, hkpSimulationIsland* a, hkpSimulationIsland* b);   // 0xace3d0
hkpAgentNnEntry* addAgent(hkpCollidable* a, hkpCollidable* b, const hkpProcessCollisionInput& input);  // 0xad1d20
void processAgent(hkpAgentNnEntry* entry, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& output, hkpContactMgr* mgr);   // 0xb18550
hkpAgentNnEntry* findAgent(hkpCollidable* a, hkpCollidable* b);                                       // 0xb17720
void removeAgent(hkpAgentNnEntry* entry);                                                             // 0xad1e90
void firePostCollideCallback(hkpWorld* world, const hkStepInfo& stepInfo);                            // 0xaccbf0
struct hkpMultiThreadedSimulation {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v14();
  int pad4; hkpWorld* m_world; int pad0c[2]; hkReal m_currentTime; hkReal m_physicsDeltaTime; char pad1c[0x58]; hkBool m_74; char pad75[3];
  hkArray<hkpBroadPhaseHandlePair> m_addedCrossIslandPairs; char pad84[0x34]; hkArray<hkpBroadPhaseHandlePair> m_removedCrossIslandPairs; char padc4[0x40];
  int m_numActiveIslandsProcessed; char pad108[0x278]; CriticalSection m_toiQueueCriticalSection;       // +0x380
  void addToiEvent(const hkpProcessCollisionOutput& result, const hkpAgentNnEntry& entry);              // 0xb19fb0
  void finishCollide();
};
// FUNCTION: 00ac7960
void hkpMultiThreadedSimulation::finishCollide()
{
  int tm;
  TimerBegin("TtSimulate", (unsigned&)tm);
  quickSort(m_world->m_activeSimulationIslands.begin() + m_numActiveIslandsProcessed, m_world->m_activeSimulationIslands.getSize() - m_numActiveIslandsProcessed);
  for (int i = m_numActiveIslandsProcessed; i < m_world->m_activeSimulationIslands.getSize(); i++) {
    m_world->m_activeSimulationIslands[i]->m_storageIndex = (unsigned short)i;
  }
  m_world->checkDeterminism();
  if (*(unsigned*)&m_removedCrossIslandPairs.m_size + m_addedCrossIslandPairs.getSize()) {
    TimerListBegin("LtInterIsland", "Stduplicates", (unsigned&)tm);
    removeDuplicates(m_addedCrossIslandPairs, m_removedCrossIslandPairs);
    TimerBegin("StsortPairs", (unsigned&)tm);
    sortPairs(m_addedCrossIslandPairs);
    sortPairs(m_removedCrossIslandPairs);
    TimerBegin("StaddAgt", (unsigned&)tm);
    {
      hkpProcessCollisionOutput output(0);
      for (tm = 0; tm < m_addedCrossIslandPairs.getSize(); tm++) {
        hkpBroadPhaseHandlePair& pair = m_addedCrossIslandPairs[tm];
        hkpCollidable* collA = pair.m_a->getOwner();
        hkpCollidable* collB = pair.m_b->getOwner();
        hkpSimulationIsland* islA = collA->getEntity()->getSimulationIsland();
        hkpSimulationIsland* islB = collB->getEntity()->getSimulationIsland();
        if (islA != islB) islA = internalMergeTwoIslands(m_world, islA, islB);
        output.m_constraintOwner = islA;
        hkpProcessCollisionInput* input = m_world->m_collisionInput;
        signed char quality = input->m_dispatcher->m_collisionQuality[collA->m_qualityType][collB->m_qualityType];
        if (quality) {
          input->m_createPredictiveAgents = J_(input->m_dispatcher->m_qualityInfo[quality].m_createPredictiveAgents);
          hkpAgentNnEntry* entry = addAgent(collA, collB, *input);
          if (entry) {
            hkpProcessCollisionInput* in = m_world->m_collisionInput;
            hkpCollidable* a = entry->m_collidable[0];
            hkpCollidable* b = entry->m_collidable[1];
            in->m_collisionQualityInfo = &in->m_dispatcher->m_qualityInfo[entry->m_collisionQualityIndex];
            in->m_createPredictiveAgents = J_(in->m_collisionQualityInfo->m_createPredictiveAgents);
            output.reset();
            processAgent(entry, *in, output, entry->m_contactMgr);
            if (g_hkMemory->getAvailableMemory() == 0) g_hkMemory->m_memoryState = 1;
            if (g_hkMemory->m_memoryState != 1) {
              if (output.m_firstFreeContactPoint != output.m_contactPoints) entry->m_contactMgr->processContact(*a, *b, *in, output);
              if (output.m_toi.m_time != 3.40282e+38f) {
                m_toiQueueCriticalSection.Enter();
                addToiEvent(output, *entry);
                m_toiQueueCriticalSection.Leave();
              }
            }
          }
        }
      }
    }
    m_addedCrossIslandPairs.clear();
    TimerBegin("StremoveAgt", (unsigned&)tm);
    for (int i = 0; i < m_removedCrossIslandPairs.getSize(); i++) {
      hkpBroadPhaseHandlePair& pair = m_removedCrossIslandPairs[i];
      hkpCollidable* a = pair.m_a->getOwner();
      hkpCollidable* b = pair.m_b->getOwner();
      hkpAgentNnEntry* entry = findAgent(a, b);
      if (entry) removeAgent(entry);
    }
    m_removedCrossIslandPairs.clear();
    TimerBegin("lt", (unsigned&)tm);
  }
  m_74 = false;
  m_world->m_pendingOperations->m_1c = false;
  m_world->unlockAndAttemptToExecutePendingOperations();
  m_currentTime += m_physicsDeltaTime;
  if (m_world->m_numPostCollideListeners) {
    TimerBegin("TtPostCollideCB", (unsigned&)tm);
    hkStepInfo stepInfo(m_currentTime - m_physicsDeltaTime, m_currentTime);
    firePostCollideCallback(m_world, stepInfo);
    TimerBegin("Et", (unsigned&)tm);
  }
  m_world->checkDeterminism();
  TimerBegin("Et", (unsigned&)tm);
  v14();
}
