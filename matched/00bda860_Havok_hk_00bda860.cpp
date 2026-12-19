// FUNCTION: 00bda860
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Elem_bda860 {
  void* ptr;
  int count;
  int pad[3];
};
struct Obj_bda860 {
  char pad[0x0c];
  Elem_bda860 m_arr[4]; // ends at 0x0c + 4*0x14 = 0x5c
  void cleanup();
};
void Obj_bda860::cleanup() {
  for (int i = 3; i >= 0; --i) {
    int n = m_arr[i].count;
    if (n != 0) {
      hkThreadMemory::getInstance().deallocateChunk(m_arr[i].ptr, n << 7, 0x15);
    }
  }
}
