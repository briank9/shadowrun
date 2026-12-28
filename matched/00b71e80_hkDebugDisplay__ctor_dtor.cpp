// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Debug] Constructor of the object that hands debug drawings on, with a lock for several threads.
// NAME: hkDebugDisplay_ctor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  char pad[0x58];
  void** m_freeList;
  int m_freeCount;
  void* allocateChunkFromSystem(int row);
  void* allocateChunk(int row) {
    if (m_freeList) {
      m_freeCount--;
      void* p = m_freeList;
      m_freeList = (void**)(*m_freeList);
      return p;
    }
    return allocateChunkFromSystem(row);
  }
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Inner {
  Inner(int n);
};
inline void* operator new(unsigned int, void* p) { return p; }
struct hkBaseObject {
  virtual void v0();
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  hkBaseObject() : m_referenceCount(1) {}
};
struct hkDebugDisplay : hkBaseObject {
  void* m_data;
  int m_size;
  int m_cap;
  Inner* m_inner;
  hkDebugDisplay();
};
// FUNCTION: 00b71e80
hkDebugDisplay::hkDebugDisplay()
  : m_data(0), m_size(0), m_cap(0x80000000) {
  void* mem = hkThreadMemory::getInstance().allocateChunk(4);
  m_inner = mem ? new (mem) Inner(1000) : 0;
}
