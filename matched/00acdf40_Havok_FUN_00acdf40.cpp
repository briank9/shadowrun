// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /arch:SSE2
// DOES: [Physics] Joins small or special groups of a split island to the first one.
// NAME: hkIslandSplit_JoinSlowGroups_00acdf40
// Havok island splitting: every group of the union-find that holds an entity with a deactivation class <= 5 is
// folded into group 0, all other groups get a new index of their own; then the groups are merged with that map.
// Static helper of its .cpp file: the dummy caller at the end is needed, an external function allocates differently.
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

template <typename T> struct hkLocalBuffer {
  T* m_data;
  int m_debugSize;                                     // only set in debug builds
  __forceinline hkLocalBuffer(int n) { m_data = hkAllocateStack<T>(n); }
  __forceinline ~hkLocalBuffer() { hkDeallocateStack<T>(m_data); }
  T& operator[](int i) { return m_data[i]; }
};
template <typename T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  T& operator[](int i) { return m_data[i]; }
};
struct Entity {
  char pad_0[0xaa];
  unsigned short m_deactB;                             // +0xaa
  unsigned short m_deactA;                             // +0xac
};
struct World {
  char pad_0[0x2dd];
  unsigned char m_keyB;                                // +0x2dd
  unsigned char m_keyA;                                // +0x2de
};
struct UnionFind {
  hkArray<int>* m_parents;
  int m_numNodes;
  void mergeGroups(hkLocalBuffer<int>& map, int newCount, hkArray<int>& groupSizes);   // 0xbdacf0
};

// FUNCTION: 00acdf40
static __declspec(noinline) void Havok_FUN_00acdf40(UnionFind& groups, hkArray<Entity*>& entities, World* world,
                                                    hkArray<int>& groupSizes, hkArray<char>& isOwnGroup)
{
  int n = groupSizes.m_size;
  hkLocalBuffer<int> map(n);
  {
    for (int i = 0; i < n; i++) map[i] = 0;
  }
  {
    for (int i = 0; i < entities.m_size; i++) {
      Entity* e = entities[i];
      int w0 = e->m_deactA;
      if (world->m_keyA == (w0 >> 14)) w0 >>= 7;
      int a = w0 & 0x7f;
      if (i) e = entities[i];                          // no code: extra use of 'entities' decides ebx/ebp
      int w1 = e->m_deactB;
      if (world->m_keyB == (w1 >> 14)) w1 >>= 7;
      int b = w1 & 0x7f;
      int a2 = a & 0x7f;
      int m = (b & 0x7f) <= a2 ? a2 : (b & 0x7f);
      if (m <= 5) map[(*groups.m_parents)[i]] = 1;
    }
  }
  int* p = &map[0];
  int k = 1;
  isOwnGroup[0] = 1;
  {
    for (int i = 0; i < n; i++) {
      if (map[i]) p[i] = 0;
      else {
        p[i] = k;
        if (i) { isOwnGroup[k] = 0; k++; }             // same code in both arms (merged): extra uses of k
        else { isOwnGroup[k] = 0; k++; }
      }
    }
  }
  if (k > n) isOwnGroup[0] = 0;
  else groups.mergeGroups(map, k, groupSizes);
}

void Havok_FUN_00acdf40_caller(UnionFind& groups, hkArray<Entity*>& entities, World* world,
                               hkArray<int>& groupSizes, hkArray<char>& isOwnGroup)
{
  Havok_FUN_00acdf40(groups, entities, world, groupSizes, isOwnGroup);
}
