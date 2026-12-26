// STATUS: MATCH
// DOES: [Containers] Gives the elements new group numbers by a table and adds up the sizes of the groups that fall together.
// NAME: hkUnionFind_RenumberGroups
// Havok: remap this array's indices through 'map', then sum 'vals' into n buckets selected by 'map'.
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
struct hkArrayUtil { static void _reserve(void* array, int numElem, int sizeElem); };
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  void setSize(int n) {
    const int cap = getCapacity();
    if (cap < n) {
      int cap2 = 2 * cap;
      int newCap = (n < cap2) ? cap2 : n;
      hkArrayUtil::_reserve(this, newCap, sizeof(T));
    }
    m_size = n;
  }
};
struct IndexArray {
  int** m_data;
  int m_size;
  void ScatterSum(hkArray<int>& map, int n, hkArray<int>& vals);
};

// FUNCTION: 00bdacf0
void IndexArray::ScatterSum(hkArray<int>& map, int n, hkArray<int>& vals) {
  for (int i = 0; i < m_size; i++) {
    int* e = &(*m_data)[i];
    *e = map.m_data[*e];
  }
  int* tmp = (int*)hkThreadMemory::getInstance().allocateStack(n * sizeof(int));
  for (int i = 0; i < n; i++) tmp[i] = 0;
  for (int i = 0; i < vals.m_size; i++)
    tmp[map.m_data[i]] += vals.m_data[i];
  vals.setSize(n);
  for (int i = 0; i < n; i++) vals.m_data[i] = tmp[i];
  hkThreadMemory::getInstance().deallocateStack(tmp);
}
