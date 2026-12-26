// STATUS: MATCH
// DOES: [Containers] Copies an array of 64-byte entries and gets new memory first when there is not enough room.
// NAME: hkArray_Assign64_00a3f450
// Vec_CopyWithTlsAlloc: hkArray<Elem64>::operator= (Havok hkArray.inl), memory class 0x15 (HK_MEMORY_CLASS_ARRAY).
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
template <typename T> __forceinline void hkArrayCopy(T* dst, const T* src, int n) {
  for (int i = 0; i < n; ++i) dst[i] = src[i];
}
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct hkQuaternion { hkVector4 m_vec; };
struct hkQsTransform { hkVector4 m_translation; hkQuaternion m_rotation; hkVector4 m_scale; };
struct Elem64 {
  short a, b;
  hkQsTransform t;
};
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, LOCKED_FLAG = 0x40000000, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  hkArray& operator=(const hkArray& a);
};

template <typename T> hkArray<T>& hkArray<T>::operator=(const hkArray<T>& a) {
  int cap = getCapacity();
  if (cap < a.m_size) {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, cap * sizeof(T), 0x15);
    }
    hkThreadMemory& mem2 = hkThreadMemory::getInstance();
    m_data = (T*)mem2.allocateChunk(a.m_size * sizeof(T), 0x15);
    m_capacityAndFlags = a.m_size | (m_capacityAndFlags & LOCKED_FLAG);
  }
  m_size = a.m_size;
  hkArrayCopy(m_data, a.m_data, m_size);
  return *this;
}

// FUNCTION: 00a3f450 ??4?$hkArray@UElem64@@@@QAEAAU0@ABU0@@Z
template hkArray<Elem64>& hkArray<Elem64>::operator=(const hkArray<Elem64>& a);
