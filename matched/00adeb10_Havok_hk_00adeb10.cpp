// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Gets memory for the points and properties of a contact with room for n points.
// NAME: hkContactAtom_Allocate
// FILLER: The two _ReadWriteBarrier() calls make no code; they keep the pop of edi behind the member stores.
// FUNCTION: 00adeb10
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// Havok::hk_00adeb10 (00adeb10)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void* allocateChunk(int size, int tag);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Buf {
  unsigned short m_0;
  unsigned short m_2;
  unsigned short m_4;
  unsigned short m_6;
  int m_8;
  int m_c;
  unsigned short m_10;
  unsigned short m_12;
  int m_14;
  int m_18;
  int m_1c;
  int m_20;
  int m_24;
  int m_28;
  int m_2c;
};
Buf* allocBuf(int n) {
  int sz = (n * 0x34 + 0x3f) & -0x10;
  Buf* b = (Buf*)hkThreadMemory::getInstance().allocateChunk(sz, 4);
  b->m_2 = (unsigned short)sz;
  b->m_6 = (unsigned short)n;
  _ReadWriteBarrier(); // FILLER: see the header
  b->m_10 = 0;
  b->m_12 = 3;
  b->m_14 = 0;
  b->m_18 = 0;
  b->m_1c = 0;
  b->m_20 = 0;
  b->m_24 = 0;
  b->m_28 = 0;
  b->m_2c = 0;
  _ReadWriteBarrier(); // FILLER: see the header
  b->m_0 = 0x16;
  b->m_4 = 0;
  return b;
}
