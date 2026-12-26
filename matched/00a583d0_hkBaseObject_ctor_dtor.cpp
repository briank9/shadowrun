// STATUS: MATCH
// DOES: [Physics] Destroys a height map and frees its heights.
// NAME: hkStorageSampledHeightFieldShape_dtor
// hkBaseObject::ctor_dtor: destructor of an hkReferencedObject subclass (novtable) holding an hkArray<4-byte> at
// +0x60: release the array through hkThreadMemory (class 0x15), then the inline base dtor's vptr store.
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
  virtual ~hkObj() throw() {}
  int pad_8[0x58 / 4];
  hkArray<int> m_array;                                // +0x60
};

// FUNCTION: 00a583d0 ??1hkObj@@UAE@XZ
void f(hkObj* o) { o->hkObj::~hkObj(); }
