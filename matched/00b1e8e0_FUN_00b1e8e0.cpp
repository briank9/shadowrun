// STATUS: MATCH (J_(input.m_collisionQualityInfo->m_useContinuousPhysics) store-rhs join, sister of 00b1e660)
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out near pairs and contacts of a number of bodies for a time span, each pair only once.
// NAME: hkContinuousSimulation_collideEntitiesNarrowPhaseContinuous
// Havok hkpContinuousSimulation::collideEntitiesNarrowPhaseContinuous.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // 0x195b754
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
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  T& operator[](int i) { return m_data[i]; }
  const T& operator[](int i) const { return m_data[i]; }
  T* begin() { return m_data; }
  hkArray(T* buf, int size, int cap) : m_data(buf), m_size(size), m_capacityAndFlags(cap | DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
};
template <typename T> struct hkLocalArray : public hkArray<T> {
  __forceinline hkLocalArray(int n) : hkArray<T>(hkAllocateStack<T>(n), 0, n) { m_localMemory = this->m_data; }
  __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
  T* m_localMemory;
};
struct hkString { static void memSet(void* p, int v, int n); };   // 0xa4e110

template <typename T> inline T hkMax2(const T& a, const T& b) { return a > b ? a : b; }
struct hkMemory {
  int pad_0;
  int m_memoryState;            // +0x04
  int m_limit;                  // +0x08
  int pad_c[2];
  int m_usedA;                  // +0x14
  int pad_18[4];
  int m_usedB;                  // +0x28
  int getAvailableMemory() const { int used = m_usedB + m_usedA; int avail = 0; if (m_limit > used) avail = m_limit - used; return avail; }
  static hkMemory& getInstance();
};
extern hkMemory* g_hkMemory;    // 0x195b8e4
inline hkMemory& hkMemory::getInstance() { return *g_hkMemory; }

typedef bool hkBool;
struct hkpSimulationIsland {
  char pad_0[0x4c];
  hkArray<struct hkpEntity*> m_entities;   // +0x4c
};
struct hkpCollidable {
  char pad_0[0x10];
  signed char m_ownerOffset;
  void* getOwner() const { return (char*)this + m_ownerOffset; }
};
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpContactMgr {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void processContact(const hkpCollidable& a, const hkpCollidable& b, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& output);
};
struct hkpAgentNnEntry {
  char pad_0[0xc];
  hkpContactMgr* m_contactMgr;     // +0x0c
  signed char m_collisionQualityIndex; // +0x10
  char pad_11[3];
  hkpCollidable* m_collidable[2];  // +0x14
};
struct hkpLinkedCollidable_CollisionEntry {
  hkpAgentNnEntry* m_agentEntry;
  hkpCollidable* m_partner;
};
struct hkpEntity {
  char pad_0[0x34];
  hkArray<hkpLinkedCollidable_CollisionEntry> m_collisionEntries; // +0x34
  char pad_40[0x28];
  unsigned short m_storageIndex;   // +0x68
  char pad_6a[0x26];
  hkpSimulationIsland* m_simulationIsland; // +0x90
  hkpSimulationIsland* getSimulationIsland() const { return m_simulationIsland; }
};
struct hkpCollisionQualityInfo {
  char pad_0[0x10];
  char m_useContinuousPhysics;     // +0x10
  char pad_11[0x2b];
};
struct hkpCollisionDispatcher {
  char pad_0[0x1b00];
  hkpCollisionQualityInfo m_collisionQualityInfo[1];
  hkpCollisionQualityInfo* getCollisionQualityInfo(int i) { return &m_collisionQualityInfo[i]; }
};
struct hkpProcessCollisionInput {
  hkpCollisionDispatcher* m_dispatcher;  // +0x00
  char pad_4[0xc];
  char m_createPredictiveAgents;         // +0x10
  char pad_11[0x1f];
  hkpCollisionQualityInfo* m_collisionQualityInfo; // +0x30
};
struct __declspec(align(16)) hkpProcessCdPoint { int d[12]; };
struct hkpConstraintOwner;
struct hkpToi {
  int pad_0[8];
  float m_time;                    // +0x3030
  int pad_24[11];
};
struct hkpProcessCollisionOutput {
  hkpProcessCdPoint* m_firstFreeContactPoint;   // +0x00
  hkpConstraintOwner* m_constraintOwner;        // +0x04
  int pad_8[2];
  hkpProcessCdPoint m_contactPoints[256];       // +0x10
  hkpToi m_toi;                                 // +0x3010
  void* m_potentialContacts;                    // +0x3060
  hkpProcessCollisionOutput(hkpConstraintOwner* owner) : m_constraintOwner(owner) { m_toi.m_time = 3.40282e+38f; }
  void reset() {
    m_toi.m_time = 3.40282e+38f;
    m_firstFreeContactPoint = m_contactPoints;
    m_potentialContacts = 0;
  }
  bool hasContactPoints() const { return m_firstFreeContactPoint != m_contactPoints; }
};
void hkAgentNnMachine_ProcessAgent(hkpAgentNnEntry* entry, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& output, hkpContactMgr* mgr); // 0xb18550
struct hkStepInfo;

