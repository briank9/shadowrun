// STATUS: 57.8% (2061 of 2060 bytes), 76 wrong rows, nearly all of them stack slots; the timer assembly is Havok's own
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Handles one time-of-impact event in continuous simulation: solves the bodies involved, removes the events that became invalid, then collides the moved bodies again to find new events.
// NAME: hkpContinuousSimulation::simulateToi (Havok 5.1 name, inferred)
// NOTE: no filler. The original has one more 8-byte local at function level whose address is taken but that leaves no code, and no null check at the copy of the step info; the one extra jump is that check. The three solver locals are grouped in one struct (SolverFrame); that grouping is a guess.
#include <string.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
typedef float hkReal;
#define HK_REAL_MAX 3.40282e+38f
extern unsigned long g_tlsMonitorStream;               // 0x195b8f8
struct TimerCommand { const char* name; unsigned time; int pad; };
struct TimerListCommand : TimerCommand { const char* first; };
struct MonitorStream {
  int pad0; char* cur; int pad8; char* end;
  static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBegin(const char* n) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerCommand* h = (TimerCommand*)s.cur;
  if (h < (TimerCommand*)s.end) {
    h->name = n;
    unsigned lo;
    // INLINE ASM: Havok timer
    __asm {
        rdtsc
        mov dword ptr [lo], eax
    }
    h->time = lo;
    s.cur = (char*)(h + 1);
  }
}
__forceinline void TimerListBegin(const char* n, const char* first) {
  MonitorStream& s = MonitorStream::getInstance();
  TimerListCommand* h = (TimerListCommand*)s.cur;
  if (h < (TimerListCommand*)s.end) {
    h->name = n;
    h->first = first;
    unsigned lo;
    // INLINE ASM: Havok timer
    __asm {
        rdtsc
        mov dword ptr [lo], eax
    }
    h->time = lo;
    s.cur = (char*)(h + 1);
  }
}
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  char pad_4[0x1c];
  char* m_stackCurrent;                                // +0x20
  char pad_24[4];
  char* m_stackBase;                                   // +0x28
  char* m_stackEnd;                                    // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
  void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stackCurrent;
    char* next = current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  void deallocateStack(void* p) {
    m_stackCurrent = (char*)p;
    if (p == m_stackBase) onStackUnderflow(p);
  }
};
template <typename T> __forceinline T* hkAllocateStack(int n) {
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
void hkArrayUtil_reserve(void* arr, int numElem, int sizeElem);  // 0xa4dbe0
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  __forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline hkArray(T* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
  __forceinline int getSize() const { return m_size; }
  __forceinline T* begin() { return m_data; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline void clear() { m_size = 0; }
  __forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size += 1; }
  __forceinline void removeAt(int i) { m_size--; T* d = m_data; d[i] = d[m_size]; }
  __forceinline void reserve(int n) {
    int cap = getCapacity();
    if (cap < n) { int cap2 = 2 * cap; int newSize = (n < cap2) ? cap2 : n; hkArrayUtil_reserve(this, newSize, sizeof(T)); }
  }
  void insertAt(int i, const T* p, int numtoinsert);   // 0xb1dc30
};
template <typename T, int N> struct hkInplaceArray : public hkArray<T> {
  T m_storage[N];
  __forceinline hkInplaceArray() : hkArray<T>(m_storage, 0, N) {}
  __forceinline ~hkInplaceArray() {}
};
template <typename T> struct hkLocalArray : public hkArray<T> {
  T* m_localMemory;
  __forceinline hkLocalArray(int capacity) {
    this->m_data = hkAllocateStack<T>(capacity);
    this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
    m_localMemory = this->m_data;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
};

inline void* operator new(unsigned, void* p) { return p; }
typedef unsigned char hkUint8;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
};
struct hkStepInfo {
  hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime;
  __forceinline hkStepInfo() {}
  hkStepInfo(hkReal start, hkReal end);                // 0xaab000
};
struct hkMemory {
  int m_0;
  int m_criticalMemoryState;                           // +4
  int m_criticalMemoryLimit;                           // +8
  char pad_c[8];
  int m_reserved;                                      // +0x14
  char pad_18[0x10];
  int m_allocated;                                     // +0x28
  __forceinline int available() const { int used = m_reserved + m_allocated; return m_criticalMemoryLimit <= used ? 0 : m_criticalMemoryLimit - used; }
};
extern hkMemory* g_memory;                             // 0x195b8e4
struct hkpEntity;
struct hkpSimulationIsland {
  char pad_0[0x4c];
  hkpEntity** m_entities;                              // +0x4c
  int m_numEntities;                                   // +0x50
};
struct hkpCollidable {
  char pad_0[0x10];
  signed char m_ownerOffset;                           // +0x10
  __forceinline hkpEntity* getOwner() { return (hkpEntity*)((char*)this + m_ownerOffset); }
};
struct hkpProcessCollisionOutput;
struct hkpProcessCollisionInput;
struct hkpContactPointProperties;
struct hkpContactMgr {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
  virtual void processContact(hkpCollidable* a, hkpCollidable* b, const hkpProcessCollisionInput& in, hkpProcessCollisionOutput& out);   // +0x14
  virtual void v18();
  virtual void removeToi(hkpCollidable* a, hkpCollidable* b, hkpSimulationIsland* owner, hkpContactPointProperties* props);   // +0x1c
};
struct hkpAgentNnEntry {
  char pad_0[0xc];
  hkpContactMgr* m_contactMgr;                         // +0xc
  signed char m_collisionQualityIndex;                 // +0x10
  char pad_11[3];
  hkpCollidable* m_collidableA;                        // +0x14
  hkpCollidable* m_collidableB;                        // +0x18
};
struct hkpCollisionEntry { hkpAgentNnEntry* m_agentEntry; hkpCollidable* m_partner; };
struct hkpEntity {
  char pad_0[0x10];
  hkpCollidable m_collidable;                          // +0x10
  char pad_24[0x34 - 0x24];
  hkpCollisionEntry* m_collisionEntries;               // +0x34
  int m_numCollisionEntries;                           // +0x38
  char pad_3c[0x68 - 0x3c];
  unsigned short m_index;                              // +0x68
  char pad_6a[0x90 - 0x6a];
  hkpSimulationIsland* m_simulationIsland;             // +0x90
  char pad_94[0xa8 - 0x94];
  char m_motionType;                                   // +0xa8
  __forceinline bool isFixed() const { return m_motionType == 7; }
  __forceinline hkpCollidable* getCollidable() { return &m_collidable; }
};
struct hkpCollisionQualityInfo { char pad_0[0x10]; char m_useContinuousPhysics; char pad_11[0x2b]; };
struct hkpCollisionDispatcher {
  char pad_0[0x1b00];
  hkpCollisionQualityInfo m_collisionQualityInfo[8];
  __forceinline hkpCollisionQualityInfo* getCollisionQualityInfo(int i) { return &m_collisionQualityInfo[i]; }
};
struct hkpProcessCollisionInput {
  hkpCollisionDispatcher* m_dispatcher;                // +0
  char pad_4[0xc];
  char m_useContinuousPhysics;                         // +0x10
  char pad_11[0xf];
  hkStepInfo m_stepInfo;                               // +0x20
  hkpCollisionQualityInfo* m_collisionQualityInfo;     // +0x30
};
struct hkpProcessCdPoint { hkVector4 a, b, c; };
struct hkpProcessCollisionOutput {
  hkpProcessCdPoint* m_firstFreeContactPoint;          // +0
  hkpSimulationIsland* m_constraintOwner;              // +4
  hkpProcessCdPoint m_contactPoints[256];              // +0x10
  struct Toi { hkVector4 m_contactPoint[2]; hkReal m_time; int m_rest[11]; } m_toi;   // +0x3010, time +0x3030
  void* m_potentialContacts;                           // +0x3060
  __forceinline hkpProcessCollisionOutput(hkpSimulationIsland* owner) : m_constraintOwner(owner) { m_toi.m_time = HK_REAL_MAX; }
  __forceinline void reset() { m_toi.m_time = HK_REAL_MAX; m_firstFreeContactPoint = &m_contactPoints[0]; m_potentialContacts = 0; }
  __forceinline bool hasNewContactPoint() const { return m_firstFreeContactPoint != &m_contactPoints[0]; }
  __forceinline bool hasToi() const { return m_toi.m_time != HK_REAL_MAX; }
};
void hkpAgentNnMachine_ProcessAgent(hkpAgentNnEntry* entry, hkpProcessCollisionInput& in, hkpProcessCollisionOutput& out, hkpContactMgr* mgr);  // 0xb18550
struct hkContactPoint {
  hkReal m_position[4];
  hkReal m_separatingNormal[4];
  __forceinline hkContactPoint& operator=(const hkContactPoint& o) {
    m_position[0] = o.m_position[0]; m_position[1] = o.m_position[1]; m_position[2] = o.m_position[2]; m_position[3] = o.m_position[3];
    m_separatingNormal[0] = o.m_separatingNormal[0]; m_separatingNormal[1] = o.m_separatingNormal[1]; m_separatingNormal[2] = o.m_separatingNormal[2]; m_separatingNormal[3] = o.m_separatingNormal[3];
    return *this;
  }
};
struct hkpToiEvent {
  hkReal m_time;
  hkpEntity* m_entities[2];                            // +4
  hkReal m_seperatingVelocity;                         // +c
  int m_properties[2];                                 // +10
  hkpContactMgr* m_contactMgr;                         // +18
  __declspec(align(16)) hkContactPoint m_contactPoint;                       // +20
  __forceinline hkpToiEvent& operator=(const hkpToiEvent& o) {
    m_time = o.m_time; m_entities[0] = o.m_entities[0]; m_entities[1] = o.m_entities[1]; m_seperatingVelocity = o.m_seperatingVelocity;
    m_properties[0] = o.m_properties[0]; m_properties[1] = o.m_properties[1]; m_contactMgr = o.m_contactMgr; m_contactPoint = o.m_contactPoint;
    return *this;
  }
  __forceinline hkpSimulationIsland* getIsland() { return !m_entities[0]->isFixed() ? m_entities[0]->m_simulationIsland : m_entities[1]->m_simulationIsland; }
  __forceinline void removeFromMgr() { m_contactMgr->removeToi(m_entities[0]->getCollidable(), m_entities[1]->getCollidable(), getIsland(), (hkpContactPointProperties*)m_properties); }
};
struct __declspec(align(16)) hkpSolverInfo {
  int m_0[4];
  hkVector4 m_10;                                      // +0x10
  hkVector4 m_20;                                      // +0x20
  char pad_30[0xf4];
  hkReal m_deltaTime;                                  // +0x124
  hkReal m_invDeltaTime;                               // +0x128
  int m_numSteps;                                      // +0x12c
  int m_numMicroSteps;                                 // +0x130
  hkReal m_invNumMicroSteps;                           // +0x134
  hkReal m_invNumSteps;                                // +0x138
  int m_13c;
  hkpSolverInfo(const hkpSolverInfo& o);               // 0xb1d590
  void setTauAndDamping(hkReal tau, hkReal damping);   // 0xaa4140
};
struct __declspec(align(16)) hkpConstraintQueryIn {
  __forceinline hkpConstraintQueryIn() {}
  char m_data[0x60];
  void set(const hkpSolverInfo& si, const hkStepInfo& step);   // 0xac6af0
};
struct __declspec(align(16)) SolverState { char m_data[0x50]; __forceinline SolverState() {} };
struct SolverFrame {
  SolverState state; hkpSolverInfo info; hkpConstraintQueryIn query;
  __forceinline SolverFrame(const hkpSolverInfo& i) : info(i) {}
};
struct hkpToiResources {
  int m_minPriorityToProcess;                          // +0
  int m_maxNumEntities;                                // +4
  int m_maxNumActiveEntities;                          // +8
  int m_maxNumConstraints;                             // +c
  int m_numForwardIterations;                          // +10
  int m_numBackwardIterations;                         // +14
  void* m_scratchpad;                                  // +18
  int m_scratchpadSize;                                // +1c
  __forceinline hkpToiResources() {
    m_minPriorityToProcess = 2;
    m_maxNumEntities = 1000; m_maxNumActiveEntities = 1000; m_maxNumConstraints = 1000;
    m_numForwardIterations = 4; m_numBackwardIterations = 4;
    m_scratchpad = 0; m_scratchpadSize = 0;
  }
};
typedef hkArray<hkpEntity*> EntityArray;
typedef hkArray<hkpToiEvent> ToiEventArray;
struct StateArray { hkUint8* m_data; __forceinline StateArray(hkUint8* p) : m_data(p) {} __forceinline hkUint8& operator[](int i) { return m_data[i]; } };
struct hkpToiResourceMgr {
  virtual void v00(); virtual void v04();
  virtual int beginToiAndSetupResources(const hkpToiEvent& event, const ToiEventArray& others, hkpToiResources& res);   // +8
  virtual int cannotSolve(void* violated);                // +0xc
  virtual int resourcesDepleted();                        // +0x10
  virtual void endToi(const hkpToiEvent& event, const ToiEventArray& others, hkpToiResources& res);   // +0x14
};
struct hkpContinuousSimulation;
struct hkpWorld {
  char pad_0[8];
  hkpContinuousSimulation* m_simulation;               // +8
  char pad_c[0x68 - 0xc];
  hkpProcessCollisionInput* m_collisionInput;          // +0x68
  char pad_6c[0x10];
  int m_pendingOperationsCount;                        // +0x7c
  int m_criticalOperationsLockCount;                   // +0x80
  char pad_84[4];
  bool m_blockExecutingPendingOperations;              // +0x88
  char pad_89[0x1a0 - 0x89];
  hkpSolverInfo m_solverInfo;                          // +0x1a0
  void internal_executePendingOperations();            // 0xaa4650
  __forceinline hkReal getPsi() const;
  __forceinline void lockCriticalOperations() { m_criticalOperationsLockCount++; }
  __forceinline void unlockAndAttemptToExecutePendingOperations() {
    m_criticalOperationsLockCount--;
    if (m_criticalOperationsLockCount == 0 && m_pendingOperationsCount && !m_blockExecutingPendingOperations)
      internal_executePendingOperations();
  }
};
extern "C" void hkString_memSet(void* p, int v, int n);                                                     // 0xa4e110
bool hkKeycode_check(int product);                                                                          // 0xc1cb60
extern bool g_keycodeOk;                                                                                    // 0x1986184
void initSolverState(const hkStepInfo& step, const hkpSolverInfo& si, const hkpConstraintQueryIn& in, void* scratch, int size, SolverState& out);   // 0xad3880
int __cdecl solveToi(hkpToiResources& info, SolverState* s, hkpToiEvent& event, hkpToiResourceMgr& mgr, hkpWorld* world, EntityArray& out, StateArray& states);   // 0xb1bcb0
void exitSolverState(SolverState* s);                                                                       // 0xad39b0
struct hkpContinuousSimulation {
  virtual void v0();
  int m_4;
  hkpWorld* m_world;                                   // +8
  char pad_c[4];
  hkReal m_currentTime;                                // +10
  hkReal m_currentPsiTime;                             // +14
  char pad_18[0x18];
  ToiEventArray m_toiEvents;                           // +0x30
  hkpToiResourceMgr* m_toiResourceMgr;                 // +0x3c
  void broadPhaseUpdate(hkpEntity** entities, int count, hkpWorld* world, char* exportFinished);             // 0xb1b430
  void recollide(hkpWorld* world, hkpToiEvent& event, EntityArray& activeEntities);
  void addToiEvent(hkpProcessCollisionOutput& out, hkpAgentNnEntry& entry);                                  // 0xb19fb0
  void simulateToi(hkpWorld* world, hkpToiEvent& event, hkReal physicsDeltaTime);
};
__forceinline bool isIn(hkpEntity* e, hkpSimulationIsland* island, const hkUint8* states) { return e->m_simulationIsland == island && states[e->m_index] == 8; }
__forceinline void hkpContinuousSimulation::recollide(hkpWorld* world, hkpToiEvent& event, EntityArray& activeEntities)
{
  const hkReal t0 = event.m_time; hkStepInfo collideStep(t0, m_currentPsiTime);
      new (&world->m_collisionInput->m_stepInfo) hkStepInfo(collideStep);
      hkpProcessCollisionInput* const pin = world->m_collisionInput; hkpProcessCollisionInput& input = *pin;
      int numActive = activeEntities.getSize();
      hkpEntity** active = activeEntities.begin();
      if (numActive) {
        broadPhaseUpdate(active, numActive, world, 0);
        hkMemory& mem0 = *g_memory; if (mem0.m_criticalMemoryState != 1) {
          hkpSimulationIsland* activeIsland = active[0]->m_simulationIsland;
          int numIslandEntities = activeIsland->m_numEntities;
          hkLocalArray<hkUint8> processed(numIslandEntities);
          hkString_memSet(processed.begin(), 0, numIslandEntities);
          hkpProcessCollisionOutput output(activeIsland);
          for (int i = 0; i < numActive; i++) {
            hkpEntity* e = active[i];
            processed[e->m_index] = 1;
            for (int j = 0; j < e->m_numCollisionEntries; j++) {
              hkpCollisionEntry& ce = e->m_collisionEntries[j];
              hkpEntity* other = ce.m_partner->getOwner();
              if (other->m_simulationIsland == activeIsland && processed[other->m_index] == 0) {
                hkpAgentNnEntry* entry = ce.m_agentEntry;
                output.reset();
                input.m_collisionQualityInfo = input.m_dispatcher->getCollisionQualityInfo(entry->m_collisionQualityIndex);
                input.m_useContinuousPhysics = input.m_collisionQualityInfo->m_useContinuousPhysics;
                hkpAgentNnMachine_ProcessAgent(entry, input, output, entry->m_contactMgr);
                if (g_memory->available() == 0) g_memory->m_criticalMemoryState = 1;
                if (g_memory->m_criticalMemoryState == 1) goto outOfMemory;
                if (output.hasNewContactPoint())
                  entry->m_contactMgr->processContact(entry->m_collidableA, entry->m_collidableB, input, output);
                if (output.hasToi()) addToiEvent(output, *entry);
              }
            }
          }
        }
      }
outOfMemory:;
}
__forceinline bool isInF(hkpEntity* e, hkpSimulationIsland* island, const hkUint8* states) { return e->m_simulationIsland == island && states[e->m_index] == 8; }
__forceinline void removeEventsOfIsland(hkpSimulationIsland* island, hkUint8* states, ToiEventArray& toiEvents) {
  for (int i = toiEvents.getSize() - 1; i >= 0; i--) {
    if (isInF(toiEvents[i].m_entities[0], island, states) || isInF(toiEvents[i].m_entities[1], island, states)) {
      hkpToiEvent& event = toiEvents[i];
      event.removeFromMgr();
      toiEvents.removeAt(i);
    }
  }
}
__forceinline hkReal hkpWorld::getPsi() const { return m_simulation->m_currentPsiTime; }
// FUNCTION: 00b1cd70
void hkpContinuousSimulation::simulateToi(hkpWorld* world, hkpToiEvent& event, hkReal physicsDeltaTime)
{
  if (!g_keycodeOk) {
    g_keycodeOk = hkKeycode_check(3);
    if (!g_keycodeOk) return;
  }
  hkpToiResources res;
  ToiEventArray& toiEvents = m_toiEvents;
  if (m_toiResourceMgr->beginToiAndSetupResources(event, toiEvents, res) == 1) return;
    world->lockCriticalOperations();
  {
        hkStepInfo stepInfo;
        stepInfo.m_startTime = event.m_time;
        stepInfo.m_endTime = world->getPsi();
        stepInfo.m_deltaTime = stepInfo.m_endTime - stepInfo.m_startTime;
        stepInfo.m_invDeltaTime = 1.0f / stepInfo.m_deltaTime;
        SolverFrame f(world->m_solverInfo); SolverState& state = f.state; hkpSolverInfo& info = f.info; hkpConstraintQueryIn& query = f.query;
        info.m_invNumSteps = 1.0f;
        info.m_deltaTime = physicsDeltaTime;
        info.m_numMicroSteps = info.m_numSteps = 1;
        info.m_invDeltaTime = 1.0f / physicsDeltaTime;
        info.m_10.setZero4();
        info.m_20.setZero4();
        info.setTauAndDamping(0.5f, 1.4f);
        query.set(info, stepInfo);
        initSolverState(stepInfo, info, query, res.m_scratchpad, res.m_scratchpadSize, state);
      TimerListBegin("LtTOI", "StSolveToi");
      hkpSimulationIsland* island = event.getIsland();
      int numEntities = island->m_numEntities;
      hkUint8* stateBuffer = hkAllocateStack<hkUint8>(numEntities);
      StateArray states(stateBuffer);
      hkString_memSet(stateBuffer, 0, numEntities);
      {
      hkInplaceArray<hkpEntity*, 64> activeEntities;
      int result;
      {
        result = solveToi(res, &state, event, *m_toiResourceMgr, world, activeEntities, states);
      }
      exitSolverState(&state);
      event.removeFromMgr();
      if (result == 0) {
        removeEventsOfIsland(island, stateBuffer, m_toiEvents);
      }
      TimerBegin("StCollide");
      recollide(world, event, activeEntities);

      }
      hkDeallocateStack(stateBuffer);
  }
  hkpToiResourceMgr* mgr = m_toiResourceMgr;
  mgr->endToi(event, toiEvents, res);
  { world->unlockAndAttemptToExecutePendingOperations(); }
  TimerBegin("lt");
}
