// STATUS: MATCH
// DOES: [Containers] Constructor of an array of a fixed number of 4-byte values.
// NAME: DwordArray_ctor_00bc34d0
// Buf_AllocDwordArray (00bc34d0)
extern "C" void* __cdecl f_4010e1(unsigned int bytes, void* tag);
extern "C" void __stdcall f_466680(void* p, void* pool);
extern void* g_011e86d8;
extern char g_011e86e0;
void* __cdecl operator new[](unsigned int bytes, void* tag) {
  return f_4010e1(bytes, tag);
}
struct Buf {
  unsigned int* m_data;
  int m_size;
  Buf(int count);
};
// FUNCTION: 00bc34d0 ??0Buf@@QAE@H@Z
Buf::Buf(int count) {
  m_data = 0;
  m_size = 0;
  if (count != 0) {
    if (count > 0) {
      m_size = count;
      m_data = new (&g_011e86e0) unsigned int[count];
    } else {
      f_466680(0, g_011e86d8);
      m_data = 0;
    }
  }
}
