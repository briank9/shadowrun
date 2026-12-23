// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Runs one collision agent in continuous mode, passes new contact points to its contact manager and queues a time-of-impact event if one was found.
// NAME: hkpContinuousSimulation::processAgentNnEntry (name inferred from the types used; Havok 5.1 style)
// NOTE: no-code knob: one J_() (x ? x : x) on the use-continuous flag, for register choice.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
typedef float hkReal;
#define HK_REAL_MAX 3.40282e+38f
struct __declspec(align(16)) hkVector4 { hkReal x, y, z, w; };
struct hkpCollidable;
struct hkpCollisionQualityInfo { char pad_0[0x10]; char m_useContinuousPhysics; char pad_11[0x2b]; };   // size 0x3c
struct hkpCollisionDispatcher {
  char pad_0[0x1b00];
  hkpCollisionQualityInfo m_collisionQualityInfo[8];                                                    // +0x1b00
  __forceinline hkpCollisionQualityInfo* getCollisionQualityInfo(int i) { return &m_collisionQualityInfo[i]; }
};
struct hkpProcessCollisionInput {
  hkpCollisionDispatcher* m_dispatcher;                // +0
  char pad_4[0xc];
  char m_useContinuousPhysics;                         // +0x10
  char pad_11[0x1f];
  hkpCollisionQualityInfo* m_collisionQualityInfo;     // +0x30
};
struct hkpProcessCdPoint { hkVector4 a, b, c; };
struct hkpProcessCollisionOutput {
  hkpProcessCdPoint* m_firstFreeContactPoint;          // +0
  void* m_constraintOwner;                             // +4
  hkpProcessCdPoint m_contactPoints[256];              // +0x10
  struct Toi { hkVector4 m_contactPoint[2]; hkReal m_time; int m_rest[11]; } m_toi;   // +0x3010, time +0x3030
  void* m_potentialContacts;                           // +0x3060
  __forceinline void reset() { m_toi.m_time = HK_REAL_MAX; m_potentialContacts = 0; m_firstFreeContactPoint = &m_contactPoints[0]; }
  __forceinline bool hasNewContactPoint() const { return m_firstFreeContactPoint != &m_contactPoints[0]; }
  __forceinline bool hasToi() const { return m_toi.m_time != HK_REAL_MAX; }
};
struct hkpContactMgr {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
  virtual void processContact(hkpCollidable* a, hkpCollidable* b, const hkpProcessCollisionInput& in, hkpProcessCollisionOutput& out);
};
struct hkpAgentNnEntry {
  char pad_0[0xc];
  hkpContactMgr* m_contactMgr;                         // +0xc
  signed char m_collisionQualityIndex;                 // +0x10
  char pad_11[3];
  hkpCollidable* m_collidableA;                        // +0x14
  hkpCollidable* m_collidableB;                        // +0x18
};
struct hkMemory {
  int m_0;
  int m_criticalMemoryState;                           // +4
  int m_criticalMemoryLimit;                           // +8
  char pad_c[8];
  int m_reserved;                                      // +0x14
  char pad_18[0x10];
  int m_allocated;                                     // +0x28
  __forceinline int available() const {
    int used = m_reserved + m_allocated;
    return m_criticalMemoryLimit <= used ? 0 : m_criticalMemoryLimit - used;
  }
};
extern hkMemory* g_memory;                             // 0x0195b8e4
void hkpAgentNnMachine_ProcessAgent(hkpAgentNnEntry* entry, hkpProcessCollisionInput& in, hkpProcessCollisionOutput& out, hkpContactMgr* mgr);  // 0xb18550
struct hkpContinuousSimulation {
  void addToiEvent(hkpProcessCollisionOutput& out, hkpAgentNnEntry& entry);                              // 0xb19fb0
  void processAgentNnEntry(hkpAgentNnEntry* entry, hkpProcessCollisionInput& in, hkpProcessCollisionOutput& out);
};
// FUNCTION: 00b1b360
void hkpContinuousSimulation::processAgentNnEntry(hkpAgentNnEntry* entry, hkpProcessCollisionInput& in, hkpProcessCollisionOutput& out)
{
  out.reset();
  in.m_collisionQualityInfo = in.m_dispatcher->getCollisionQualityInfo(entry->m_collisionQualityIndex);
  in.m_useContinuousPhysics = J_(in.m_collisionQualityInfo->m_useContinuousPhysics);
  hkpAgentNnMachine_ProcessAgent(entry, in, out, entry->m_contactMgr);
  if (g_memory->available() == 0) g_memory->m_criticalMemoryState = 1;
  if (g_memory->m_criticalMemoryState != 1) {
    if (out.hasNewContactPoint())
      entry->m_contactMgr->processContact(entry->m_collidableA, entry->m_collidableB, in, out);
    if (out.hasToi()) addToiEvent(out, *entry);
  }
}
