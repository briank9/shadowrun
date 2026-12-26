// STATUS: MATCH (from twin 00a47a90)
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
// DOES: [Containers] Destroys an array whose memory came from the stack memory of the thread: gives that back, and memory from elsewhere too.
// NAME: hkLocalArray_dtor_00b5e100
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkStackMemory {
  char* m_current;
  int pad_24;
  char* m_base;
  char* m_end;
};
class hkThreadMemory {
public:
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  int pad_4[7];
  hkStackMemory m_stack;
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cl);
  void deallocateStack(void* p) {
    m_stack.m_current = (char*)p;
    if (p == m_stack.m_base) onStackUnderflow(p);
  }
};
template <typename T> inline void hkDeallocateStack(T* p) {
  hkThreadMemory::getInstance().deallocateStack(p);
}
template <typename T> inline void hkDeallocateChunk(T* const& p, int n, int cl) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cl);
}
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  ~hkArray() { releaseMemory(); }
  void releaseMemory() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, m_capacityAndFlags & CAPACITY_MASK, 0x15);
  }
};
template <typename T> struct hkLocalArray : hkArray<T> {
  ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
  T* m_localMemory;
};
struct Rec { char b[48]; };
// FUNCTION: 00b5e100 ??1?$hkLocalArray@URec@@@@QAE@XZ
template struct hkLocalArray<Rec>;
