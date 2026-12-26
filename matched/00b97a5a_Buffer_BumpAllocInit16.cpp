// STATUS: MATCH
// FLAGS: /O1 /Gy /EHsc /Oy- /arch:SSE2
// DOES: [UI] Takes room for named frames (16 bytes each) from the block of a menu file.
// NAME: XuiFilePool_AllocNamedFrames
// Buffer_BumpAllocInit16 (00b97a5a)
extern "C" void __stdcall f_ba26c2(char* p);
struct Buf {
  char* m_base;
  unsigned int m_cap;
  unsigned int m_pos;
  void* alloc(int n) {
    unsigned int sz = (unsigned int)n * 16;
    if (m_pos + sz > m_cap)
      return 0;
    char* p = m_base + m_pos;
    for (int i = 0; i < n; ++i)
      f_ba26c2(p + i * 16);
    m_pos += sz;
    return p;
  }
};
// FUNCTION: 00b97a5a ?alloc@Buf@@QAEPAXH@Z
void* fn(Buf* o, int n) { return o->alloc(n); }
