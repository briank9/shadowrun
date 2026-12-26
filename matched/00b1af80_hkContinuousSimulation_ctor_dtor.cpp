// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of the simulation that handles exact hits: an own resource manager and room for the hits the world allows.
// NAME: hkContinuousSimulation_ctor
// hkContinuousSimulation::ctor_dtor (00b1af80)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
extern "C" void __cdecl f_a4dbe0(void* arr, int newCap, int elemSize);
struct hkThreadMemory {
  void* allocateChunk(int size, int tag);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkDefaultToiResourceMgr {
  unsigned short m_0;
  unsigned short m_2;
  unsigned short m_4;
  short m_6;
  int m_8;
  static void* operator new(unsigned int sz) throw() {
    hkDefaultToiResourceMgr* p = (hkDefaultToiResourceMgr*)hkThreadMemory::getInstance().allocateChunk((int)sz, 0x13);
    p->m_4 = 0xc;
    return p;
  }
  hkDefaultToiResourceMgr() throw();
};
struct hkArray64 {
  void* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray64() throw() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  void reserve(int n) {
    int cap = m_capacityAndFlags & 0x3fffffff;
    if (cap < n) {
      int dbl = cap * 2;
      if (n >= dbl) dbl = n;
      f_a4dbe0(this, dbl, 0x40);
    }
  }
};
struct World {
  char pad[0x304];
  int m_304;
};
struct hkSimulation {
  hkSimulation(World* w) throw();
  virtual ~hkSimulation() throw();
  int m_4;
  int m_8;
  int m_c;
  char pad[0x20];
};
struct hkContinuousSimulation : public hkSimulation {
  hkArray64 m_30;
  hkDefaultToiResourceMgr* m_3c;
  int m_40;
  hkContinuousSimulation(World* w) throw();
};
// FUNCTION: 00b1af80 ??0hkContinuousSimulation@@QAE@PAUWorld@@@Z
hkContinuousSimulation::hkContinuousSimulation(World* w) throw() : hkSimulation(w) {
  m_c = 1;
  m_3c = new hkDefaultToiResourceMgr();
  m_40 = 0;
  m_30.reserve(w->m_304);
}
