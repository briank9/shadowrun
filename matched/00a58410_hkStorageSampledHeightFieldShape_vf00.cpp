// STATUS: MATCH
// DOES: [Physics] Destroys a height map with its heights and returns its memory if asked to.
// NAME: hkStorageSampledHeightFieldShape_DeletingDestructor
// hkStorageSampledHeightFieldShape::vf00: scalar deleting destructor of an hkReferencedObject subclass (novtable)
// holding an hkArray<4-byte> at +0x60; class operator delete returns the object to hkThreadMemory (class 0x25).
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
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
class __declspec(novtable) hkObj : public hkReferencedObject {
public:
  void* operator new(unsigned int, void* p) { return p; }
  void operator delete(void*, void*) {}
  void operator delete(void* p) {
    hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
    hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x25);
  }
  hkObj() {}
  virtual ~hkObj() throw() {}
  __declspec(noinline) void* ScalarDelete(unsigned int flags) {
    this->hkObj::~hkObj();
    if (flags & 1) operator delete(this);
    return this;
  }
  int pad_8[0x58 / 4];
  hkArray<int> m_array;                                // +0x60
};

// FUNCTION: 00a58410 ?ScalarDelete@hkObj@@QAEPAXI@Z
void* f(hkObj* o, unsigned int fl) { return o->ScalarDelete(fl); }
