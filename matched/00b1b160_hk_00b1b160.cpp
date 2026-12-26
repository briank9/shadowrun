// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the contacts of all pairs of an island, with time measurement.
// NAME: hkContinuousSimulation_collideIslandNarrowPhase
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsMonitorStream;               // 0x195b8f8
struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TM_R(const char* n, unsigned& lo) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); h->time = *(volatile unsigned*)&lo;
        s.cur = (char*)(h + 1);
    }
}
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
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  T& operator[](int i) { return m_data[i]; }
  const T& operator[](int i) const { return m_data[i]; }
};
struct hkpAgentNnEntry;
struct hkpAgentNnSector {
  char m_data[0x200];
  hkpAgentNnEntry* getBegin() { return (hkpAgentNnEntry*)m_data; }
  hkpAgentNnEntry* getEnd() { return (hkpAgentNnEntry*)(m_data + 0x200); }
};
struct hkpAgentNnTrack {
  int m_bytesUsedInLastSector;               // +0x00
  hkArray<hkpAgentNnSector*> m_sectors;      // +0x04
};
struct hkpSimulationIsland {
  char pad_0[0x5c];
  hkpAgentNnTrack m_agentTrack;              // +0x5c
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
  unsigned char m_streamCommand;   // +0x00
  unsigned char pad_1[2];
  unsigned char m_size;            // +0x03
  char pad_4[8];
  hkpContactMgr* m_contactMgr;     // +0x0c
  signed char m_collisionQualityIndex; // +0x10
  char pad_11[3];
  hkpCollidable* m_collidable[2];  // +0x14
};
template <class T> __forceinline T* hkAddByteOffset(T* p, int off) { return (T*)((char*)p + off); }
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

struct hkpContinuousSimulation {
  void addToiEvent(const hkpProcessCollisionOutput& output, const hkpAgentNnEntry& entry);  // 0xb19fb0
  void collideIslandNarrowPhase(hkpSimulationIsland* isle, hkpProcessCollisionInput& input);
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// stock Havok hkpContinuousSimulation island narrowphase (HK_FOR_ALL_AGENT_ENTRIES loop), body from sister 00b1e8e0
// FUNCTION: 00b1b160
void hkpContinuousSimulation::collideIslandNarrowPhase(hkpSimulationIsland* isle, hkpProcessCollisionInput& input)
{
  union { unsigned lo; hkpAgentNnEntry* end; } u;
  TM_R("TtNarrowPhase", u.lo);
  hkpProcessCollisionOutput processOutput((hkpConstraintOwner*)isle);
  hkpAgentNnTrack& track = isle->m_agentTrack;
  for (int sectorIndex = 0; sectorIndex < track.m_sectors.getSize(); ) {
    hkpAgentNnSector* sector = track.m_sectors[sectorIndex];
    hkpAgentNnEntry* entry = sector->getBegin();
    sectorIndex++;
    u.end = (sectorIndex == track.m_sectors.getSize()) ? hkAddByteOffset(entry, track.m_bytesUsedInLastSector) : sector->getEnd();
    for (; entry < u.end; entry = hkAddByteOffset(entry, entry->m_size)) {
      hkpCollidable* collA = entry->m_collidable[0];
      hkpCollidable* collB = entry->m_collidable[1];
      input.m_collisionQualityInfo = input.m_dispatcher->getCollisionQualityInfo(entry->m_collisionQualityIndex);
      input.m_createPredictiveAgents = input.m_collisionQualityInfo->m_useContinuousPhysics;
      processOutput.reset();

      hkAgentNnMachine_ProcessAgent(entry, input, processOutput, entry->m_contactMgr);

      hkMemory& mem = hkMemory::getInstance();
      if (mem.getAvailableMemory() == 0) mem.m_memoryState = 1;
      if (hkMemory::getInstance().m_memoryState == 1) {
        TM_R("Et", u.lo);
        return;
      }

      if (processOutput.hasContactPoints())
        entry->m_contactMgr->processContact(*collA, *collB, input, processOutput);
      if (processOutput.m_toi.m_time != 3.402820018375656e+38)
        addToiEvent(processOutput, *entry);
    }
  }
  TM_R("Et", u.lo);
}
