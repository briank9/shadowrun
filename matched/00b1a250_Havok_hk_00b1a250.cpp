// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// NOTE: no-code knob: _ReadWriteBarrier() after the entity test makes cl read the entity pointer again.
// DOES: [Physics] Removes every queued time-of-impact collision event that involves a given entity.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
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
struct hkpSimulationIsland;
struct hkpCollidable { int a; };
struct hkBool { char m_bool; hkBool(bool b) : m_bool((char)b) {} operator bool() const { return m_bool != 0; } };
struct hkpEntity {
  char pad_0[0x10];
  hkpCollidable m_collidable;       // +0x10
  char pad_14[0x7c];
  hkpSimulationIsland* m_simulationIsland;   // +0x90
  char pad_94[0x14];
  char m_motionType;                // +0xa8
  bool isFixed() const { return m_motionType == 7; }
  hkpSimulationIsland* getIsland() const { return m_simulationIsland; }
};
struct hkpContactMgr {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void removeToi(hkpCollidable& a, hkpCollidable& b, hkpSimulationIsland& owner, hkpContactPointProperties& prop);  // +0x1c
};
struct __declspec(align(16)) hkpToiEvent {
  float m_time;
  hkpEntity* m_entities[2];
  float m_seperatingVelocity;
  hkpContactPointProperties m_properties;
  hkpContactMgr* m_contactMgr;
  int pad_1c;
  bool involves(const hkpEntity* e) const { return m_entities[0] == e || m_entities[1] == e; }
  hkContactPoint m_contactPoint;
  hkpToiEvent& operator=(const hkpToiEvent& o) {
    m_time = o.m_time; m_entities[0] = o.m_entities[0]; m_entities[1] = o.m_entities[1]; m_seperatingVelocity = o.m_seperatingVelocity;
    m_properties = o.m_properties; m_contactMgr = o.m_contactMgr; m_contactPoint = o.m_contactPoint; return *this; }
};
template<class T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  int getSize() const { return m_size; }
  T& operator[](int i) { return m_data[i]; }
  void removeAt(int index) { m_size--; m_data[index] = m_data[m_size]; }
};
struct hkpContinuousSimulation {
  char pad_0[0x30];
  hkArray<hkpToiEvent> m_toiEvents;  // +0x30
  void removeToiEventsOf(hkpEntity* entity);
};

inline hkpSimulationIsland& getOwner(const hkpToiEvent& e) { hkpEntity* f = e.m_entities[0]; if (f->isFixed()) f = e.m_entities[1]; return *f->getIsland(); }
// FUNCTION: 00b1a250
void hkpContinuousSimulation::removeToiEventsOf(hkpEntity* entity)
{
  for (int i = 0; i < m_toiEvents.getSize(); i++) {
    hkpToiEvent& event = m_toiEvents[i];
    if (event.m_entities[0] == entity || event.m_entities[1] == entity) {
      _ReadWriteBarrier();
      hkpSimulationIsland& island = *(!event.m_entities[0]->isFixed() ? event.m_entities[0]->getIsland() : event.m_entities[1]->getIsland());
      event.m_contactMgr->removeToi(event.m_entities[0]->m_collidable, event.m_entities[1]->m_collidable, island, event.m_properties);
      m_toiEvents.removeAt(i);
      i--;
    }
  }
}
