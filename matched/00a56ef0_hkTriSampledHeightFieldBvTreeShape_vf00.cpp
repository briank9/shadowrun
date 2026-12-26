// STATUS: MATCH
// DOES: [Physics] Destroys the search helper for the triangles of a height map, releases the shape inside and returns its memory if asked to.
// NAME: hkTriSampledHeightFieldBvTreeShape_DeletingDestructor
// hkTriSampledHeightFieldBvTreeShape::vf00: scalar deleting destructor (novtable hkReferencedObject subclass): the
// embedded container at +0x10 drops its shape reference, base vptr, hkThreadMemory delete (class 0x25).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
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
  hkReferencedObject* m_ref;                           // +0x04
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
  int pad_8[2];
  Container m_container;                               // +0x10
};

// FUNCTION: 00a56ef0 ?ScalarDelete@hkObj@@QAEPAXI@Z
void* f(hkObj* o, unsigned int fl) { return o->ScalarDelete(fl); }
