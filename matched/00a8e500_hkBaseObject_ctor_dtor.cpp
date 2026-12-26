// STATUS: MATCH
// DOES: [Physics] Destructor of the shape tree agent: frees its list of child agents.
// NAME: hkBvTreeAgent_dtor_00a8e500
// hkBaseObject::ctor_dtor (00a8a760): destructor of an hkReferencedObject subclass holding an hkArray<12-byte> at
// +0x0c: own vptr, release the array through hkThreadMemory (class 0x15), then the base dtor's vptr store.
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
struct T12 { int a, b, c; };
class hkObj : public hkReferencedObject {
public:
  virtual ~hkObj() throw() {}
  int pad_8;
  hkArray<T12> m_array;                                // +0x0c
};

// FUNCTION: 00a8e500 ??1hkObj@@UAE@XZ
void f(hkObj* o) { o->hkObj::~hkObj(); }
