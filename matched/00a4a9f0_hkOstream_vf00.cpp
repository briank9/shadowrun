// STATUS: MATCH
// DOES: [Core] Destroys an output stream, releases the stream object behind it and returns its memory if asked to.
// NAME: hkOstream_DeletingDestructor
// hkOstream::vf00: scalar deleting destructor of an hkReferencedObject subclass holding a reference at +8:
// own vptr, removeReference() on it, then the base dtor's vptr store.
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
class hkObj : public hkReferencedObject {
public:
  void operator delete(void* p) {
    hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
    hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x18);
  }
  __declspec(noinline) void* ScalarDelete(unsigned int flags) {
    this->hkObj::~hkObj();
    if (flags & 1) operator delete(this);
    return this;
  }
  virtual ~hkObj() throw() { if (m_ref) m_ref->removeReference(); }
  hkReferencedObject* m_ref;                           // +0x08
};

// FUNCTION: 00a4a9f0 ?ScalarDelete@hkObj@@QAEPAXI@Z
void* f(hkObj* o, unsigned int fl) { return o->ScalarDelete(fl); }
