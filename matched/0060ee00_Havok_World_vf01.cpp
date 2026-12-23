// STATUS: MATCH
// DOES: [Physics] Loads a game world and, when the load had no errors, creates its Havok physics world with the game's gravity and registers the collision agents.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // 0x195b754
extern float g_gravity;                                // 0x10f41b0
extern float g_collisionTolerance;                     // 0x10f41c0

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);            // 0xa49c70
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

class hkReferencedObject {
public:
  void* operator new(unsigned int nbytes) {
    hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(nbytes, 0x2d);
    b->m_memSizeAndFlags = (unsigned short)nbytes;
    return b;
  }
  void operator delete(void* p, unsigned int nbytes) {
    hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
    hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x2d);
  }
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void set(float a, float b, float c, float d = 0.0f) { x = a; y = b; z = c; w = d; }
};

class hkpWorldCinfo : public hkReferencedObject {
public:
  hkpWorldCinfo();                                     // 0xaaede0
  void setBroadPhaseWorldSize(float sideLength);       // 0xaaef40
  void setupSolverInfo(int info);                      // 0xaaece0
  hkVector4 m_gravity;                                 // +0x10
  int m_broadPhaseQuerySize;
  float m_contactRestingVelocity;                      // +0x24
  unsigned char m_broadPhaseBorderBehaviour;           // +0x28
  hkVector4 m_broadPhaseWorldMin;
  hkVector4 m_broadPhaseWorldMax;
  float m_collisionTolerance;                          // +0x50
  int pad54[(0xb4 - 0x54) / 4];
  unsigned char m_b4;
  unsigned char m_simulationType;                      // +0xb5
  int padb8[(0xd0 - 0xb8) / 4];
};

class hkpCollisionDispatcher;

class hkpWorld : public hkReferencedObject {
public:
  hkpWorld(const hkpWorldCinfo& info, unsigned int sdkVersion = 0x9e34);   // 0xaa85d0
  int pad[(0x70 - 8) / 4];
  hkpCollisionDispatcher* m_collisionDispatcher;       // +0x70
  int pad2[(800 - 0x74) / 4];
};

struct hkpAgentRegisterUtil {
  static void registerAllAgents(hkpCollisionDispatcher* dis);   // 0xa6d830
};

struct Sync { void Enter(); void Leave(); };           // 0xbbb660 / 0xbbb6a0

struct Table;
extern Table* g_worldTable;                            // 0x1279f3c
struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x48dec0
struct Stream;
struct Ctx { char pad_0[0xc]; int count; };

struct WorldBase {
  void vf01(Stream* s, const Id& id, Ctx* c);          // 0x4f16b0
};
namespace Havok {
struct World : WorldBase {
  char pad_0[0x130];
  Sync sync;                                           // +0x130
  char pad_134[0x154 - 0x134];
  hkpWorld* world;                                     // +0x154
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 0060ee00
void World::vf01(Stream* s, const Id& id, Ctx* c)
{
  WorldBase::vf01(s, Id(id, g_worldTable), c);
  if (c->count <= 0) {
    hkpWorldCinfo info;
    info.m_gravity.set(0.0f, -g_gravity, 0.0f);
    info.m_collisionTolerance = g_collisionTolerance;
    info.setBroadPhaseWorldSize(2000.0f);
    info.m_simulationType = 3;
    info.m_broadPhaseBorderBehaviour = 1;
    info.m_contactRestingVelocity = 0.2f;
    info.setupSolverInfo(8);
    world = new hkpWorld(info);
    sync.Enter();
    hkpAgentRegisterUtil::registerAllAgents(world->m_collisionDispatcher);
    sync.Leave();
  }
}
}
