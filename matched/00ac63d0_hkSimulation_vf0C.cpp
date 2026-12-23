// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NOTE: the timer variables are locals passed by reference, one stack slot each. No-code knobs in the timer helpers: both arms of the odd-looking if/else do the same store, cl merges them after it has chosen the stack slots, so each timer variable counts one more reference; J_() (x ? x : x) and _ReadWriteBarrier() keep the arms apart until then. The original source was probably inline assembly for rdtsc.
// DOES: [Physics] Runs the collision step of the simulation: stores the step times, updates the entity data of every active island, runs the narrow phase per island and fires the island callbacks. Stops early if memory ran out.
// NAME: hkpSimulation::collide
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
void ExtUse(void*);
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;       // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls;      // 0x195b754
typedef float hkReal;
struct TimerCommand {
  const char* name; unsigned time; int pad;
  __forceinline void setTime() { unsigned lo; if (0) ExtUse(&lo); _ReadWriteBarrier(); lo = (unsigned)__rdtsc(); _ReadWriteBarrier(); time = lo; }
  __forceinline void setTime(unsigned& lo) { if (0) ExtUse(&lo); _ReadWriteBarrier(); lo = (unsigned)__rdtsc(); _ReadWriteBarrier(); time = lo; }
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
__forceinline void TimerBeginEt(const char* n, unsigned& lo) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerCommand* h = (TimerCommand*)s.cur;
  if (h < (TimerCommand*)s.end) { h->name = n; if (0) ExtUse(&lo); _ReadWriteBarrier(); unsigned r = (unsigned)__rdtsc(); lo = r; if (r) { _ReadWriteBarrier(); h->time = lo; } else { _ReadWriteBarrier(); h->time = lo; } s.cur = (char*)(h + 1); if (r > (unsigned)&s) { _ReadWriteBarrier(); } else { _ReadWriteBarrier(); } }
}
__forceinline void TimerBeginCb(const char* n, unsigned& lo) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerCommand* h = (TimerCommand*)s.cur;
  if (h < (TimerCommand*)s.end) { h->name = n; if (0) ExtUse(&lo); _ReadWriteBarrier(); unsigned r = (unsigned)__rdtsc(); lo = r; if ((int)&s > 0) { _ReadWriteBarrier(); h->time = lo; } else { _ReadWriteBarrier(); h->time = J_(lo); } s.cur = (char*)(h + 1); }
}
struct TimerListCommand : TimerCommand { const char* first; };
__forceinline void TimerListBegin(const char* n, const char* first) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerListCommand* h = (TimerListCommand*)s.cur;
  if (h < (TimerListCommand*)s.end) { h->name = n; h->first = first; h->setTime(); s.cur = (char*)(h + 1); }
}
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
template <typename T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; __forceinline int getSize() const { return m_size; } __forceinline T& operator[](int i) const { return m_data[i]; } };
struct hkpEntity;
struct hkpAgentNnTrack { int d[3]; };
struct hkpSimulationIsland { char pad0[0x4c]; hkArray<hkpEntity*> m_entities; char pad58[4]; hkpAgentNnTrack m_agentTrack; };
struct hkpCollisionDispatcher { char pad0[0x1b3c]; char m_collisionQualityInfo[7][0x3c]; };
struct hkpProcessCollisionInput {
  hkpCollisionDispatcher* m_dispatcher; char pad4[0xc]; bool m_createPredictiveAgents; char pad11[0xf];
  hkStepInfo m_stepInfo; void* m_collisionQualityInfo;
};
struct hkpSolverInfo { char pad0[0x124]; hkReal m_deltaTime; hkReal m_invDeltaTime; int m_numSteps; char pad130[8]; hkReal m_numStepsInv; };
struct hkpWorldDynamicsStepInfo { hkStepInfo m_stepInfo; hkpSolverInfo m_solverInfo; };
struct hkpWorld {
  char pad0[0x28]; hkArray<hkpSimulationIsland*> m_activeSimulationIslands;
  char pad34[0x34]; hkpProcessCollisionInput* m_collisionInput;      // +0x68
  char pad6c[0x10]; int m_pendingOperationsCount; int m_criticalOperationsLockCount; int m_criticalOperationsLockCountForPhantoms; bool m_blockExecutingPendingOperations;
  char pad89[0x170 - 0x89]; int m_numIslandPostCollideListeners;     // +0x170
  char pad174[0x1c]; hkpWorldDynamicsStepInfo m_dynamicsStepInfo;    // +0x190
  
