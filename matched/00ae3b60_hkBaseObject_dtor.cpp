// STATUS: 71.0% (from twin 00a84d20)
// FUNCTION: 00ae3b60 ??1hkHeightFieldAgent@@UAE@XZ
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  char npad1[20]; T* m_data;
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
class hkReferencedObject_ae3b60 {
public:
  virtual ~hkReferencedObject_ae3b60() throw() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
class hkHeightFieldAgent : public hkReferencedObject_ae3b60 {
public:
  virtual ~hkHeightFieldAgent() throw() {}
  int pad_8;
  hkArray<unsigned short> m_ids; // +0x0c
};
void f_ae3b60(hkHeightFieldAgent* o) { o->hkHeightFieldAgent::~hkHeightFieldAgent(); }
