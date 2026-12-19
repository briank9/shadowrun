// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
extern "C" __declspec(dllimport) int __stdcall InterlockedDecrement(long* addend);
extern "C" __declspec(dllimport) int __stdcall SomeWinApi(void* a, int b, int c, int d, int e, int f, int g);
extern void* g_mgr;
void __cdecl FreeBuf(void* p, void* mgr);
struct StrRef {
  char* m_ptr;
  ~StrRef() {
    if (m_ptr) {
      long* hdr = (long*)(m_ptr - 4);
      if (InterlockedDecrement(hdr) == 0) {
        FreeBuf(hdr, g_mgr);
      }
    }
  }
};
void __cdecl GetStr(StrRef* out, const char* src);
// FUNCTION: 0048bd00
int __cdecl FUN_0048bd00(const char* src, int b, int c, int d, int e, int f, int g) {
  StrRef s;
  GetStr(&s, src);
  return SomeWinApi(s.m_ptr, b, c, d, e, f, g);
}
