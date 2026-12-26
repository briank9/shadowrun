// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
// DOES: [Physics] Keeps a hit within the time step for later; warns when the queue is full.
// NAME: hkContinuousSimulation_addToiEvent
// Havok hkpContinuousSimulation::addToiEvent.
struct hkStreamWriter;
struct hkOstream {
  void* vptr;
  hkStreamWriter* m_writer;
  hkOstream& operator<<(const char* s);            // 0xa4a3f0
};
struct hkErrStream : hkOstream {
  int m_pad8;
  hkErrStream(void* buf, int bufSize);             // 0xa4aa60
  ~hkErrStream();                                  // 0xa4a860
};
struct hkError {
  virtual void v0(); virtual void v1();
  virtual int message(int type, int id, const char* desc, const char* file, int line);
};
extern hkError* g_hkErrorInstance;                 // 0x195b8f4

struct hkVector4 {
  float x, y, z, w;
  hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct hkContactPoint {
  hkVector4 m_position;
  hkVector4 m_separatingNormal;
  hkContactPoint& operator=(const hkContactPoint& o) { m_position = o.m_position; m_separatingNormal = o.m_separatingNormal; return *this; }
};
struct hkpContactPointProperties { int a; int b; };
struct hkpEntity;
struct hkpCollidable {
  char pad_0[0x10];
  signed char m_ownerOffset;
  void* getOwner() const { return (char*)this + m_ownerOffset; }
};
struct hkpContactMgr;
struct hkpAgentNnEntry {
  char pad_0[0xc];
  hkpContactMgr* m_contactMgr;     // +0x0c
  char pad_10[4];
  hkpCollidable* m_collidable[2];  // +0x14
};
struct hkpToi {
  hkContactPoint m_contactPoint;   // +0x3010
  float m_time;                    // +0x3030
  float m_seperatingVelocity;      // +0x3034
  char pad_38[0x18];
  hkpContactPointProperties m_properties; // +0x3050
};
struct hkpProcessCollisionOutput {
  char pad_0[0x3010];
  hkpToi m_toi;
};
struct hkpToiEvent {
  float m_time;
  hkpEntity* m_entities[2];
  float m_seperatingVelocity;
  hkpContactPointProperties m_properties;
  hkpContactMgr* m_contactMgr;
  int pad_1c;
  hkContactPoint m_contactPoint;
};
template<class T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  T* expandByUnchecked(int n) { int oldSize = m_size; m_size = oldSize + n; return m_data + oldSize; }
};
struct hkpContinuousSimulation {
  char pad_0[0x30];
  hkArray<hkpToiEvent> m_toiEvents;  // +0x30
  void addToiEvent(const hkpProcessCollisionOutput& result, const hkpAgentNnEntry& entry);
};

// FUNCTION: 00b19fb0
void hkpContinuousSimulation::addToiEvent(const hkpProcessCollisionOutput& result, const hkpAgentNnEntry& entry)
{
  if (m_toiEvents.getSize() == m_toiEvents.getCapacity()) {
    char buf[512];
    hkErrStream ostr(buf, sizeof(buf));
    ostr << "Toi event queue full, consider using HK_COLLIDABLE_QUALITY_DEBRIS for some objects or increase hkWorldCinfo::m_sizeOfToiEventQueue";
    g_hkErrorInstance->message(1, 0xf0323454, buf,
      ".\\dynamics\\world\\simulation\\continuous\\hkContinuousSimulation.cpp", 0x3c9);
    return;
  }
  hkpToiEvent& event = *m_toiEvents.expandByUnchecked(1);
  event.m_time = result.m_toi.m_time;
  event.m_seperatingVelocity = result.m_toi.m_seperatingVelocity;
  event.m_contactPoint = result.m_toi.m_contactPoint;
  event.m_entities[0] = (hkpEntity*)entry.m_collidable[0]->getOwner();
  event.m_entities[1] = (hkpEntity*)entry.m_collidable[1]->getOwner();
  event.m_properties = result.m_toi.m_properties;
  event.m_contactMgr = entry.m_contactMgr;
}
