// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Core] Destroys an object and frees its memory if asked to (class not known).
// NAME: hkObject_DeletingDestructor_00aabdc0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  char pad_0[0x34];
  int m_maxNumElemsOnFreeList;
  char pad_38[0x58];
  void* m_free;
  int m_numElems;
  void onRowFull(int row, void* p);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void putOnFreeList(void* p) {
    if (m_numElems >= m_maxNumElemsOnFreeList) onRowFull(0xb, 0);
    void* f = m_free;
    m_numElems++;
    *(void**)p = f;
    m_free = p;
  }
};
struct Base {
  static void operator delete(void* p) { hkThreadMemory::getInstance().putOnFreeList(p); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  Base() {}
  virtual ~Base();
};
// FUNCTION: 00aabdc0 ??_GBase@@UAEPAXI@Z
Base* f() { return new (0) Base; }
