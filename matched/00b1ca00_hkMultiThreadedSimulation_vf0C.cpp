// STATUS: PARTIAL
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Collision phase of one physics step: drops leftover time-of-impact events, stores the step times, then runs broad phase and narrow phase for every active island, stopping early when memory is critical.
// NAME: hkpContinuousSimulation::collide (Havok 5.1 name, inferred; vf0C of the vtable)
// NOTE: no-code knobs: address use of the timer stamps in "if (0)", barriers around them and one doubled barrier in the last timer, which stops tail merging. Left over: slot choice of four stack locals only.
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier, _ReadBarrier, _WriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsMonitorStream;               // 0x195b8f8
typedef float hkReal;
void ExtUse(void*);
struct TimerCommand { const char* name; unsigned time; int pad; };
struct MonitorStream {
  int pad0; char* cur; int pad8; char* end;
  static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBegin(const char* n, unsigned& lo) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerCommand* h = (TimerCommand*)s.cur;
  if (h < (TimerCommand*)s.end) {
    h->name = n;
    _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); h->time = *(volatile unsigned*)&lo;
    s.cur = (char*)(h + 1);
  }
}
struct hkMemory { int m_0; int m_criticalMemoryState; };
extern hkMemory* g_memory;                             // 0x195b8e4
template <typename T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline int getSize() const { return m_size; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline const T& operator[](int i) const { return m_data[i]; }
  __forceinline void clear() { m_size = 0; }
  __forceinline T* begin() { return m_data; }
};
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkpEntity;
struct hkpCollidable;
struct hkpSimulationIsland {
  char pad_0[0x4c];
  hkArray<hkpEntity*> m_entities;                      // +0x4c
};
struct hkpEntity {
  char pad_0[0x10];
  int m_collidable;                                    // +0x10
  char pad_14[0x90 - 0x14];
  hkpSimulationIsland* m_simulationIsland;             // +0x90
  char pad_94[0xa8 - 0x94];
  char m_motionType;                                   // +0xa8
  __forceinline bool isFixed() const { return m_motionType == 7; }
  __forceinline hkpCollidable* getCollidable() { return (hkpCollidable*)&m_collidable; }
};
struct hkpContactPointProperties;
struct hkpContactMgr {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
  virtual void removeToi(hkpCollidable* a, hkpCollidable* b, hkpSimulationIsland* owner, hkpContactPointProperties* props);   // +0x1c
};
struct hkpToiEvent {
  hkReal m_time;
  hkpEntity* m_entities[2];                            // +4
  hkReal m_seperatingVelocity;                         // +c
  int m_properties[2];                                 // +10
  hkpContactMgr* m_contactMgr;                         // +18
  int pad_1c;
  hkReal m_contactPoint[8];                            // +20
  __forceinline hkpSimulationIsland* getIsland() { return !m_entities[0]->isFixed() ? m_entities[0]->m_simulationIsland : m_entities[1]->m_simulationIsland; }
};
struct hkpProcessCollisionInput { char pad_0[0x20]; hkStepInfo m_stepInfo; };
struct hkpSolverInfo {
  char pad_0[0x124];
  hkReal m_deltaTime;                                  // +0x124
  hkReal m_invDeltaTime;                               // +0x128
  int m_numSteps;                                      // +0x12c
  char pad_130[8];
  hkReal m_invNumSteps;                                // +0x138
};
struct hkpWorld {
  char pad_0[0x28];
  hkArray<hkpSimulationIsland*> m_activeSimulationIslands;   // +0x28
  char pad_34[0x68 - 0x34];
  hkpProcessCollisionInput* m_collisionInput;          // +0x68
  char pad_6c[0x10];
  int m_pendingOperationsCount;                        // +0x7c
  int m_criticalOperationsLockCount;                   // +0x80
  char pad_84[4];
  bool m_blockExecutingPendingOperations;              // +0x88
  char pad_89[0x170 - 0x89];
  int m_islandPostCollideListeners;                    // +0x170
  char pad_174[0x1c];
  hkStepInfo m_stepInfo;                               // +0x190
  hkpSolverInfo m_solverInfo;                          // +0x1a0
  void internal_executePendingOperations();            // 0xaa4650
  __forceinline void lockCriticalOperations() { m_criticalOperationsLockCount++; }
  __forceinline void unlockAndAttemptToExecutePendingOperations() {
    if (--m_criticalOperationsLockCount == 0 && m_pendingOperationsCount && !m_blockExecutingPendingOperations)
      internal_executePendingOperations();
  }
};
void hkpWorldCallbackUtil_fireIslandPostCollideCallback(hkpWorld* world, hkpSimulationIsland* island, const hkStepInfo& stepInfo);   // 0xaccc90
struct hkpContinuousSimulation {
  virtual void v0();
  int m_4;
  hkpWorld* m_world;                                   // +8
  char pad_c[0x18];
  int m_24;                                            // +0x24
  char pad_28[8];
  hkArray<hkpToiEvent> m_toiEvents;                    // +0x30
  void collideIslandNarrowPhase(hkpSimulationIsland* isle, hkpProcessCollisionInput& input);                 // 0xb1b160
  void broadPhaseUpdate(hkpEntity** entities, int count, hkpWorld* world, char* exportFinished);             // 0xb1b430
  void collide(const hkStepInfo& stepInfo);
};
__forceinline void TimerBp(const char* n, unsigned& lo) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerCommand* h = (TimerCommand*)s.cur;
  if (h < (TimerCommand*)s.end) {
    h->name = n;
    _ReadWriteBarrier(); lo = (unsigned)__rdtsc(); _ReadWriteBarrier(); h->time = lo;
    s.cur = (char*)(h + 1);
  }
}
__forceinline void TimerKn(const char* n) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerCommand* h = (TimerCommand*)s.cur;
  if (h < (TimerCommand*)s.end) {
    h->name = n;
    unsigned lo; if (0) ExtUse(&lo);
    _ReadWriteBarrier(); lo = (unsigned)__rdtsc(); _ReadWriteBarrier(); h->time = lo;
    s.cur = (char*)(h + 1);
  }
}
__forceinline void TimerKx(const char* n) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerCommand* h = (TimerCommand*)s.cur;
  if (h < (TimerCommand*)s.end) {
    h->name = n;
    unsigned lo; if (0) ExtUse(&lo);
    _ReadWriteBarrier(); lo = (unsigned)__rdtsc(); _ReadWriteBarrier(); _ReadWriteBarrier(); h->time = lo;
    s.cur = (char*)(h + 1);
  }
}
// FUNCTION: 00b1ca00
void hkpContinuousSimulation::collide(const hkStepInfo& stepInfo)
{
  TimerKn("TtCollide");
  if (m_24) {
    for (int i = m_toiEvents.getSize() - 1; i >= 0; i--) {
      hkpToiEvent& event = m_toiEvents[i];
      event.m_contactMgr->removeToi(event.m_entities[0]->getCollidable(), event.m_entities[1]->getCollidable(), event.getIsland(), (hkpContactPointProperties*)event.m_properties);
    }
    m_toiEvents.clear();
  }
  m_world->m_stepInfo = stepInfo;
  m_world->m_collisionInput->m_stepInfo = stepInfo;
  hkpSolverInfo& si = m_world->m_solverInfo;
  si.m_deltaTime = si.m_invNumSteps * stepInfo.m_deltaTime;
  si.m_invDeltaTime = si.m_numSteps * stepInfo.m_invDeltaTime;
  m_world->lockCriticalOperations();
  {
    hkArray<hkpSimulationIsland*>& islands = m_world->m_activeSimulationIslands;
    for (int i = 0; i < islands.getSize(); i++) {
      hkpSimulationIsland* island = islands[i];
      broadPhaseUpdate(island->m_entities.begin(), island->m_entities.getSize(), m_world, 0);
      if (g_memory->m_criticalMemoryState == 1) {
        m_world->unlockAndAttemptToExecutePendingOperations();
        TimerKn("Et");
        return;
      }
    }
  }
  m_world->unlockAndAttemptToExecutePendingOperations();
  m_world->lockCriticalOperations();
  {
    hkArray<hkpSimulationIsland*>& islands = m_world->m_activeSimulationIslands;
    for (int i = 0; i < islands.getSize(); i++) {
      hkpSimulationIsland* island = islands[i];
      collideIslandNarrowPhase(island, *m_world->m_collisionInput);
      if (g_memory->m_criticalMemoryState == 1) {
        m_world->unlockAndAttemptToExecutePendingOperations();
        TimerKn("Et");
        return;
      }
      if (m_world->m_islandPostCollideListeners) {
        TimerKn("TtIslandPostCollideCb");
        hkpWorldCallbackUtil_fireIslandPostCollideCallback(m_world, island, stepInfo);
        TimerKn("Et");
      }
    }
  }
  m_world->unlockAndAttemptToExecutePendingOperations();
  TimerKx("Et");
}
