// STATUS: MATCH
// DOES: [Physics] Destroys the tyre mark of a wheel and frees its points.
// NAME: hkTyremarksWheel_dtorBody
// FUNCTION: 00b70770 ??1hkTyremarksWheel@@UAE@XZ
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct WheelElem {
  char pad[32];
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
class hkReferencedObject_b70770 {
public:
  virtual ~hkReferencedObject_b70770() throw() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
class hkTyremarksWheel : public hkReferencedObject_b70770 {
public:
  virtual ~hkTyremarksWheel() throw() {}
  int pad_8[2];
  hkArray<WheelElem> m_values; // +0x10
};
void f_b70770(hkTyremarksWheel* o) { o->hkTyremarksWheel::~hkTyremarksWheel(); }
