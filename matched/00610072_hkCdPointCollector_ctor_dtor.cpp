// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls;
struct Mem {
  void Free(void* p, int n, int tag);
};
struct Obj {
  virtual ~Obj();
  char pad[0xc];
  void* m_data;
  int m_size;
  int m_cap;
};
// FUNCTION: 00610072
Obj::~Obj() {
  if (m_cap >= 0) {
    ((Mem*)TlsGetValue(g_tls))->Free(m_data, (m_cap & 0x3fffffff) * 0x30, 0x15);
  }
}
