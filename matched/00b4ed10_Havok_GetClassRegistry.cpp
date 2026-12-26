// STATUS: MATCH
// DOES: [Reflection] Returns the list of classes of a Havok version, and builds it at its first use.
// NAME: hkVersionRegistry_getClassNameRegistry
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
};

int Str_CompareOrdinal(const char* a, const char* b);

class hkClass;

class hkReferencedObject {
public:
  hkReferencedObject() throw() : m_referenceCount(1) {}
  virtual ~hkReferencedObject();
  void* operator new(unsigned int nbytes) {
    hkThreadMemory* m = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    hkReferencedObject* b = (hkReferencedObject*)m->allocateChunk(nbytes, 0x13);
    b->m_memSizeAndFlags = (unsigned short)nbytes;
    return b;
  }
  void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};

struct hkStringMap {
  int get(const char* key, void* out);
  void insert(const char* key, void* val);
  int a, b, c;
};

class hkClassNameRegistry : public hkReferencedObject {
public:
  hkClassNameRegistry() throw();
  virtual ~hkClassNameRegistry();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void registerList(const hkClass* const* classes);
  hkStringMap m_map;
};

class hkBuiltinTypeRegistry {
public:
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual hkClassNameRegistry* getClassNameRegistry();
};
extern hkBuiltinTypeRegistry* g_hkBuiltinTypeRegistry;

struct ClassList {
  const char* version;
  const hkClass* const* classes;
};
extern ClassList g_hkStaticClassLists[];

static __declspec(noinline) void Helper(const hkClass* const* classes)
{
  while (*classes) {
    Str_CompareOrdinal((const char*)*classes, 0);
    ++classes;
  }
}

class hkVersionRegistry {
public:
  hkClassNameRegistry* getClassNameRegistry(const char* versionString);
  int pad[5];
  hkStringMap m_map;   // +0x14
};

// FUNCTION: 00b4ed10
hkClassNameRegistry* hkVersionRegistry::getClassNameRegistry(const char* versionString)
{
  hkClassNameRegistry* found;
  if (m_map.get(versionString, &found) == 0)
    return found;
  hkClassNameRegistry* registry = 0;
  for (const ClassList* e = g_hkStaticClassLists; e->version != 0; ++e) {
    if (Str_CompareOrdinal(versionString, e->version) == 0) {
      if (Str_CompareOrdinal(versionString, "Havok-4.5.0-r1") == 0) {
        registry = g_hkBuiltinTypeRegistry->getClassNameRegistry();
        registry->addReference();
      } else {
        registry = new hkClassNameRegistry();
        Helper(e->classes);
        registry->registerList(e->classes);
      }
      m_map.insert(e->version, registry);
      break;
    }
  }
  return registry;
}
