// STATUS: 6.6% logic and calls right; register homes differ (orig: verts in edi, n in ebp, counts in ebx, +4 stack temps for strength-reduced pointers), so everything is offset
// FLAGS: /O2 /Gy /arch:SSE2
// Havok: per-bone weight histogram in two TLS stack arrays, then greedily merges small bones into partitions.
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
  T* m_p;
  __forceinline hkLocalBuffer(int n) { m_p = hkAllocateStack<T>(n); }
  __forceinline ~hkLocalBuffer() { hkDeallocateStack<T>(m_p); }
  T& operator[](int i) { return m_p[i]; }
};
template <typename T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; };
template <typename T> inline T max2(T a, T b) { return a > b ? a : b; }
struct Vtx {
  char pad_0[0x70];
  unsigned short weight;                               // +0x70
  char pad_72[0xaa - 0x72];
  unsigned short idx1;                                 // +0xaa
  unsigned short idx0;                                 // +0xac
};
struct Skin {
  char pad_0[0xa0];
  int maxPerPartition;                                 // +0xa0
  char pad_a4[0xcd - 0xa4];
  bool useBlend;                                       // +0xcd
  char pad_ce[0x2dd - 0xce];
  unsigned char key1;                                  // +0x2dd
  unsigned char key0;                                  // +0x2de
};
struct BoneMap {
  int** m_data;
  int m_size;
  void Permute(hkLocalBuffer<int>& order, int count, hkArray<int>* bones);   // 0xbdacf0
};

// FUNCTION: 00ace0d0
void Skin_BuildWeightTable(Skin* skin, BoneMap* map, hkArray<Vtx*>* verts, hkArray<int>* bones, hkArray<char>* out)
{
  int n = bones->m_size;
  hkLocalBuffer<int> counts(n);
  hkLocalBuffer<int> used(n);
  int i;
  for (i = 0; i < n; i++) {
    used[i] = 0;
    counts[i] = 0;
  }
  if (skin->useBlend) {
    for (i = 0; i < verts->m_size; i++) {
      Vtx* v = verts->m_data[i];
      int b = (*map->m_data)[i];
      int w0 = v->idx0;
      if (skin->key0 == (w0 >> 14)) w0 >>= 7;
      int w1 = v->idx1;
      if (skin->key1 == (w1 >> 14)) w1 >>= 7;
      int m = (w1 & 0x7f) > (w0 & 0x7f) ? (w1 & 0x7f) : (w0 & 0x7f);
      if (m <= 5) used[b] = 1;
      int c = v->weight;
      if (c < 1) c = 1;
      counts[b] += c;
    }
  } else {
    for (i = 0; i < verts->m_size; i++) {
      Vtx* v = verts->m_data[i];
      int b = (*map->m_data)[i];
      used[b] = 1;
      int c = v->weight;
      if (c < 1) c = 1;
      counts[b] += c;
    }
  }
  for (i = 0; i < n; i++) {
    if (used[i] == 0) counts[i] = -1;
  }
  int k = 0;
  int* pu = &used[0];
  int* pc = &counts[0];
  for (i = 0; i < n; i++, pu++, pc++) {
    int c = *pc;
    if (c != -2) {
      int cur = k;
      out->m_data[cur] = 0;
      k++;
      *pu = cur;
      if (c >= 0) {
        for (int j = i + 1; j < n; j++) {
          if (c + 10 >= skin->maxPerPartition) break;
          if (counts[j] >= 0) {
            int s = counts[j] + c;
            if (s < skin->maxPerPartition) {
              out->m_data[cur] = 1;
              used[j] = cur;
              c = s;
              counts[j] = -2;
            }
          }
        }
      }
    }
  }
  map->Permute(used, k, bones);
}
