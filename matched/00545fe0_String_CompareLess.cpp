// STATUS: MATCH
// DOES: [Rendering] Compares two textures by their file names, for sorting a list of textures.
// NAME: Texture_CompareByName
#include <string.h>
#pragma intrinsic(strcmp)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };
__forceinline bool operator<(const WS& a, const WS& b) {
  if (!a.s || !b.s) return a.s != b.s;
  return strcmp(a.s, b.s) < 0;
}
struct WName { int d; };
WS IO_OpenResourceStream(const WName& n);
struct Obj { int pad[4]; WName name; };

// FUNCTION: 00545fe0
int String_CompareLess(Obj* a, Obj* b)
{
  WS sa = IO_OpenResourceStream(a->name);
  WS sb = IO_OpenResourceStream(b->name);
  if (!sa.s || !sb.s) return sa.s != sb.s;
  return strcmp(sa.s, sb.s) < 0;
}
