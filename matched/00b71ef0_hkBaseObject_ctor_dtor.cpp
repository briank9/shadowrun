// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
// DOES: [Debug] Destroys the object that hands debug drawings on, and its lock.
// NAME: hkDebugDisplay_dtor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cl);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> inline void hkDeallocateChunk(T* const& p, int n, int cl) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cl);
}
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_cap;
  ~hkArray() {
    if ((m_cap & 0x80000000) == 0) {
      hkDeallocateChunk<T>(m_data, m_cap & 0x3fffffff, 0x15);
    }
  }
};
struct Child {
  void destroy(int del);
};
struct hkBaseObject {
  virtual ~hkBaseObject() {}
};
struct hkDebugDisplay : hkBaseObject {
  int pad4;
  hkArray<int> m_arr;
  Child* m_child;
  virtual ~hkDebugDisplay();
};
// FUNCTION: 00b71ef0 ??1hkDebugDisplay@@UAE@XZ
hkDebugDisplay::~hkDebugDisplay() {
  if (m_child != 0) {
    m_child->destroy(1);
  }
}