struct hkpContinuousSimulation {
  void collideEntitiesNarrowPhaseDiscrete(hkpEntity** entities, int numEntities, const hkStepInfo& stepInfo, int mode); // 0xb1b430
  void addToiEvent(const hkpProcessCollisionOutput& output, const hkpAgentNnEntry& entry);  // 0xb19fb0
  void collideEntitiesNarrowPhaseContinuous(hkpEntity** entities, int numEntities, const hkStepInfo& stepInfo, hkpProcessCollisionInput& input);
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00b1e8e0
void hkpContinuousSimulation::collideEntitiesNarrowPhaseContinuous(hkpEntity** entities, int numEntities, const hkStepInfo& stepInfo, hkpProcessCollisionInput& input)
{
  if (numEntities == 0) return;
  collideEntitiesNarrowPhaseDiscrete(entities, numEntities, stepInfo, 0);
  if (hkMemory::getInstance().m_memoryState == 1) return;

  hkpSimulationIsland* island = entities[0]->getSimulationIsland();
  int numIslandEntities = island->m_entities.getSize();
  hkLocalArray<hkBool> entityVisited(numIslandEntities);
  hkString::memSet(entityVisited.begin(), 0, numIslandEntities);
  hkBool* visited = entityVisited.begin();

  hkpProcessCollisionOutput processOutput((hkpConstraintOwner*)island);

  for (int i = 0; i < numEntities; i++) {
    hkpEntity* entity = entities[i];
    visited[entity->m_storageIndex] = true;
    for (int j = 0; j < entity->m_collisionEntries.getSize(); j++) {
      hkpLinkedCollidable_CollisionEntry& ce = entity->m_collisionEntries[j];
      hkpEntity* partner = (hkpEntity*)ce.m_partner->getOwner();
      if (partner->getSimulationIsland() == island && visited[partner->m_storageIndex]) continue;

      hkpAgentNnEntry* entry = ce.m_agentEntry;
      processOutput.reset();
      input.m_collisionQualityInfo = input.m_dispatcher->getCollisionQualityInfo(entry->m_collisionQualityIndex);
      input.m_createPredictiveAgents = J_(input.m_collisionQualityInfo->m_useContinuousPhysics);

      hkAgentNnMachine_ProcessAgent(entry, input, processOutput, entry->m_contactMgr);

      hkMemory& mem = hkMemory::getInstance();
      if (mem.getAvailableMemory() == 0) mem.m_memoryState = 1;
      if (hkMemory::getInstance().m_memoryState == 1) return;

      if (processOutput.hasContactPoints())
        entry->m_contactMgr->processContact(*entry->m_collidable[0], *entry->m_collidable[1], input, processOutput);
      if (processOutput.m_toi.m_time != 3.402820018375656e+38)
        addToiEvent(processOutput, *entry);
    }
  }
}
