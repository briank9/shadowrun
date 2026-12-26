// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Creates a world from loaded data and adds all its systems.
// NAME: hkPhysicsData_createWorld
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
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

struct __declspec(align(16)) hkVector4 { float v[4]; };

class hkWorldCinfo : public hkReferencedObject {
public:
  hkWorldCinfo();
  hkVector4 m_gravity;
  int pad[(0xd0 - 0x20) / 4];
};

class hkCollisionDispatcher;
class hkEntity;

class hkWorld : public hkReferencedObject {
public:
  hkWorld(const hkWorldCinfo& info, unsigned int sdkVersion = 0x9e34);
  hkEntity* addEntity(hkEntity* e);
  void updateCollisionFilterOnWorld(int updateMode, int updateShapeCollectionFilter);
  int pad[(0x70 - 8) / 4];
  hkCollisionDispatcher* m_collisionDispatcher;
  int pad2[(800 - 0x74) / 4];
};

struct hkAgentRegisterUtil {
  static void registerAllAgents(hkCollisionDispatcher* dis);
};

struct PhysicsSystem {
  int pad[2];
  hkWorldCinfo* m_worldCinfo;
  hkEntity** m_entities;
  int m_numEntities;

  hkWorld* CreateWorld(bool registerAgents);
};

// FUNCTION: 00b55900
hkWorld* PhysicsSystem::CreateWorld(bool registerAgents)
{
  hkWorldCinfo info;
  hkWorld* world;
  if (m_worldCinfo == 0)
    world = new hkWorld(info);
  else
    world = new hkWorld(*m_worldCinfo);
  if (registerAgents)
    hkAgentRegisterUtil::registerAllAgents(world->m_collisionDispatcher);
  for (int i = 0; i < m_numEntities; i++)
    world->addEntity(m_entities[i]);
  if (m_worldCinfo && *(int*)((char*)m_worldCinfo + 0x54))
    world->updateCollisionFilterOnWorld(0, 1);
  return world;
}
