// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys the world: takes out all phantoms, bodies and islands and frees all its parts.
// NAME: hkWorld_dtor
// hkWorld::~hkWorld (Havok 4.5 hkpWorld destructor): removes phantoms/entities/islands, releases the
// world's sub-objects, frees small blocks on the hkThreadMemory free lists, then the member hkArray dtors.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkFreeList {
  void* m_head;
  int m_numElem;
};
struct hkThreadMemory {
  char pad_0[0x34];
  int m_maxNumElemsOnFreeList;                         // +0x34
  hkFreeList m_free_list[16];                          // +0x38
  void onRowFull(int row, void* p);
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void putOnFreeList(void* p, int row) {
    if (m_free_list[row].m_numElem >= m_maxNumElemsOnFreeList) onRowFull(row, 0);
    void* f = m_free_list[row].m_head;
    m_free_list[row].m_numElem++;
    *(void**)p = f;
    m_free_list[row].m_head = p;
  }
};

template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  T& operator[](int i) { return m_data[i]; }
  ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
};

struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) { m_bool = (char)b; }
};

class hkReferencedObject {
public:
  virtual ~hkReferencedObject() {}
  void removeReference() {
    if (m_memSizeAndFlags != 0) {
      --m_referenceCount;
      if (m_referenceCount == 0) delete this;
    }
  }
  unsigned short m_memSizeAndFlags;
  signed short m_referenceCount;
};

struct hkVirtObj { virtual ~hkVirtObj(); };

struct hkEntity;
struct hkPhantom;
struct hkSimulationIsland {
  virtual ~hkSimulationIsland();
  char pad_04[0x48];
  hkArray<hkEntity*> m_entities;                       // +0x4c
};

struct hkKdTreeObj {
  ~hkKdTreeObj();                                      // 00bdbe80
  static void operator delete(void* p) { hkThreadMemory::getInstance().putOnFreeList(p, 0xb); }
};
struct hkWorldObj78 {
  ~hkWorldObj78();                                     // 00ac9190
  static void operator delete(void* p) { hkThreadMemory::getInstance().putOnFreeList(p, 6); }
};
struct hkCollisionInput {
  char pad_00[0x38];
  void* m_config;                                      // +0x38
};
struct hkWorldObjA4 {
  void* deletingDtor(unsigned int flags);              // 00aabd30
};

struct hk12 { int a, b, c; };

struct hkWorldOperationUtil {
  static void removeIsland(class hkWorld* world, hkSimulationIsland* island);   // 00acd2c0
  static void cleanupDirtyIslands(class hkWorld* world);                        // 00acc960
};

class hkWorld : public hkReferencedObject {
public:
  virtual ~hkWorld();
  hkBool removeEntity(hkEntity* e);                    // 00aa48d0
  void removePhantom(hkPhantom* p);                    // 00aa4990

