// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Makes room for one more contact point; a full block is replaced by one of twice the size (at most 256).
// NAME: hkContactAtom_ExpandOne
// Havok::hk_00adec80 (00adec80)
// FILLER: the two arms of the (int)dst > 0 test hold only _ReadWriteBarrier(); they add no code and give dst its register.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int size, int tag);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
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
  Buf* q = b;
  if (b->m_4 >= b->m_6) {
    int n = b->m_4;
    if (n <= 2) n = 2;
    n = n * 2;
    if (n >= 0x100) n = 0x100;
    dst = f_adeb10(n);
    f_adeb90(dst, b);
    hkThreadMemory::getInstance().deallocateChunk(b, b->m_2, 4);
    q = dst;
  }
  q->m_4 += 1;
  int* p = (int*)((char*)q + q->m_6 * 0x20 + 0x1c + q->m_4 * 0x14);
  p[0] = 0;
  p[1] = 0;
  p[2] = 0;
  p[3] = 0;
  p[4] = 0;
  if ((int)(dst) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: see the header
  return dst;
}
