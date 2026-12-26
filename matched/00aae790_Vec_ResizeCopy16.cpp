// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Copies an array of 16-byte entries and gets new memory when there is not enough room.
// NAME: hkArray_Assign16
// Vec_ResizeCopy16: Havok hkArray<T>::operator= (16-byte T, implicit copy; no /arch:SSE2 so it is 4x mov) inlined for the array member at +0x4c,
// reallocating through the TLS hkThreadMemory when the capacity is too small.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);           // 0xa49c70
  void deallocateChunk(void* p, int nbytes, int cls); // 0xa49ce0
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct Elem16 { int v[4]; };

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
  __forceinline hkArray& operator=(const hkArray& a) {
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

struct Owner {
  char pad_0[0x4c];
  hkArray<Elem16> m_array;   // +0x4c
  void CopyArray(const Owner& o);
};

// FUNCTION: 00aae790
void Owner::CopyArray(const Owner& o) {
  m_array = o.m_array;
}
