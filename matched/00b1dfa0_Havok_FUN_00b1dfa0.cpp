// STATUS: MATCH - cl 14, not cl 13.10; the test reads toiEvents[i], the reference is made after it
// FLAGS: /O2 /Gy /GS-
// NOTE: Havok 5.1 hkpContinuousSimulation: drops the queued time-of-impact events of one island; type names are inferred (same layout as in 00b1ca00).
// DOES: [Physics] Throws away the waiting time-of-impact events whose bodies belong to the given island and were already processed in this step.
typedef float hkReal;
template <typename T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline int getSize() const { return m_size; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline const T& operator[](int i) const { return m_data[i]; }
  __forceinline void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
};
class __declspec(align(16)) hkVector4 {
public:
  hkReal x, y, z, w;
  __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct hkpSimulationIsland;
struct hkpCollidable;
struct hkpEntity {
  char pad_0[0x10];
  int m_collidable;                                    // +0x10
  char pad_14[0x68 - 0x14];
  unsigned short m_index;                              // +0x68
  char pad_6a[0x90 - 0x6a];
  hkpSimulationIsland* m_simulationIsland;             // +0x90
  char pad_94[0xa8 - 0x94];
  char m_motionType;                                   // +0xa8
  __forceinline bool isFixed() const { return m_motionType == 7; }
  __forceinline hkpCollidable* getCollidable() { return (hkpCollidable*)&m_collidable; }
  __forceinline hkpSimulationIsland* getSimulationIsland() const { return m_simulationIsland; }
};
struct hkpContactPointProperties { int m_data[2]; };
struct hkpContactMgr {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
  virtual void removeToi(hkpCollidable* a, hkpCollidable* b, hkpSimulationIsland* owner, hkpContactPointProperties* props);   // +0x1c
};
struct hkpToiEvent {
  hkReal m_time;
  hkpEntity* m_entities[2];                            // +4
  hkReal m_seperatingVelocity;                         // +c
  hkpContactPointProperties m_properties;              // +10
  hkpContactMgr* m_contactMgr;                         // +18
  hkContactPoint m_contactPoint;                       // +20
};
struct StateArray { unsigned char* m_data; __forceinline unsigned char& operator[](int i) { return m_data[i]; } };
__forceinline hkpSimulationIsland* islandOf(hkpToiEvent& event) { return !event.m_entities[0]->isFixed() ? event.m_entities[0]->m_simulationIsland : event.m_entities[1]->m_simulationIsland; }
__forceinline void removeToi(hkpToiEvent& event) {
  event.m_contactMgr->removeToi(event.m_entities[0]->getCollidable(), event.m_entities[1]->getCollidable(), islandOf(event), &event.m_properties);
}
__forceinline bool isIn(hkpEntity* e, hkpSimulationIsland* island, StateArray& states) { return e->m_simulationIsland == island && states[e->m_index] == 8; }
// FUNCTION: 00b1dfa0
void __stdcall Toi_RemoveEventsOfIsland(hkpSimulationIsland* island, StateArray& states, hkArray<hkpToiEvent>& toiEvents)
{
  for (int i = toiEvents.getSize() - 1; i >= 0; i--) {
    if (isIn(toiEvents[i].m_entities[0], island, states) || isIn(toiEvents[i].m_entities[1], island, states)) {
      hkpToiEvent& event = toiEvents[i];
      removeToi(event);
      toiEvents.removeAt(i);
    }
  }
}
