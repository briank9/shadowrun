// STATUS: MATCH
// DOES: [Physics] Packs the content of the world into physics systems: one for the active objects and one for the sleeping ones.
// NAME: hkWorld_getWorldAsSystems
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };

template <class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  T& operator[](int i) const { return m_data[i]; }
  void pushBack(const T& t) {
    if (m_size == (m_capacityAndFlags & 0x3fffffff))
      hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = t;
  }
};

struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = (char)b; }
  hkBool(const hkBool& o) : m_bool(o.m_bool) {}
  operator bool() const { return m_bool != 0; }
};

class hkReferencedObject {
public:
  void* operator new(unsigned int n) {
    hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(n, 0x2d);
    b->m_memSizeAndFlags = (unsigned short)n;
    return b;
  }
  void operator delete(void*, unsigned int);
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};

class hkpPhysicsSystem : public hkReferencedObject {
public:
  hkpPhysicsSystem() throw();
  ~hkpPhysicsSystem();
  void addEntity(void* p);
  void addOther(void* p);
  int pad[14];
  bool m_active;   // +0x40
};

struct Child {
  char pad_0[0x4c];
  hkArray<void*> m_refs;
};

struct hkpWorld {
  char pad_0[0x28];
  hkArray<Child*> m_a;   // +0x28
  hkArray<Child*> m_b;   // +0x34
  void getWorldAsSystems(hkArray<hkpPhysicsSystem*>& systemsOut);
};

static __declspec(noinline) hkBool addRigidBodies(hkpWorld* w, hkpPhysicsSystem* s)
{
  for (Child** it = w->m_a.m_data; it != w->m_a.m_data + w->m_a.m_size; ++it) {
    hkArray<void*>& refs = (*it)->m_refs;
    for (int i = 0; i < refs.getSize(); i++)
      s->addEntity(refs[i]);
  }
  return w->m_a.m_size > 0;
}

static __declspec(noinline) void addActions(hkpWorld* w, hkpPhysicsSystem* s)
{
  for (int i = 0; i < w->m_b.m_size; i++)
    s->addOther(w->m_b.m_data[i]);
}

void addOne(Child* c, hkpPhysicsSystem* s);

static __declspec(noinline) void addConstraints(hkpWorld* w, hkpPhysicsSystem* s)
{
  for (Child** it = w->m_a.m_data; it != w->m_a.m_data + w->m_a.m_size; ++it)
    addOne(*it, s);
  for (Child** it = w->m_b.m_data; it != w->m_b.m_data + w->m_b.m_size; ++it)
    addOne(*it, s);
}

void addPhantomsCleanup(hkpWorld* w, hkpPhysicsSystem* s);

hkBool addPhantoms(hkpWorld* w, hkpPhysicsSystem* s);

// FUNCTION: 00aa6260
void hkpWorld::getWorldAsSystems(hkArray<hkpPhysicsSystem*>& systemsOut)
{
  hkpPhysicsSystem* sys = new hkpPhysicsSystem();
  systemsOut.pushBack(sys);
  addRigidBodies(this, sys);
  addActions(this, sys);
  addConstraints(this, sys);
  addPhantomsCleanup(this, sys);

  hkpPhysicsSystem* sys2 = new hkpPhysicsSystem();
  if (addPhantoms(this, sys2)) {
    sys2->m_active = false;
    systemsOut.pushBack(sys2);
  } else {
    delete sys2;
  }
}
