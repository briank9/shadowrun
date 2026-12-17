// STATUS: 75.0% vptr store comes after the memcpy setup (lea edi / mov ecx,16) in the original; ours sets vptr after it too but schedules the lea differently. Tried base store orders and member copy: no gain.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <string.h>
#pragma intrinsic(memcpy)
extern void* g_193f778;
struct Base30 { void* g; int a; int b; Base30(int x) { g = g_193f778; a = x; b = 0; } };
struct Ctor30 : Base30 {
  unsigned data[16];
  Ctor30(int x, const unsigned* s);
  virtual void Vf();
};

// FUNCTION: 0068da30
Ctor30::Ctor30(int x, const unsigned* s) : Base30(x) { memcpy(data, s, 64); }
void Ctor30::Vf() {}
