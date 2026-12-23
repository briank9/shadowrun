// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Runs the integrate step of the simulation: stores the step times and the gravity per step, applies the actions, updates the deactivation counters, then solves and moves the bodies of every active island and fires the island and world callbacks.
// NAME: hkpSimulation::integrateInternal
// NOTE: no-code knobs in the timer helpers: both arms of the odd-looking if/else do the same store, cl merges them after it has chosen the stack slots, so each timer variable counts one more reference (the original was probably inline assembly for rdtsc); J_() (x ? x : x) and _ReadWriteBarrier() keep the arms apart until then.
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
struct TimerListCommand : TimerCommand { const char* first; };
__forceinline void TimerListBegin(const char* n, const char* first) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerListCommand* h = (TimerListCommand*)s.cur;
  if (h < (TimerListCommand*)s.end) { h->name = n; h->first = first; h->setTime(); s.cur = (char*)(h + 1); }
}
__forceinline void TimerBeginSingleObj(const char* n) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerCommand* h = (TimerCommand*)s.cur;
  if (h < (TimerCommand*)s.end) { h->name = n; unsigned lo; if (0) ExtUse(&lo); _ReadWriteBarrier(); unsigned r = (unsigned)__rdtsc(); if ((int)r > 0) { _ReadWriteBarrier(); lo = r; } else { _ReadWriteBarrier(); lo = r; } _ReadWriteBarrier(); h->time = lo; s.cur = (char*)(h + 1); }
}
__forceinline void TimerBeginEt(const char* n) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerCommand* h = (TimerCommand*)s.cur;
  if (h < (TimerCommand*)s.end) { h->name = n; unsigned lo; if (0) ExtUse(&lo); _ReadWriteBarrier(); unsigned r = (unsigned)__rdtsc(); lo = r; if ((int)&s > 0) { _ReadWriteBarrier(); h->time = lo; } else { _ReadWriteBarrier(); h->time = J_(lo); } if ((int)&s > 0) { _ReadWriteBarrier(); s.cur = (char*)(h + 1); } else { _ReadWriteBarrier(); s.cur = (char*)(h + 1); } }
}
__forceinline void TimerBeginB(const char* n) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerCommand* h = (TimerCommand*)s.cur;
  if (h < (TimerCommand*)s.end) { h->name = n; unsigned lo; if (0) ExtUse(&lo); _ReadWriteBarrier(); unsigned r = (unsigned)__rdtsc(); lo = r; if (r & 1) { _ReadWriteBarrier(); h->time = lo; } else { _ReadWriteBarrier(); h->time = lo; }  s.cur = (char*)(h + 1); if (r > (unsigned)&s) { _ReadWriteBarrier(); } else { _ReadWriteBarrier(); } }
}
__forceinline void TimerListBeginB(const char* n, const char* first) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerListCommand* h = (TimerListCommand*)s.cur;
  if (h < (TimerListCommand*)s.end) { h->name = n; h->first = first; unsigned lo; if (0) ExtUse(&lo); _ReadWriteBarrier(); unsigned r = (unsigned)__rdtsc(); lo = r; if (r & 1) { _ReadWriteBarrier(); h->time = lo; } else { _ReadWriteBarrier(); h->time = lo; }  s.cur = (char*)(h + 1); if (r > (unsigned)&s) { _ReadWriteBarrier(); } else { _ReadWriteBarrier(); } }
}
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal(hkReal r) : m_real(r) {} __forceinline operator hkReal() const { return m_real; } };
struct __declspec(align(16)) hkVector4 { hkReal x, y, z, w;
  __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal ax = a.x; hkReal r = hkReal(rs); x = ax * r; y = a.y * r; z = a.z * r; w = a.w * r; } };
