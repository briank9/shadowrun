// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /arch:SSE2
// DOES: [Physics] Counts the constraints of every group of a split island and marks groups that are too small to be on their own.
// NAME: hkIslandSplit_JoinSmallGroups
// Havok island splitting (not a skin weight table): sums the constraints of every union-find group, marks groups that
// hold an entity with a deactivation class <= 5, then folds small groups together up to the minimum island size.
// Static helper of its .cpp file like 00acdf40: hence the dummy caller at the end.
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
  char pad_0[0x70];
  unsigned short m_numConstraints;                     // +0x70
  char pad_72[0xaa - 0x72];
  unsigned short m_deactB;                             // +0xaa
  unsigned short m_deactA;                             // +0xac
};
struct World {
  char pad_0[0xa0];
  int m_minDesiredIslandSize;                          // +0xa0
  char pad_a4[0xcd - 0xa4];
  bool m_wantDeactivation;                             // +0xcd
  char pad_ce[0x2dd - 0xce];
  unsigned char m_keyB;                                // +0x2dd
  unsigned char m_keyA;                                // +0x2de
};
struct UnionFind {
  hkArray<int>* m_parents;
  int m_numNodes;
  void mergeGroups(hkLocalBuffer<int>& map, int newCount, hkArray<int>& groupSizes);   // 0xbdacf0
};

// FUNCTION: 00ace0d0
static __declspec(noinline) void Skin_BuildWeightTable(World* world, UnionFind& groups, hkArray<Entity*>& entities,
                                                       hkArray<int>& groupSizes, hkArray<char>& isSparse)
{
  int n = groupSizes.m_size;
  hkLocalBuffer<int> counts(n);
  hkLocalBuffer<int> map(n);
  {
    for (int i = 0; i < n; i++) { map[i] = 0; counts[i] = 0; }
  }
  if (world->m_wantDeactivation) {
    for (int i = 0; i < entities.m_size; i++) {
      Entity* e = entities[i];
      int g = (*groups.m_parents)[i];
      int w0 = e->m_deactA;
      if (world->m_keyA == (w0 >> 14)) w0 >>= 7;
      int a = w0 & 0x7f;
      if (i) e = entities[i];                          // no code: extra use of 'i' decides esi/edx
      int w1 = e->m_deactB;
      if (world->m_keyB == (w1 >> 14)) w1 >>= 7;
      int b = w1 & 0x7f;
      int a2 = a & 0x7f;
      int m = (b & 0x7f) <= a2 ? a2 : (b & 0x7f);
      if (m <= 5) map[g] = 1;
      int c = e->m_numConstraints;
      counts[g] += c < 1 ? 1 : c;
    }
  } else {
    for (int i = 0; i < entities.m_size; i++) {
      Entity* e = entities[i];
      int g = (*groups.m_parents)[i];
      map[g] = 1;
      int c = e->m_numConstraints;
      counts[g] += c < 1 ? 1 : c;
    }
  }
  {
    for (int i = 0; i < n; i++) {
      if (map[i] == 0) counts[i] = -1;
    }
  }
  int* p = &map[0];
  int k = 0;
  {
    for (int i = 0; i < n; i++) {
      int c = counts[i];
      if (c == -2) continue;
      int cur = k++;
      isSparse[cur] = 0;
      p[i] = cur;
      if (c < 0) continue;
      for (int j = i + 1; j < n; j++) {
        if (c + 10 >= world->m_minDesiredIslandSize) break;
        if (counts[j] < 0) continue;
        int s = counts[j] + c;
        if (s < world->m_minDesiredIslandSize) {
          isSparse[cur] = 1;
          p[j] = cur;
          c = s;
          counts[j] = -2;
        }
      }
    }
  }
  groups.mergeGroups(map, k, groupSizes);
}

void Skin_BuildWeightTable_caller(World* world, UnionFind& groups, hkArray<Entity*>& entities,
                                  hkArray<int>& groupSizes, hkArray<char>& isSparse)
{
  Skin_BuildWeightTable(world, groups, entities, groupSizes, isSparse);
}
