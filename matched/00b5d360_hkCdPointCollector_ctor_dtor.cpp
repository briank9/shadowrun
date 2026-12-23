// STATUS: MATCH
// DOES: [Physics] Runs a character collision query with two temporary contact lists and frees any memory the lists grew into.
// FLAGS: /O2 /Gy /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // 0x0195b754
struct hkThreadMemory {
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
};
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  hkArray() {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
};
template <typename T, int N> struct hkInplaceArray : public hkArray<T> {
  T m_storage[N];
  hkInplaceArray() { this->m_data = m_storage; this->m_capacityAndFlags = N | hkArray<T>::DONT_DEALLOCATE_FLAG; this->m_size = 0; }
};
struct __declspec(align(16)) hkRootCdPoint { char data[0x30]; };
struct hkCdPointCollector {
  float m_earlyOutDistance;
  hkCdPointCollector() { reset(); } __forceinline void reset() { m_earlyOutDistance = 3.40282e38f; }
  virtual ~hkCdPointCollector() {}
};
struct hkAllCdPointCollector : public hkCdPointCollector {
  hkInplaceArray<hkRootCdPoint, 8> m_hits;
  hkAllCdPointCollector() {}
  virtual ~hkAllCdPointCollector() {}
};
struct Obj_00b5d360 {
  void castPair(void* a, void* b, hkCdPointCollector& c1, hkCdPointCollector& c2);  // 0xb5a910
  void hk_00b5d360(void* a, void* b);
};
// FUNCTION: 00b5d360
void Obj_00b5d360::hk_00b5d360(void* a, void* b) {
  hkAllCdPointCollector c1;
  hkAllCdPointCollector c2;
  castPair(a, b, c1, c2);
}
