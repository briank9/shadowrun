// STATUS: MATCH
// DOES: [Physics] Destroys an object of class hkSymmetricAgentFlipCollector and returns the memory if asked to.
// NAME: hkSymmetricAgentFlipCollector_DeletingDestructor
// hkCdBodyPairCollector::vf00: scalar deleting destructor; class operator delete puts the 0x?-byte block on the
// hkThreadMemory small-block free list (+0x40/+0x44), flushing a full row first (limit at +0x34).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  char pad_0[0x34];
  int m_maxNumElemsOnFreeList;                         // +0x34
  char pad_38[8];
  void* m_free;                                        // +0x40
  int m_numElems;                                      // +0x44
  void onRowFull(int row, void* p);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void putOnFreeList(void* p) {
    if (m_numElems >= m_maxNumElemsOnFreeList) onRowFull(1, 0);
    void* f = m_free;
    m_numElems++;
    *(void**)p = f;
    m_free = p;
  }
};
struct hkCdBodyPairCollector {
  static void operator delete(void* p) { hkThreadMemory::getInstance().putOnFreeList(p); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  hkCdBodyPairCollector() {}
  virtual ~hkCdBodyPairCollector() {}
};

// FUNCTION: 00a73c00 ??_GhkCdBodyPairCollector@@UAEPAXI@Z
hkCdBodyPairCollector* f() { return new (0) hkCdBodyPairCollector; }
