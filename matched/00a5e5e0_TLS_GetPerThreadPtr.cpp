// STATUS: MATCH
// hkArray<hkVector4>::operator= (out-of-line instance), x87 memberwise float copy, auto-unrolled x4.
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Copies an array of 16-byte entries and gets new memory first when there is not enough room.
// NAME: hkArray_Assign16_00a5e5e0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);           // 0xa49c70
  void deallocateChunk(void* p, int nbytes, int cls); // 0xa49ce0
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkVector4 {
  float x, y, z, w;
  hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

template <class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  static __forceinline void copy(T* dst, const T* src, int n) {
    for (int i = 0; i < n; ++i) {
      dst[i] = src[i];
    }
  }
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  hkArray& operator=(const hkArray& a) {
    if (getCapacity() < a.m_size) {
      if ((m_capacityAndFlags & 0x80000000) == 0) {
        hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
      }
      m_data = (T*)hkThreadMemory::getInstance().allocateChunk(a.m_size * sizeof(T), 0x15);
      m_capacityAndFlags = a.m_size | (m_capacityAndFlags & 0x40000000);
    }
    m_size = a.m_size;
    copy(m_data, a.m_data, m_size);
    return *this;
  }
};

template struct hkArray<hkVector4>;
// FUNCTION: 00a5e5e0 ??4?$hkArray@UhkVector4@@@@QAEAAU0@ABU0@@Z
