// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Removes every queued time-of-impact event that involves one of the given bodies.
// NOTE: member name is a guess; types as in 00b1cd70.
typedef float hkReal;
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };
template <class T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline int getSize() const { return m_size; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
};
struct hkpSimulationIsland;
struct hkpCollidable { int m_0; };
struct hkpEntity {
  char pad_0[0x10];
  hkpCollidable m_collidable;                          // +0x10
  char pad_14[0x90 - 0x14];
  hkpSimulationIsland* m_simulationIsland;             // +0x90
  char pad_94[0xa8 - 0x94];
  char m_motionType;                                   // +0xa8
  __forceinline bool isFixed() const { return m_motionType == 7; }
  __forceinline hkpCollidable* getCollidable() { return &m_collidable; }
};
struct hkpContactPointProperties;
struct hkpContactMgr {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
  virtual void removeToi(hkpCollidable* a, hkpCollidable* b, hkpSimulationIsland* owner, hkpContactPointProperties* props);   // +0x1c
};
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
struct hkPointerMultiMap {
  void* m_elem; int m_numElems; int m_hashMod;
  hkPointerMultiMap(); ~hkPointerMultiMap();
  void reserve(int n);
  void insert(void* key, int val);
  int findKey(void* key) const;
  __forceinline bool isValid(int it) const { return it <= m_hashMod; }
};
struct hkpContinuousSimulation {
  char pad_0[0x30];
  hkArray<hkpToiEvent> m_toiEvents;                    // +0x30
  void removeToiEventsOfEntities(hkpEntity** entities, int numEntities);
};
// FUNCTION: 00b1a0d0
void hkpContinuousSimulation::removeToiEventsOfEntities(hkpEntity** entities, int numEntities)
{
  if (m_toiEvents.getSize() == 0) return;
  hkPointerMultiMap map;
  map.reserve(numEntities);
  for (int i = 0; i < numEntities; i++) map.insert(entities[i], 0);
  for (int i = 0; i < m_toiEvents.getSize(); i++) {
    hkpToiEvent& event = m_toiEvents[i];
    int a = map.findKey(event.m_entities[0]);
    int b = map.findKey(event.m_entities[1]);
    if (map.isValid(a) || map.isValid(b)) {
      event.removeFromMgr();
      m_toiEvents.removeAt(i);
      i--;
    }
  }
}
