// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Wakes an island: moves it to the active ones, prepares its bodies and agents for the present time and tells the listeners.
// NAME: hkWorldOperationUtil_internalActivateIsland
// Havok hkpWorldOperationUtil::internalActivateIsland(hkpWorld*, hkpSimulationIsland*).
void hkArrayUtil_reserveMore(void* array, int elemSize);   // 0xa4dc60

template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  T& operator[](int i) { return m_data[i]; }
  T& back() { return m_data[m_size - 1]; }
  void popBack() { m_size--; }
  void pushBack(const T& e) {
    if (m_size == (m_capacityAndFlags & CAPACITY_MASK)) hkArrayUtil_reserveMore(this, sizeof(T));
    m_data[m_size++] = e;
  }
};

struct hkMotionState;
void hkMotionState_init(float a, float b, hkMotionState* ms);   // 0xb3f740

struct hkpEntity {
  char pad_0[0xa9];
  union {
    unsigned char m_deactivationIntegrateCounter;    // +0xa9
    struct { unsigned char m_lo2 : 2; unsigned char m_hi6 : 6; };
  };
  unsigned short m_deactivationNumInactiveFrames[2]; // +0xaa
  short pad_ae;
  char m_motionState[0x10];                          // +0xb0
  // hkpMotion::setWorldSelectFlagsNeg
  __forceinline void setWorldSelectFlagsNeg(int worldFlag0, int worldFlag1, int worldDeactivationIntegrateCounter) {
    if ((((unsigned)worldDeactivationIntegrateCounter) % 4) < (((unsigned)m_deactivationIntegrateCounter) % 4)) {
      worldFlag0 = (~worldFlag0) << 14;
    } else {
      worldFlag0 <<= 14;
    }
    if (worldDeactivationIntegrateCounter < m_deactivationIntegrateCounter) {
      worldFlag1 = (~worldFlag1) << 14;
    } else {
      worldFlag1 <<= 14;
    }
    m_deactivationNumInactiveFrames[0] = (unsigned short)((m_deactivationNumInactiveFrames[0] & 0x3fff) | worldFlag0);
    m_deactivationNumInactiveFrames[1] = (unsigned short)((m_deactivationNumInactiveFrames[1] & 0x3fff) | worldFlag1);
  }
};

struct hkpSimulationIsland {
  char pad_0[0x20];
  unsigned short m_storageIndex;     // +0x20
  char pad_22[6];
  unsigned char m_activeMark : 1;    // +0x28
  unsigned char m_isInActiveIslandsArray : 1;
  char pad_29[0x34 - 0x29];
  float m_timeSinceLastHighFrequencyCheck;  // +0x34
  float m_timeSinceLastLowFrequencyCheck;   // +0x38
  char pad_3c[0x48 - 0x3c];
  float m_time48;                           // +0x48
  hkArray<hkpEntity*> m_entities;           // +0x4c
};

struct hkpWorld {
  char pad_0[0x28];
  hkArray<hkpSimulationIsland*> m_activeSimulationIslands;    // +0x28
  hkArray<hkpSimulationIsland*> m_inactiveSimulationIslands;  // +0x34
  char pad_40[0x68 - 0x40];
  int m_68;
  char pad_6c[0x190 - 0x6c];
  float m_190;
  char pad_194[0x2dd - 0x194];
  unsigned char m_2dd;
  unsigned char m_2de;
  unsigned char m_2df;
};

void hkpWorldOperationUtil_sweep(hkpSimulationIsland* island, float a, float b, int c);   // 0xad1cb0
void hkpWorldCallbackUtil_fireIslandActivated(hkpWorld* world, hkpSimulationIsland* island);   // 0xacc9b0

static __forceinline void resetDeactivation(hkpWorld* world, hkpSimulationIsland* island) {
  for (int i = 0; i < island->m_entities.getSize(); i++) {
    hkpEntity* entity = island->m_entities[i];
    hkMotionState_init(0.0f, 0.0f, (hkMotionState*)entity->m_motionState);
    entity->setWorldSelectFlagsNeg(world->m_2dd, world->m_2de, world->m_2df);
  }
}

// FUNCTION: 00acd760
void internalActivateIsland(hkpWorld* world, hkpSimulationIsland* island) {
  {
    hkArray<hkpSimulationIsland*>& inactiveIslands = world->m_inactiveSimulationIslands;
    inactiveIslands[island->m_storageIndex] = inactiveIslands.back();
    inactiveIslands[island->m_storageIndex]->m_storageIndex = island->m_storageIndex;
    inactiveIslands.popBack();
  }
  {
    world->m_activeSimulationIslands.pushBack(island);
    island->m_storageIndex = (unsigned short)(world->m_activeSimulationIslands.getSize() - 1);
  }
  island->m_timeSinceLastHighFrequencyCheck = 0.0f;
  island->m_timeSinceLastLowFrequencyCheck = 0.0f;
  island->m_isInActiveIslandsArray = 0;
  island->m_activeMark = 1;
  resetDeactivation(world, island);
  hkpWorldOperationUtil_sweep(island, island->m_time48, world->m_190, world->m_68);
  int idx = island->m_storageIndex;
  if (idx != 0) {
    hkpSimulationIsland* first = world->m_activeSimulationIslands[0];
    if (island->m_entities.getSize() > first->m_entities.getSize()) {
      island->m_storageIndex = 0;
      first->m_storageIndex = (unsigned short)idx;
      world->m_activeSimulationIslands[0] = island;
      world->m_activeSimulationIslands[idx] = first;
    }
  }
  hkpWorldCallbackUtil_fireIslandActivated(world, island);
}
