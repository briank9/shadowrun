// STATUS: MATCH
// DOES: [Containers] Destroys a Havok array for a short time (entries of 4 bytes): sets the stack memory of the thread back to its start; when the array has moved to other memory of its own, that is freed too.
// NAME: HkLocalArray_dtor4_00b44250
// hkLocalArray<int>::~hkLocalArray(): give the stack block back, then the inlined ~hkArray (0x622340).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkStackMemory {
  char* m_current;   // +0x20
  int pad_24;
  char* m_base;      // +0x28
  char* m_end;       // +0x2c
};
class hkThreadMemory {
public:
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  int pad_4[7];
  hkStackMemory m_stack;
  static hkThreadMemory& getInstance() throw() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cl) throw();
  void deallocateStack(void* p) throw() {
    m_stack.m_current = (char*)p;
    if (p == m_stack.m_base) onStackUnderflow(p);
  }
};

template <typename T> inline void hkDeallocateStack(T* p) throw() {
  hkThreadMemory::getInstance().deallocateStack(p);
}
template <typename T> inline void hkDeallocateChunk(T* const& p, int n, int cl) throw() {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cl);
}

template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  ~hkArray() throw() { releaseMemory(); }
  void releaseMemory() throw() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, m_capacityAndFlags & CAPACITY_MASK, 0x15);
  }
};

template <typename T> struct hkLocalArray : hkArray<T> {
  ~hkLocalArray() throw() { hkDeallocateStack<T>(m_localMemory); }
  T* m_localMemory;
};

// FUNCTION: 00b44250
template struct hkLocalArray<int>;
