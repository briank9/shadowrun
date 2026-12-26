// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Returns the lists of names that a loaded Havok file needs and gives out.
// NAME: hkPackfileData_getImportsExports
// hkBinaryPackfileReader::BinaryPackfileData::vf04 (00b4e9b0)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_195b754;
struct Pool {
  void* allocBlock(int bytes, int tag);
  void freeBlock(void* p, int bytes, int tag);
};
struct Pair {
  int a, b;
};
struct hkArrayPair {
  Pair* m_data;
  int m_size;
  int m_cap;
  __forceinline void copyFrom(const hkArrayPair& src) {
    int cap = m_cap & 0x3fffffff;
    if (cap < src.m_size) {
      if ((m_cap & 0x80000000) == 0) {
        Pool* pool = (Pool*)TlsGetValue(g_195b754);
        pool->freeBlock(m_data, cap * 8, 0x15);
      }
      Pool* pool = (Pool*)TlsGetValue(g_195b754);
      m_data = (Pair*)pool->allocBlock(src.m_size * 8, 0x15);
      m_cap = (m_cap & 0x40000000) | src.m_size;
    }
    int n = src.m_size;
    m_size = n;
    Pair* dst = m_data;
    const Pair* s = src.m_data;
    for (int i = 0; i < n; ++i) {
      dst[i] = s[i];
    }
  }
};
struct BinaryPackfileData {
  char pad[0x30];
  hkArrayPair m_a;
  hkArrayPair m_b;
  void vf04(hkArrayPair& a, hkArrayPair& b);
};
// FUNCTION: 00b4e9b0 ?vf04@BinaryPackfileData@@QAEXAAUhkArrayPair@@0@Z
void BinaryPackfileData::vf04(hkArrayPair& a, hkArrayPair& b) {
  a.copyFrom(m_a);
  b.copyFrom(m_b);
}