template <typename T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; __forceinline int getSize() const { return m_size; } __forceinline T& operator[](int i) const { return m_data[i]; } __forceinline T* begin() const { return m_data; } };
struct hkpEntity;
struct hkpWorld;
struct hkpSimulationIsland {
  char pad0[0xc]; int m_numConstraints; char pad10[8]; hkpWorld* m_world; char pad1c[0xc]; unsigned char m_28; char pad29[0x4c - 0x29]; hkArray<hkpEntity*> m_entities;
};
struct hkpSolverInfo {
  hkReal m_one, m_tau, m_damping, m_frictionTau; hkVector4 m_globalAccelerationPerSubStep; hkVector4 m_globalAccelerationPerStep; char pad30[0xf4];
  hkReal m_deltaTime; hkReal m_invDeltaTime; int m_numSteps; int m_numMicroSteps; hkReal m_invNumMicroSteps; hkReal m_invNumSteps;   // +0x124
  bool m_forceCoherentConstraintOrderingInSolver;                      // +0x13c
  unsigned char m_deactivationNumInactiveFramesSelectFlag[2]; unsigned char m_deactivationIntegrateCounter;
  __forceinline void incrementDeactivationFlags() {
    m_deactivationIntegrateCounter++;
    if (((m_deactivationIntegrateCounter - 4) & 7) == 0) m_deactivationNumInactiveFramesSelectFlag[0] ^= 0x01;
    if ((m_deactivationIntegrateCounter & 7) == 0) m_deactivationNumInactiveFramesSelectFlag[0] ^= 0x02;
    if ((m_deactivationIntegrateCounter & 15) == 0) {
      m_deactivationNumInactiveFramesSelectFlag[1] = 1 - m_deactivationNumInactiveFramesSelectFlag[1];
      m_deactivationIntegrateCounter = 0;
    }
  }
};
struct hkpWorldDynamicsStepInfo { hkStepInfo m_stepInfo; hkpSolverInfo m_solverInfo; };
struct __declspec(align(16)) hkpConstraintQueryIn { char m_data[0x60]; __forceinline hkpConstraintQueryIn() {} void set(const hkpSolverInfo& si, const hkStepInfo& stepInfo); };   // 0xac6af0
struct hkpWorld {
  char pad0[0x10]; hkVector4 m_gravity; char pad20[8]; hkArray<hkpSimulationIsland*> m_activeSimulationIslands;      // +0x28
  char pad34[0x48]; int m_pendingOperationsCount; int m_criticalOperationsLockCount; int m_criticalOperationsLockCountForPhantoms; bool m_blockExecutingPendingOperations;
  char pad89[0xcd - 0x89]; bool m_cd; char padce[0x14c - 0xce]; int m_numPostIntegrateListeners; char pad150[0x14]; int m_numIslandPostIntegrateListeners;   // +0x164
  char pad168[0x28]; hkpWorldDynamicsStepInfo m_dynamicsStepInfo;                                                   // +0x190
  __forceinline void lockCriticalOperations() { m_criticalOperationsLockCount++; }
  __forceinline void unlockAndAttemptToExecutePendingOperations() {
    if (--m_criticalOperationsLockCount == 0 && m_pendingOperationsCount && !m_blockExecutingPendingOperations) attemptToExecutePendingOperations();
  }
  void attemptToExecutePendingOperations();   // 0xaa4650
};
void NoOp();                                                                                       // 0xbf33b0
void cleanupDirtyIslands(hkpWorld* world);                                                         // 0xace730
int integrateSingleObjects(const hkpSolverInfo& solverInfoSub, const hkpWorldDynamicsStepInfo& stepInfo, const hkVector4& accPerStep, hkpEntity* const* entities, int num, int motionOffset);   // 0xad60d0
int solveConstraints(const hkpWorldDynamicsStepInfo& stepInfo, const hkpSolverInfo& solverInfo, hkpConstraintQueryIn& in, hkpSimulationIsland* island, hkpEntity* const* entities, int num);   // 0xad43a0
void markIslandForSplit(hkpWorld* world, hkpSimulationIsland* island);                             // 0xacda00
void fireIslandPostIntegrateCallback(hkpWorld* world, hkpSimulationIsland* island, const hkStepInfo& stepInfo);   // 0xaccc40
void firePostIntegrateCallback(hkpWorld* world, const hkStepInfo& stepInfo);                       // 0xaccba0
struct hkpSimulation {
  void* vt; int pad4; hkpWorld* m_world;
  void applyActions();                        // 0xac4b00
  void integrateInternal(const hkStepInfo& stepInfoIn);
};
static __forceinline void integrateIsland(hkpSimulationIsland* island, const hkpWorldDynamicsStepInfo& stepInfo, hkpConstraintQueryIn& constraintQueryIn)
{
  int numInactiveFrames;
  if (island->m_numConstraints == 0) {
    TimerBeginSingleObj("TtSingleObj");
    numInactiveFrames = integrateSingleObjects(stepInfo.m_solverInfo, stepInfo, stepInfo.m_solverInfo.m_globalAccelerationPerStep, island->m_entities.begin(), island->m_entities.getSize(), 0xa0);
    TimerBeginEt("Et");
  } else {
    numInactiveFrames = solveConstraints(stepInfo, stepInfo.m_solverInfo, constraintQueryIn, island, island->m_entities.begin(), island->m_entities.getSize());
  }
  if (numInactiveFrames > 5 && (island->m_28 & 0xc)) {
    hkpWorld* world = island->m_world;
    if (world->m_cd) markIslandForSplit(world, island);
  }
}
// FUNCTION: 00ac4e30
void hkpSimulation::integrateInternal(const hkStepInfo& stepInfoIn)
{
  TimerListBeginB("LtIntegrate", "StInit");
  m_world->m_dynamicsStepInfo.m_stepInfo = stepInfoIn;
  {
    hkpSolverInfo& si = m_world->m_dynamicsStepInfo.m_solverInfo;
    si.m_deltaTime = stepInfoIn.m_deltaTime * si.m_invNumSteps;
    si.m_invDeltaTime = stepInfoIn.m_invDeltaTime * si.m_numSteps;
    const hkpWorld* w = m_world;
    si.m_globalAccelerationPerSubStep.setMul4(si.m_deltaTime, w->m_gravity);
    si.m_globalAccelerationPerStep.setMul4(stepInfoIn.m_deltaTime, w->m_gravity);
  }
  NoOp();
  cleanupDirtyIslands(m_world);
  m_world->lockCriticalOperations();
  m_world->m_criticalOperationsLockCountForPhantoms--;
  TimerBeginB("StActions");
  applyActions();
  m_world->m_criticalOperationsLockCountForPhantoms++;
  m_world->unlockAndAttemptToExecutePendingOperations();
  m_world->lockCriticalOperations();
  m_world->m_dynamicsStepInfo.m_solverInfo.incrementDeactivationFlags();
  hkpConstraintQueryIn constraintQueryIn;
  constraintQueryIn.set(m_world->m_dynamicsStepInfo.m_solverInfo, stepInfoIn);
  TimerBeginB("StIntegrate");
  {
    const hkArray<hkpSimulationIsland*>& activeIslands = m_world->m_activeSimulationIslands;
    for (int i = activeIslands.getSize() - 1; i >= 0; i--) {
      hkpSimulationIsland* island = activeIslands[i];
      integrateIsland(island, m_world->m_dynamicsStepInfo, constraintQueryIn);
      if (m_world->m_numIslandPostIntegrateListeners) {
        TimerBeginB("StIslandPostIntegrateCb");
        fireIslandPostIntegrateCallback(m_world, island, stepInfoIn);
      }
    }
  }
  m_world->unlockAndAttemptToExecutePendingOperations();
  if (m_world->m_numPostIntegrateListeners) {
    TimerBeginB("TtWorldPostIntegrateCb");
    firePostIntegrateCallback(m_world, stepInfoIn);
    TimerBeginB("Et");
  }
  TimerBeginB("lt");
}
