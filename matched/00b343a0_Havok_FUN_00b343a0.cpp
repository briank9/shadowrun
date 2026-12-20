// STATUS: 30.5% algorithm right (edge flood fill, hkInplaceArray<Edge*,1024> stack); callee-saved reg assignment (ebp=edges,ebx=top) and size-in-eax scheduling differ
// FLAGS: /O2 /Gy /arch:SSE2
// Havok: flood-fill (mark) every half-edge face reachable through twins, using an hkInplaceArray<Edge*,1024> stack.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // 0x195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
void __cdecl hkArrayUtil_reserveMore(void* arr, int elemSize);   // 0xa4dc60
struct Edge { unsigned short a; unsigned short twin; unsigned short next; unsigned short mark; };
struct EdgeArr { char pad[4]; Edge* edges; void Flood(Edge* start); };
template <typename T, int N> struct hkInplaceArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  T m_storage[N];
  hkInplaceArray() : m_size(0), m_capacityAndFlags(N | 0x80000000) { m_data = m_storage; }
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  __forceinline ~hkInplaceArray() {
    if ((m_capacityAndFlags & 0x80000000) == 0) hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
  void pushBack(const T& t) {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
    m_data[m_size++] = t;
  }
};

// FUNCTION: 00b343a0
void EdgeArr::Flood(Edge* start)
{
  Edge* const base = edges;
  hkInplaceArray<Edge*, 1024> stack;
  stack.pushBack(start);
  do {
    Edge* top = stack.m_data[stack.m_size - 1]; stack.m_size--;
    Edge* e = top;
    do {
      e = &base[e->next];
      e->mark = 1;
    } while (e != top);
    Edge* it = top;
    do {
      unsigned n = it->next;
      Edge* twin = &base[base[n].twin];
      if (twin->mark == 0) stack.pushBack(twin);
      it = &base[n];
    } while (it != top);
  } while (stack.m_size != 0);
}
