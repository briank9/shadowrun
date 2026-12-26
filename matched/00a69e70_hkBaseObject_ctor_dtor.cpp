// STATUS: MATCH
// DOES: [Physics] Destructor of the moved and turned convex shape; it only sets the tables of virtual functions back.
// NAME: hkConvexTransformShape_dtor
// hkBaseObject::ctor_dtor (00a69e70): twin of 00a56eb0 with m_container at +0x14
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
class hkReferencedObject {
public:
  virtual ~hkReferencedObject() throw() {}
  void removeReference() {
    if (m_memSizeAndFlags != 0) {
      --m_referenceCount;
      if (m_referenceCount == 0) delete this;
    }
  }
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
struct ContainerBase {
  virtual ~ContainerBase() throw() {}
};
struct Container : ContainerBase {
  virtual ~Container() throw() { m_ref->removeReference(); }
  hkReferencedObject* m_ref;
};
class __declspec(novtable) hkObj : public hkReferencedObject {
public:
  void operator delete(void* p) {
    hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
    hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x25);
  }
  __declspec(noinline) void* ScalarDelete(unsigned int flags) {
    this->hkObj::~hkObj();
    if (flags & 1) operator delete(this);
    return this;
  }
  virtual ~hkObj() throw() {}
  int pad_8[3];
  Container m_container;
};
// FUNCTION: 00a69e70 ??1hkObj@@UAE@XZ
void f(hkObj* o) { o->hkObj::~hkObj(); }
