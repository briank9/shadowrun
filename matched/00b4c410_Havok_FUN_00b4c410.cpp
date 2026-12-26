// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Files] Changes the number of working records of file sections and prepares the new ones.
// NAME: hkPackfileSectionArray_setSize_00b4c410
// hkObjectArray<T>::setSize(int) for a 0x34-byte T (4 hkArrays + int).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
inline void* operator new(unsigned int, void* p) { return p; }
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkArrayUtil { static void __cdecl _reserve(void* array, int numElem, int elemSize); };

template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  T* begin() { return m_data; }
  T& operator[](int i) { return m_data[i]; }
  const T& operator[](int i) const { return m_data[i]; }
  void setSizeUnchecked(int n) { m_size = n; }
  __forceinline void reserve(int n) {
    const int capacity = getCapacity();
    if (capacity < n) {
      int cap2 = 2 * capacity;
      int newSize = (n < cap2) ? cap2 : n;
      hkArrayUtil::_reserve(this, newSize, sizeof(T));
    }
  }
  __forceinline void swap(hkArray& a) {
    T* d = m_data; m_data = a.m_data; a.m_data = d;
    int s = m_size; m_size = a.m_size; a.m_size = s;
    int c = m_capacityAndFlags; m_capacityAndFlags = a.m_capacityAndFlags; a.m_capacityAndFlags = c;
  }
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
    }
  }
};

struct Elem {
  hkArray<int> a0, a1, a2, a3;
  int v;
  Elem() : v(0) {}
  Elem(const Elem&) {}
  ~Elem();
};

template <typename T> struct hkObjectArray {
  hkArray<T> m_array;
  hkObjectArray() {}
  __forceinline ~hkObjectArray() {
    int size = m_array.getSize();
    for (int i = 0; i < size; ++i) { T& del = m_array[i]; del.~T(); }
  }
  __forceinline void swap(hkObjectArray& o) { m_array.swap(o.m_array); }
  const T& operator[](int i) const { return m_array[i]; }
  __forceinline void reserve(int minCapacity) {
    if (minCapacity > m_array.getCapacity()) {
      int cap2 = 2 * m_array.getCapacity();
      int newCap = (minCapacity < cap2) ? cap2 : minCapacity;
      int oldSize = m_array.getSize();
      hkObjectArray old;
      old.swap(*this);
      m_array.reserve(newCap);
      T* p = m_array.begin();
      for (int i = 0; i < oldSize; ++i) { T* place = p + i; new (place) T(old[i]); }
      m_array.setSizeUnchecked(oldSize);
    }
  }
  void setSize(int n);
};

template <typename T> void hkObjectArray<T>::setSize(int n) {
  int mysize = m_array.getSize();
  if (n < mysize) {
    for (int i = n; i < mysize; i++) m_array[i].~T();
  } else {
    reserve(n);
    T* p = m_array.begin();
    for (int i = mysize; i < n; ++i) { T* place = p + i; new (place) T(); }
  }
  m_array.setSizeUnchecked(n);
}

// FUNCTION: 00b4c410 ?setSize@?$hkObjectArray@UElem@@@@QAEXH@Z
template void hkObjectArray<Elem>::setSize(int);
