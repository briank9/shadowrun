// STATUS: MATCH
// DOES: [Containers] Constructor of a working array.
// NAME: hkLocalArray_Create_00b39840
// Havok_FUN_00b39840 (00b39840)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  virtual void vf00();
  virtual void vf04();
  virtual void vf08();
  virtual void vf0c();
  virtual void vf10();
  virtual void* vf14(int nbytes);
  char pad[0x1c];
  char* m_stack;
  char* m_24;
  char* m_28;
  char* m_stackEnd;
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkLocalArray {
  void* m_data;
  int m_size;
  int m_cap;
  hkLocalArray* ctor(int n, int unused) {
    hkThreadMemory& mem = hkThreadMemory::getInstance();
    int bytes = (n * 0x3000 + 16) & ~15;
    char* next = mem.m_stack + bytes;
    if (next <= mem.m_stackEnd) {
      void* p = mem.m_stack;
      mem.m_stack = next;
      m_data = p;
    } else {
      m_data = mem.vf14(bytes);
    }
    return this;
  }
};
// FUNCTION: 00b39840 ?ctor@hkLocalArray@@QAEPAU1@HH@Z
hkLocalArray* fn(hkLocalArray* o, int n, int u) { return o->ctor(n, u); }
