// STATUS: MATCH
// DOES: [Containers] Gives the largest group the number 0 by exchanging it with the first one.
// NAME: hkUnionFind_MoveLargestGroupFirst
// Havok: move the largest element of 'a' to index 0 and remap this array's indices to match.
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
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
};
struct IndexArray {
  int** m_data;
  int m_size;
  int MoveMaxToFront(hkArray<int>& a);
};

// FUNCTION: 00bdac00
int IndexArray::MoveMaxToFront(hkArray<int>& a) {
  int n = a.m_size;
  int* p = a.m_data;
  int best = p[0];
  int i = 1;
  int bestIdx = 0;
  for (; i < n; i++) {
    int v = p[1];
    if (v > best) { best = v; bestIdx = i; }
    p++;
  }
  if (bestIdx == 0) return 0;
  int* perm = (int*)hkThreadMemory::getInstance().allocateStack(n * sizeof(int));
  for (int i = 0; i < n; i++) perm[i] = i;
  perm[0] = bestIdx;
  perm[bestIdx] = 0;
  int t = a.m_data[bestIdx];
  a.m_data[bestIdx] = a.m_data[0];
  a.m_data[0] = t;
  for (int i = 0; i < m_size; i++) {
    int* e = &(*m_data)[i];
    *e = perm[*e];
  }
  hkThreadMemory::getInstance().deallocateStack(perm);
  return bestIdx;
}
