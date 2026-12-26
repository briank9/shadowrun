// STATUS: MATCH
// DOES: [Containers] Gives a ring-shaped queue of 128-byte entries more room and puts its entries in order.
// NAME: hkQueue_setCapacity
// hkQueue<T>::setCapacity (sizeof(T) == 0x80)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
void __cdecl hkString_memCpy(void* dst, const void* src, int n);   // 0xa4e0f0

template<class T> inline T* hkAllocateChunk(const volatile int& n, int cls) {
  hkThreadMemory& m = hkThreadMemory::getInstance();
  return (T*)m.allocateChunk(n * sizeof(T), cls);
}
template<class T> inline void hkDeallocateChunk(T* const& p, int n, int cls) {
  if (n) {
    T* d = p;
    hkThreadMemory& m = hkThreadMemory::getInstance();
    m.deallocateChunk(d, n * sizeof(T), cls);
  }
}

struct Elem { int d[32]; };

template<class T> struct hkQueue {
  T* m_data;
  int m_capacity;
  int m_head;
  int m_tail;
  int m_elementsInUse;
  void setCapacity(int n);
};

// FUNCTION: 00addf40 ?setCapacity@?$hkQueue@UElem@@@@QAEXH@Z
template<class T> void hkQueue<T>::setCapacity(int n) {
  if (m_capacity < n) {
    if (m_capacity * 2 >= n) n = m_capacity * 2;
    T* newData = hkAllocateChunk<T>(*(volatile int*)&n, 0x15);
    if (m_data) {
      if (m_elementsInUse) {
        if (m_tail < m_head) {
          int numHead = m_capacity - m_head;
          int numTail = m_tail;
          hkString_memCpy(newData, m_data + m_head, numHead * sizeof(T));
          hkString_memCpy(newData + numHead, m_data, numTail * sizeof(T));
        } else {
          hkString_memCpy(newData, m_data + m_head, m_elementsInUse * sizeof(T));
        }
      }
      m_head = 0;
      m_tail = m_elementsInUse;
    }
    hkDeallocateChunk<T>(m_data, m_capacity, 0x15);
    m_data = newData;
    m_capacity = n;
  }
}
template struct hkQueue<Elem>;
