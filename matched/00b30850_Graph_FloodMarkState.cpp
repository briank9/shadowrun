// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Marks all triangles that hang together with an edge, up to the border.
// NAME: hkGeomHull_FloodMark
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  char pad_4[0x1c];
  char* m_stackCurrent;                                // +0x20
  char pad_24[4];
  char* m_stackBase;                                   // +0x28
  char* m_stackEnd;                                    // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
  void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stackCurrent;
    char* next = current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  void deallocateStack(void* p) {
    m_stackCurrent = (char*)p;
    if (p == m_stackBase) onStackUnderflow(p);
  }
};
template <typename T> __forceinline T* hkAllocateStack(int n) {
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0
void hkArrayUtil_reserveMore(void* arr, int elemSize);      // 0xa4dc60
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  int getSize() const { return m_size; }
  __forceinline void pushBack(const T& e) {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
    m_data[m_size] = e;
    m_size++;
  }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  hkArray(T* buf, int size, int cap) : m_data(buf), m_size(size), m_capacityAndFlags(cap | DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
  __forceinline void reserve(int n) {
    int cap = getCapacity();
    if (cap < n) {
      int cap2 = 2 * cap;
      int newSize = (n < cap2) ? cap2 : n;
      hkArrayUtil_reserve(this, newSize, sizeof(T));
    }
  }
  __forceinline void setSize(int n, const T& fill) {
    if (n > getSize()) {
      int oldSize = m_size;
      reserve(n);
      for (int i = oldSize; i < n; i++) m_data[i] = fill;
    }
    m_size = n;
  }
};
template <typename T, int N> struct hkInplaceArray : public hkArray<T> {
  T m_storage[N];
  hkInplaceArray() : hkArray<T>(m_storage, 0, N) {}
};
struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = (char)b; }
};
struct Edge {
  unsigned short pad_0;
  unsigned short m_twin;    // +0x2
  unsigned short m_next;    // +0x4
  unsigned short m_state;   // +0x6
};
struct Mesh {
  int pad_0;
  Edge* m_edges;            // +0x4
};

// FUNCTION: 00b30850
hkBool Graph_FloodMarkState(Mesh* mesh, Edge* startEdge, int state)
{
  Edge* edges = mesh->m_edges;
  hkInplaceArray<Edge*, 128> stack;
  stack.pushBack(startEdge);
  while (stack.getSize()) {
    Edge* start = stack.m_data[stack.m_size - 1];
    stack.m_size--;
    Edge* e = start;
    do {
      e = &edges[e->m_next];
      int s = e->m_state;
      switch (s) {
      case 1:
      case 3:
        if (s != state) return false;
        break;
      case 2:
        if (state == 3) continue;
        break;
      }
      e->m_state = (unsigned short)state;
    } while (e != start);
    e = start;
    do {
      e = &edges[e->m_next];
      Edge* t = &edges[e->m_twin];
      if (t->m_state == 0) stack.pushBack(t);
    } while (e != start);
  }
  return true;
}
