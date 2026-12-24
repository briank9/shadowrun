// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) : m_bool(b) {}
  operator bool() const { return m_bool != 0; }
};

struct hkArrayUtil {
  static void _reserveMore(void* array, int elemSize);
};

template <class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  T& operator[](int i) { return m_data[i]; }
  void pushBack(const T& t) {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = t;
  }
};

class hkReferencedObject {
public:
  void* operator new(unsigned int nbytes) {
    hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(nbytes, 0x30);
    b->m_memSizeAndFlags = (unsigned short)nbytes;
    return b;
  }
  void operator delete(void* p, unsigned int nbytes);
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};

struct hkpWorld;
struct hkpEntity {
  char pad_0[8];
  hkpWorld* m_world;
  char pad_c[0x98 - 0xc];
  unsigned char m_uid98;
  char pad_99[0xa8 - 0x99];
  unsigned char m_motionType;
};

class hkpSimulationIsland : public hkReferencedObject {
public:
  hkpSimulationIsland(hkpWorld* world);
  void internalAddEntity(hkpEntity* e);
  char pad_8[0x1c - 8];
  int m_size1c;
  unsigned short m_storageIndex;
  char pad_22[2];
  unsigned char m_splitCheckFrameCounter;
  char pad_25[2];
  unsigned char m_pad27a : 2;
  unsigned char m_splitCheckRequested : 1;
  unsigned char m_bit3 : 1;
  unsigned char m_rest27 : 4;
  unsigned char m_isInActiveIslandsArray : 2;
  unsigned char m_active : 2;
  char pad_29[0x50 - 0x29];
  int m_numConstraints;
  char pad_54[0x70 - 0x54];
};

struct hkpWorld {
  char pad_0[0x20];
  hkpSimulationIsland* m_fixedIsland;
  char pad_24[4];
  hkArray<hkpSimulationIsland*> m_activeSimulationIslands;
  hkArray<hkpSimulationIsland*> m_inactiveSimulationIslands;
  char pad_40[0xa0 - 0x40];
  int m_minDesiredIslandSize;
  char pad_a4[0xc0 - 0xa4];
  hkBool m_wantSimulationIslands;
};

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// FUNCTION: 00acd2f0
void Island_AddBodyOrCreate(hkpWorld* world, hkpEntity* entity, int initialActivationState)
{
  entity->m_world = world;
  if (entity->m_motionType == 7) {
    world->m_fixedIsland->internalAddEntity(entity);
    return;
  }
  hkpSimulationIsland* newIsland;
  if (world->m_wantSimulationIslands) {
    hkBool activeIsland = (initialActivationState == 1);
    hkArray<hkpSimulationIsland*>& islands = activeIsland ? world->m_activeSimulationIslands : world->m_inactiveSimulationIslands;
    if (activeIsland) {
      int last = islands.getSize() - 10;
      int const& minIndex = last < 0 ? 0 : last;
      int i = islands.getSize();
      i = i ? i : i; // FILLER: sub edx,1 instead of add edx,-1
      for (i--; i >= minIndex; i--) {
        hkpSimulationIsland* island = islands[i];
        int a = island->m_size1c + 3;
        int b = island->m_numConstraints + 1;
        int size = b > a ? b : a;
        if (island->m_active && size < world->m_minDesiredIslandSize) {
          hkpSimulationIsland* is = islands[islands.getSize() - 1];
          is->m_bit3 = 0;
          is->m_splitCheckRequested = 1;
          is->internalAddEntity(entity);
          if ((int)island > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: keeps island in esi
          return;
        }
      }
    }
    newIsland = new hkpSimulationIsland(world);
    newIsland->m_active = activeIsland.m_bool;
    newIsland->m_isInActiveIslandsArray = activeIsland.m_bool;
    newIsland->m_storageIndex = (unsigned short)islands.getSize();
    newIsland->m_splitCheckFrameCounter = (unsigned char)newIsland->m_storageIndex;
    islands.pushBack(newIsland);
  } else {
    newIsland = world->m_activeSimulationIslands[0];
  }
  newIsland->internalAddEntity(entity);
  newIsland->m_splitCheckFrameCounter = entity->m_uid98;
}
// NAME: hkpWorldOperationUtil::addEntitySI
// DOES: [Physics] Adds a body to the world's simulation islands: fixed bodies go to the fixed island, others to a small enough recent island or to a new one (Havok).
