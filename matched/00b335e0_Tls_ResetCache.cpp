// STATUS: MATCH
// DOES: [Containers] Copies a Havok array into another one (entries of 8 bytes); the target gets new memory first when it has too little room.
// Havok hkArray<T>::operator=(const hkArray<T>&), T = 8-byte element
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long hkThreadMemoryTlsSlot;

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cl);
  void deallocateChunk(void* p, int nbytes, int cl);
  static inline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(hkThreadMemoryTlsSlot); }
};

template <typename T>
inline T* hkAllocateChunk(int numberOfObjects, int cl) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  return static_cast<T*>(mem.allocateChunk(numberOfObjects * sizeof(T), cl));
}
template <typename T>
inline void hkDeallocateChunk(T* ptr, int numberOfObjects, int cl) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(ptr, numberOfObjects * sizeof(T), cl);
}

struct Elem { int a; int b; };

template <typename T>
struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000, LOCKED_FLAG = 0x40000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  static inline void copy(T* dst, const T* src, int n) {
    for (int i = 0; i < n; ++i) dst[i] = src[i];
  }
  hkArray& operator=(const hkArray& a);
};

// FUNCTION: 00b335e0 ??4?$hkArray@UElem@@@@QAEAAU0@ABU0@@Z
template <typename T>
hkArray<T>& hkArray<T>::operator=(const hkArray<T>& a)
{
  if (getCapacity() < a.m_size) {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
    }
    m_data = static_cast<T*>(hkThreadMemory::getInstance().allocateChunk(a.m_size * sizeof(T), 0x15));
    m_capacityAndFlags = (m_capacityAndFlags & LOCKED_FLAG) | a.m_size;
  }
  m_size = a.m_size;
  copy(m_data, a.m_data, m_size);
  return *this;
}

template struct hkArray<Elem>;
