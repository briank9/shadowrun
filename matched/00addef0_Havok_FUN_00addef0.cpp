// STATUS: MATCH
// DOES: [Physics] Frees an object when the mark for it is set.
// NAME: hkMt_DeleteObject_00addef0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  char pad_0[0x34];
  int m_maxNumElemsOnFreeList;
  char pad_38[0xa8 - 0x38];
  void* m_free;
  int m_numElems;
  void onRowFull(int row, void* p);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void putOnFreeList(void* p) {
    if (m_numElems >= m_maxNumElemsOnFreeList) onRowFull(0xe, 0);
    void* f = m_free;
    m_numElems++;
    *(void**)p = f;
    m_free = p;
  }
};
struct ObjE {
  static void operator delete(void* p) { hkThreadMemory::getInstance().putOnFreeList(p); }
  ObjE* dtor(unsigned flags);
};
// FUNCTION: 00addef0
ObjE* ObjE::dtor(unsigned flags) {
  if (flags & 1) delete this;
  return this;
}
