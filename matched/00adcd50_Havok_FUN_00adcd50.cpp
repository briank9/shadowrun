// STATUS: MATCH
// DOES: [Containers] Destroys a working array: gives the stack memory of the thread back, and other memory when it had to grow.
// NAME: hkLocalArray_dtor_00adcd50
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

struct Ex { int d[2]; };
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

// FUNCTION: 00adcd50
template struct hkLocalArray<Ex>;