  hkReferencedObject* m_simulation;                    // +0x08
  char pad_0c[0x14];
  hkSimulationIsland* m_fixedIsland;                   // +0x20
  hkEntity* m_fixedRigidBody;                          // +0x24
  hkArray<hkSimulationIsland*> m_activeSimulationIslands;   // +0x28
  hkArray<hkSimulationIsland*> m_inactiveSimulationIslands; // +0x34
  hkArray<hkSimulationIsland*> m_dirtySimulationIslands;    // +0x40
  hkReferencedObject* m_maintenanceMgr;                // +0x4c
  hkReferencedObject* m_memoryWatchDog;                // +0x50
  hkReferencedObject* m_broadPhase;                    // +0x54
  hkKdTreeObj* m_kdTree;                               // +0x58
  hkVirtObj* m_obj5c;                                  // +0x5c
  hkVirtObj* m_obj60;                                  // +0x60
  hkVirtObj* m_obj64;                                  // +0x64
  hkCollisionInput* m_collisionInput;                  // +0x68
  hkReferencedObject* m_obj6c;                         // +0x6c
  hkReferencedObject* m_obj70;                         // +0x70
  hkReferencedObject* m_obj74;                         // +0x74
  hkWorldObj78* m_obj78;                               // +0x78
  char pad_7c[0x28];
  hkWorldObjA4* m_objA4;                               // +0xa4
  hkWorldObjA4* m_objA8;                               // +0xa8
  hkWorldObjA4* m_objAc;                               // +0xac
  hkWorldObjA4* m_objB0;                               // +0xb0
  hkArray<hk12> m_arrB4;                               // +0xb4
  bool m_wantSimulationIslands;                        // +0xc0
  char pad_c1[0x27];
  hkArray<hkPhantom*> m_phantoms;                      // +0xe8
  hkArray<void*> m_arrF4;
  hkArray<void*> m_arr100;
  hkArray<void*> m_arr10c;
  hkArray<void*> m_arr118;
  hkArray<void*> m_arr124;
  hkArray<void*> m_arr130;
  hkArray<void*> m_arr13c;
  hkArray<void*> m_arr148;
  hkArray<void*> m_arr154;
  hkArray<void*> m_arr160;
  hkArray<void*> m_arr16c;
  hkArray<void*> m_arr178;
  hkReferencedObject* m_obj184;                        // +0x184
};

// hkDeallocateChunk: the pointer argument is evaluated before the TLS lookup.
template <int ROW> inline void hkDealloc(void* p) { hkThreadMemory::getInstance().putOnFreeList(p, ROW); }

// FUNCTION: 00aa6360
hkWorld::~hkWorld() {
  m_maintenanceMgr->removeReference();
  m_maintenanceMgr = 0;
  if (m_objA4) { m_objA4->deletingDtor(1); m_objA4 = 0; }
  if (m_objB0) { m_objB0->deletingDtor(1); m_objB0 = 0; m_arrB4.m_size = 0; }
  if (m_objA8) { m_objA8->deletingDtor(1); m_objA8 = 0; }
  if (m_objAc) { m_objAc->deletingDtor(1); m_objAc = 0; }
  if (m_memoryWatchDog) { m_memoryWatchDog->removeReference(); m_memoryWatchDog = 0; }

  while (m_phantoms.getSize() > 0) removePhantom(m_phantoms[0]);
  while (m_activeSimulationIslands.getSize() > 0) {
    hkSimulationIsland* island = m_activeSimulationIslands[0];
    if (island->m_entities.getSize() == 0) break;
    removeEntity(island->m_entities[0]);
  }
  while (m_inactiveSimulationIslands.getSize() > 0)
    removeEntity(m_inactiveSimulationIslands[0]->m_entities[0]);

  if (!m_wantSimulationIslands) {
    hkWorldOperationUtil::removeIsland(this, m_activeSimulationIslands[m_activeSimulationIslands.getSize() - 1]);
    delete m_activeSimulationIslands[m_activeSimulationIslands.getSize() - 1];
    m_activeSimulationIslands.m_size--;
  }

  removeEntity(m_fixedRigidBody);
  m_fixedRigidBody = 0;
  while (m_fixedIsland->m_entities.getSize() > 0) removeEntity(m_fixedIsland->m_entities[0]);
  hkWorldOperationUtil::removeIsland(this, m_fixedIsland);
  delete m_fixedIsland;
  m_fixedIsland = 0;
  hkWorldOperationUtil::cleanupDirtyIslands(this);

  m_broadPhase->removeReference();
  m_broadPhase = 0;
  m_obj70->removeReference();
  m_obj70 = 0;
  delete m_kdTree;
  if (m_obj184) m_obj184->removeReference();
  delete m_obj5c;
  delete m_obj60;
  delete m_obj64;
  m_obj6c->removeReference();
  m_obj74->removeReference();
  hkDealloc<1>(m_collisionInput->m_config);
  hkDealloc<5>(m_collisionInput);
  m_simulation->removeReference();
  delete m_obj78;
}
