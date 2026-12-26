// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Copies an array of 12-byte entries and gets new memory first when there is not enough room.
// NAME: hkArray_Assign12_00a8e450
// Vec_ResizeCopy12: hkArray<12-byte>::operator= (Havok hkArray.inl), memory class 0x15 (HK_MEMORY_CLASS_ARRAY).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> inline T* hkAllocateChunk(int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  return (T*)mem.allocateChunk(n * sizeof(T), cls);
}
template <typename T> inline void hkDeallocateChunk(T* p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
struct E12 { int a, b, c; };
template <typename T> __forceinline void hkArrayCopy(T* dst, const T* src, int n) {
  for (int i = 0; i < n; ++i) dst[i] = src[i];
}
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, LOCKED_FLAG = 0x40000000, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  hkArray& operator=(const hkArray& a);
  void releaseMemory() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
};

template <typename T> hkArray<T>& hkArray<T>::operator=(const hkArray<T>& a) {
  if (getCapacity() < a.m_size) {
    releaseMemory();
    hkThreadMemory& mem2 = hkThreadMemory::getInstance();
    m_data = (T*)mem2.allocateChunk(a.m_size * sizeof(T), 0x15);
    m_capacityAndFlags = a.m_size | (m_capacityAndFlags & LOCKED_FLAG);
  }
  m_size = a.m_size;
  hkArrayCopy(m_data, a.m_data, m_size);
  return *this;
}

// FUNCTION: 00a8e450 ??4?$hkArray@UE12@@@@QAEAAU0@ABU0@@Z
template hkArray<E12>& hkArray<E12>::operator=(const hkArray<E12>& a);
