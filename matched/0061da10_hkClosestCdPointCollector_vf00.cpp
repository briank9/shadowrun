// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys a Havok collector that keeps the closest contact point and frees it when asked to.
// NAME: hkClosestCdPointCollector::DeletingDestructor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  char pad_0[0x34];
  int m_maxNumElemsOnFreeList;
  char pad_38[0x28];
  void* m_free;
  int m_numElems;
  void onRowFull(int row, void* p);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void putOnFreeList(void* p) {
    if (m_numElems >= m_maxNumElemsOnFreeList) onRowFull(5, 0);
    void* f = m_free;
    m_numElems++;
    *(void**)p = f;
    m_free = p;
  }
};
struct hkClosestCdPointCollector {
  static void operator delete(void* p) { hkThreadMemory::getInstance().putOnFreeList(p); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  hkClosestCdPointCollector() {}
  virtual ~hkClosestCdPointCollector() {}
};

// FUNCTION: 0061da10 ??_GhkClosestCdPointCollector@@UAEPAXI@Z
hkClosestCdPointCollector* f() { return new (0) hkClosestCdPointCollector; }
