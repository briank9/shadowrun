// STATUS: PARTIAL
// Havok::hk_00adec80 (00adec80)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int size, int tag);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Buf {
  unsigned short m_0;
  unsigned short m_2;
  unsigned short m_4;
  unsigned short m_6;
};
extern "C" Buf* __cdecl f_adeb10(int cap);
extern "C" void __cdecl f_adeb90(Buf* dst, Buf* src);
// FUNCTION: 00adec80 ?growBuf@@YAPAUBuf@@PAU1@@Z
Buf* growBuf(Buf* b) {
  Buf* dst = b;
  if (b->m_4 >= b->m_6) {
    int n = b->m_4;
    if (n <= 2) n = 2;
    n = n * 2;
    if (n >= 0x100) n = 0x100;
    dst = f_adeb10(n);
    f_adeb90(dst, b);
    hkThreadMemory::getInstance().deallocateChunk(b, b->m_2, 4);
  }
  dst->m_4 += 1;
  int* p = (int*)((char*)dst + dst->m_6 * 0x20 + 0x1c + dst->m_4 * 0x14);
  p[0] = 0;
  p[1] = 0;
  p[2] = 0;
  p[3] = 0;
  p[4] = 0;
  return dst;
}
