// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Takes a phantom out of the search structure and handles the lost pairs.
// NAME: hkWorldOperationUtil_removePhantomBP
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
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cl);
  __forceinline void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stack.m_current;
    char* next = current + nbytes;
    if (next <= m_stack.m_end) {
      m_stack.m_current = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  __forceinline void deallocateStack(void* p) {
    m_stack.m_current = (char*)p;
    if (p == m_stack.m_base) onStackUnderflow(p);
  }
};

template <typename T> __forceinline void hkDeallocateStack(T* p) {
  hkThreadMemory::getInstance().deallocateStack(p);
}
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cl) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cl);
}

template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() { releaseMemory(); }
  __forceinline void releaseMemory() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, m_capacityAndFlags & CAPACITY_MASK, 0x15);
  }
  int getSize() const { return m_size; }
  T* begin() { return m_data; }
};

template <typename T> struct hkLocalArray : hkArray<T> {
  __forceinline hkLocalArray(int capacity) {
    T* p = (T*)hkThreadMemory::getInstance().allocateStack(capacity * sizeof(T));
    this->m_data = p;
    this->m_capacityAndFlags = capacity | 0x80000000;
    m_localMemory = p;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
  T* m_localMemory;
};

struct Pair { int a, b; };

struct Collector {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void collect(void* in, hkArray<Pair>& out);
};
struct Processor {
  void process(Pair* p, int n);
};
struct World {
  char pad_0[0x54];
  Collector* m_collector;    // +0x54
  Processor* m_processor;    // +0x58
  char pad_5c[0x308 - 0x5c];
  int m_count;               // +0x308
};

// FUNCTION: 00acee30
void Collision_ScratchVtbl10Call(World* w, char* in) {
  hkLocalArray<Pair> arr(w->m_count);
  w->m_collector->collect(in + 0x24, arr);
  if (arr.getSize())
    w->m_processor->process(arr.begin(), arr.getSize());
}
