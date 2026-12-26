// STATUS: MATCH
// DOES: [Containers] Constructor of a working array of 32-byte entries in the stack memory of the thread.
// NAME: hkLocalArray_ctor32
// hkLocalArray<T>(int capacity), sizeof(T) == 32: stack allocation from the thread's hkThreadMemory.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);           // +0x14
  char pad_4[0x1c];
  char* m_current;                                     // +0x20
  char pad_24[8];
  char* m_end;                                         // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void* allocateStack(int nbytes) {
    int size = (nbytes + 16) & ~15;
    char* current = m_current;
    char* next = current + size;
    if (next <= m_end) { m_current = next; return current; }
    return onStackOverflow(size);
  }
};
template <typename T> inline T* hkAllocateStack(int n) {
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}

template <typename T> struct hkArray {
  enum { DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
};

template <typename T> struct hkLocalArray : hkArray<T> {
  hkLocalArray(int capacity) {
    this->m_data = hkAllocateStack<T>(capacity);
    m_localMemory = this->m_data;
    this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
  }
  T* m_localMemory;
};

struct Record { char bytes[32]; };
// FUNCTION: 00aad550 ??0?$hkLocalArray@URecord@@@@QAE@H@Z
template struct hkLocalArray<Record>;
