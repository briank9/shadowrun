// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Joins two hulls: copies the edges that stay and adds new edges between them.
// NAME: hkGeomHull_StitchEdges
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
  T& operator[](int i) { return m_data[i]; }
  T& expandOneUnchecked() { int i = m_size; ++m_size; return (*(T* volatile*)&m_data)[i]; }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
  __forceinline void reserveExactly(int n) {
    if (getCapacity() < n) hkArrayUtil_reserve(this, n, sizeof(T));
  }
};
template <typename T> struct hkLocalArray : public hkArray<T> {
  T* m_localMemory;
  __forceinline hkLocalArray(int capacity) {
    this->m_data = hkAllocateStack<T>(capacity);
    this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
    m_localMemory = this->m_data;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
};

struct hkBool {
  char value;
  hkBool(bool b) : value(b) {}
};
typedef unsigned short Index;
struct Edge {
  Index vertex, twin, next, state;
};
struct Mesh {
  int pad;
  hkArray<Edge> edges;
};
struct EdgePair {
  Edge* a;
  Edge* b;
  Index startA, unused, endA, startB;
};
void FUN_00b2fd10(Mesh*, hkBool, Mesh*, hkArray<Index>*);

inline Edge* Remap(Edge* base, unsigned idx) {
  return idx == 0xffff ? 0 : base + idx;
}

// FUNCTION: 00b30100
void FUN_00b30100(Mesh* a, Mesh* b, hkArray<EdgePair>& pairs, Mesh* result)
{
  result->edges.m_size = 0;
  hkLocalArray<Index> mapA(a->edges.getSize());
  FUN_00b2fd10(a, true, result, &mapA);
  hkLocalArray<Index> mapB(b->edges.getSize());
  FUN_00b2fd10(b, false, result, &mapB);

  hkArray<Edge>& edges = result->edges;
  edges.reserveExactly(result->edges.getSize() + 3 * pairs.getSize());
  for (int i = 0; i < pairs.getSize(); ++i) {
    EdgePair& p = pairs[i];
    Edge* first = p.a;
    p.startA = first->vertex;
    p.endA = a->edges[first->next].vertex;
    p.startB = p.b->vertex;
    Edge* second = &b->edges[p.b->twin];
    int iA = first - a->edges.m_data;
    int iB = second - b->edges.m_data;
    p.a = Remap(edges.m_data, mapA[iA]);
    p.b = Remap(edges.m_data, mapB[iB]);
  }

  Edge* base = result->edges.m_data;
  EdgePair* previous = &pairs[0];
  Edge* last = 0;
  int lastIndex = 0xffff;
  int start = result->edges.getSize();
  for (int i = pairs.getSize() - 1; i >= 0; --i) {
    EdgePair& p = pairs[i];
    int i0 = result->edges.getSize();
    Edge& e0 = edges.expandOneUnchecked();
    int i1 = result->edges.getSize();
    Edge& e1 = edges.expandOneUnchecked();
    if (p.a == previous->a) {
      bool reuse = p.b->state == 2;
      int i2 = reuse ? p.b->twin : result->edges.getSize();
      Edge& e2 = reuse ? base[p.b->twin] : edges.expandOneUnchecked();
      e0.vertex = p.b->vertex;
      e0.next = i1;
      e0.twin = lastIndex;
      if (last) last->twin = i0;
      e2.vertex = p.startB;
      e2.next = i0;
      e2.twin = p.b - base;
      p.b->twin = i2;
      e1.vertex = p.startA;
      e1.next = i2;
    } else {
      bool reuse = p.a->state == 2;
      int i2 = reuse ? p.a->twin : result->edges.getSize();
      Edge& e2 = reuse ? base[p.a->twin] : edges.expandOneUnchecked();
      e0.vertex = p.startB;
      e0.next = i2;
      e0.twin = lastIndex;
      if (last) last->twin = i0;
      e2.vertex = p.endA;
      e2.next = i1;
      e2.twin = p.a - base;
      p.a->twin = i2;
      e1.vertex = p.a->vertex;
      e1.next = i0;
    }
    lastIndex = i1;
    previous = &p;
    last = &e1;
  }
  last->twin = start;
  base[start].twin = lastIndex;
}
