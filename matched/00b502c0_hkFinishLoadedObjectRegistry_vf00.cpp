// STATUS: MATCH
// DOES: [Physics] Destroys a hkFinishLoadedObjectRegistry and frees its memory if asked to.
// NAME: hkFinishLoadedObjectRegistry_DeletingDestructor_00b502c0
// hkClassNameRegistry::vf00: scalar deleting destructor (novtable): string map member at +8 destroyed, base vptr,
// class operator delete returns the object to hkThreadMemory (class 0x13).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkStringMap { ~hkStringMap() throw(); int a, b, c; };
class hkReferencedObject {
public:
  virtual ~hkReferencedObject() throw() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
class __declspec(novtable) hkObj : public hkReferencedObject {
public:
  void* operator new(unsigned int, void* p) { return p; }
  void operator delete(void*, void*) {}
  void operator delete(void* p) {
    hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
    hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x13);
  }
  hkObj() {}
  virtual ~hkObj() throw() {}
  __declspec(noinline) void* ScalarDelete(unsigned int flags) {
    this->hkObj::~hkObj();
    if (flags & 1) operator delete(this);
    return this;
  }
  hkStringMap m_map;                                   // +0x08
};

// FUNCTION: 00b502c0 ?ScalarDelete@hkObj@@QAEPAXI@Z
void* f(hkObj* o, unsigned int fl) { return o->ScalarDelete(fl); }
