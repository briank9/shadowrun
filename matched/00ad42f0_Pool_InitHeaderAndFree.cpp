// STATUS: MATCH
// Havok: builds a 16-aligned local info struct (holding an hkArray at +0x50), calls 0xad3a70 with it,
// then the local's hkArray dtor releases its buffer through hkThreadMemory (class 0x15).
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Solves an island with a working block of its own (the source holds only a call).
// NAME: hkSolver_solveIslandOnce
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkArray {
  int* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  ~hkArray() {
    int cap = m_capacityAndFlags;
    if ((cap & 0x80000000) == 0)
      hkThreadMemory::getInstance().deallocateChunk(m_data, (cap & 0x3fffffff) * sizeof(int), 0x15);
  }
};
struct __declspec(align(16)) Info {
  int u0[3];
  int one;          // +0x0c
  int z10;
  int u14;
  int z18;
  int u1c[13];
  hkArray arr;      // +0x50
  int z5c[5];       // +0x5c
  short z70;        // +0x70
  Info() : one(1), z10(0), z18(0) { z5c[0] = 0; z5c[1] = 0; z5c[2] = 0; z5c[3] = 0; z5c[4] = 0; z70 = 0; }
};
int Pool_InitBlockHeader(int a, int b, int c, Info* info);

// FUNCTION: 00ad42f0
int Pool_InitHeaderAndFree(int a) {
  Info info;
  return Pool_InitBlockHeader(a, 0, 0, &info);
}
