// STATUS: MATCH
// DOES: [Physics] Frees the two Havok arrays of a collision shape under construction.
// NAME: HkGeometry_FreeArrays_008f31e0
// Destructor of a struct holding two hkArrays (16-byte elements at +0, 12-byte elements at +0xc).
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
struct E16 { int v[4]; };
struct E12 { int v[3]; };
struct TwoArrays {
  hkArray<E16> a;   // +0x00
  hkArray<E12> b;   // +0x0c
};

// FUNCTION: 008f31e0 ??1TwoArrays@@QAE@XZ
void f(TwoArrays* o) { o->TwoArrays::~TwoArrays(); }
