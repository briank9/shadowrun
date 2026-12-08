// STATUS: 26.8% structure identical; eax/ecx/edx register choice in the first half and mov ax hoisted above and byte (likely LTCG)
// FLAGS: /O2 /Gy
struct hkArrayUtil {
  static void _reserveMore(void* array, int elemSize);
};

template <class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  void pushBack(const T& t) {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = t;
  }
};

struct hkVector4 { float x, y, z, w; };
extern hkVector4 g_zeroVector;

struct hkMotionState;
void freezeMotionState(float time, hkMotionState* ms);

struct hkpMotion {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void setLinearVelocity(const hkVector4& v);
  virtual void setAngularVelocity(const hkVector4& v);
  char pad_4[0xc];
  char m_motionState[4];
};

struct hkpEntity {
  char pad_0[0xa0];
  hkpMotion m_motion;
};

struct hkStepInfo { float m_time; };

struct hkpSimulationIsland {
  char pad_0[0x20];
  unsigned short m_storageIndex;
  char pad_22[6];
  unsigned char m_flags;
  char pad_29[0x48 - 0x29];
  float m_timeOfDeactivation;
  hkArray<hkpEntity*> m_entities;
};

struct hkpWorld {
  char pad_0[0x28];
  hkArray<hkpSimulationIsland*> m_activeSimulationIslands;
  hkArray<hkpSimulationIsland*> m_inactiveSimulationIslands;
  char pad_40[0x190 - 0x40];
  hkStepInfo m_stepInfo;
  void checkConsistency();
};

bool canIslandBeDeactivated(hkStepInfo* info, hkpEntity** entities, int numEntities, int stride);
void fireIslandDeactivated(hkpWorld* world, hkpSimulationIsland* island);

// FUNCTION: 00acd8f0
void Havok_InsertBodyIntoSlotList(hkpWorld* world, hkpSimulationIsland* island)
{
  if (!canIslandBeDeactivated(&world->m_stepInfo, island->m_entities.m_data, island->m_entities.m_size, 0xa0)) {
    island->m_flags = island->m_flags & 0xf7 | 4;
    return;
  }
  world->m_inactiveSimulationIslands.pushBack(island);
  world->m_activeSimulationIslands.m_data[island->m_storageIndex] =
      world->m_activeSimulationIslands.m_data[world->m_activeSimulationIslands.m_size - 1];
  world->m_activeSimulationIslands.m_data[island->m_storageIndex]->m_storageIndex = island->m_storageIndex;
  world->m_activeSimulationIslands.m_size--;
  island->m_flags &= 0xfc;
  island->m_storageIndex = (unsigned short)(world->m_inactiveSimulationIslands.m_size - 1);
  island->m_timeOfDeactivation = world->m_stepInfo.m_time;
  for (int i = 0; i < island->m_entities.m_size; i++) {
    hkpEntity* e = island->m_entities.m_data[i];
    freezeMotionState(island->m_timeOfDeactivation, (hkMotionState*)e->m_motion.m_motionState);
    e->m_motion.setLinearVelocity(g_zeroVector);
    e->m_motion.setAngularVelocity(g_zeroVector);
  }
  fireIslandDeactivated(world, island);
  world->checkConsistency();
}
