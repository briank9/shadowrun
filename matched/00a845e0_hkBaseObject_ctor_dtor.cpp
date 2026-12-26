// STATUS: MATCH
// DOES: [Physics] Destructor of the height field agent: frees its list of contact point numbers.
// NAME: hkHeightFieldAgent_dtor_00a845e0
// FUNCTION: 00a845e0 ??1hkHeightFieldAgent@@UAE@XZ
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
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
class hkReferencedObject_a845e0 {
public:
  virtual ~hkReferencedObject_a845e0() throw() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
class hkHeightFieldAgent : public hkReferencedObject_a845e0 {
public:
  virtual ~hkHeightFieldAgent() throw() {}
  int pad_8;
  hkArray<unsigned short> m_ids; // +0x0c
};
void f_a845e0(hkHeightFieldAgent* o) { o->hkHeightFieldAgent::~hkHeightFieldAgent(); }
