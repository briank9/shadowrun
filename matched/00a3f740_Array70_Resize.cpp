// STATUS: MATCH
// DOES: [Containers] Copies an array of 112-byte entries and gets new memory first when there is not enough room.
// NAME: hkArray_Assign112_00a3f740
// hkArray<0x70-byte T>::operator=(const hkArray&)
struct T70 { int d[28]; T70& operator=(const T70& o); };
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> inline T* hkAllocateChunk(int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  return static_cast<T*>(mem.allocateChunk(n * sizeof(T), cls));
}
template <typename T> inline void hkDeallocateChunk(T* p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, LOCKED_FLAG = 0x40000000, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  static void copy(T* dst, const T* src, int n) {
    for (int i = 0; i < n; ++i) dst[i] = src[i];
  }
  hkArray& operator=(const hkArray& a);
};
template <typename T> hkArray<T>& hkArray<T>::operator=(const hkArray<T>& a) {
  int cap = getCapacity();
  if (cap < a.m_size) {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, cap * sizeof(T), 0x15);
    }
    hkThreadMemory& mem = hkThreadMemory::getInstance();
    m_data = static_cast<T*>(mem.allocateChunk(a.m_size * sizeof(T), 0x15));
    m_capacityAndFlags = (m_capacityAndFlags & LOCKED_FLAG) | a.m_size;
  }
  m_size = a.m_size;
  copy(m_data, a.m_data, m_size);
  return *this;
}

// FUNCTION: 00a3f740 ??4?$hkArray@UT70@@@@QAEAAU0@ABU0@@Z
template struct hkArray<T70>;