  __forceinline void lockCriticalOperations() { m_criticalOperationsLockCount++; }
  __forceinline void unlockAndAttemptToExecutePendingOperations() {
    if (--m_criticalOperationsLockCount == 0 && m_pendingOperationsCount && !m_blockExecutingPendingOperations) attemptToExecutePendingOperations();
  }
  void attemptToExecutePendingOperations();   // 0xaa4650
};
struct hkMemory { void* vt; int m_memoryState; };
extern hkMemory* g_hkMemory;                  // 0x195b8e4
void checkEntities(hkpEntity** entities, int num, hkpWorld* world);   // 0xac5f50
void hkAgentNnMachine_ProcessTrack(hkpSimulationIsland* owner, hkpAgentNnTrack& track, hkpProcessCollisionInput& input);   // 0xb18ab0
void fireIslandPostCollideCallback(hkpWorld* world, hkpSimulationIsland* island, const hkStepInfo& stepInfo);   // 0xaccc90
struct hkpSimulation {
  void* vt; int pad4; hkpWorld* m_world;
  void collide(const hkStepInfo& stepInfo);
};
// FUNCTION: 00ac63d0
void hkpSimulation::collide(const hkStepInfo& stepInfo)
{
  unsigned ta;
  TimerBegin("TtCollide", ta);
  m_world->m_dynamicsStepInfo.m_stepInfo = stepInfo;
  m_world->m_collisionInput->m_stepInfo = stepInfo;
  {
    hkpSolverInfo& si = m_world->m_dynamicsStepInfo.m_solverInfo;
    si.m_deltaTime = si.m_numStepsInv * stepInfo.m_deltaTime;
    si.m_invDeltaTime = si.m_numSteps * stepInfo.m_invDeltaTime;
  }
  m_world->lockCriticalOperations();
  {
    const hkArray<hkpSimulationIsland*>& islands = m_world->m_activeSimulationIslands;
    for (int i = 0; i < islands.getSize(); i++) {
      hkpSimulationIsland* island = islands[i];
      checkEntities(island->m_entities.m_data, island->m_entities.m_size, m_world);
      if (g_hkMemory->m_memoryState == 1) {
        m_world->unlockAndAttemptToExecutePendingOperations();
        TimerBegin("Et");
        return;
      }
    }
  }
  m_world->unlockAndAttemptToExecutePendingOperations();
  m_world->lockCriticalOperations();
  {
    const hkArray<hkpSimulationIsland*>& islands = m_world->m_activeSimulationIslands;
    for (int i = 0; i < islands.getSize(); i++) {
      hkpSimulationIsland* island = islands[i];
      unsigned tb, tc, td;
      hkpProcessCollisionInput& input = *m_world->m_collisionInput;
      TimerBegin("TtNarrowPhase", ta);
      input.m_collisionQualityInfo = input.m_dispatcher->m_collisionQualityInfo;
      input.m_createPredictiveAgents = false;
      hkAgentNnMachine_ProcessTrack(island, island->m_agentTrack, input);
      TimerBeginEt("Et", tb);
      if (g_hkMemory->m_memoryState == 1) {
        m_world->unlockAndAttemptToExecutePendingOperations();
        TimerBegin("Et");
        return;
      }
      if (m_world->m_numIslandPostCollideListeners) {
        TimerBeginCb("TtIslandPostCollideCb", tc);
        fireIslandPostCollideCallback(m_world, island, stepInfo);
        TimerBeginCb("Et", td);
      }
    }
  }
  m_world->unlockAndAttemptToExecutePendingOperations();
  TimerBegin("Et");
}
