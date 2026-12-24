// STATUS: MATCH
// DOES: [Physics] Copies one Havok array of 192-byte elements into another and grows the storage when needed.
// FILLER: the if/else with two _ReadWriteBarrier() emits no code; it raises the register priority of a (esi instead of ebx)
// FUNCTION: 00b6c970
// FLAGS: /O2 /Gy
// hkArray<0xc0-byte T>::operator=(const hkArray&)
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct __declspec(align(16)) TC0 { int d[48]; TC0& operator=(const TC0& o); };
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
  if ((int)(&a) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: see the header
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
// FUNCTION: 00b6c970 ??4?$hkArray@UTC0@@@@QAEAAU0@ABU0@@Z
template struct hkArray<TC0>;

