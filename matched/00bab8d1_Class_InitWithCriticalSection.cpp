// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Constructor of a texture cache: empty, limit 512, own lock.
// NAME: XuiTextureCache_ctor
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
extern "C" void* __cdecl memset(void*, int, unsigned);
struct C {
  virtual ~C();
  int f[0x11];
  int a, b, c, d;
  int cap, e, g;
  char cs[24];
  C();
};
// FUNCTION: 00bab8d1
C::C() {
  memset(f, 0, 0x44);
  a = 0; b = 0; c = 0; d = 0;
  e = 0;
  cap = 0x200;
  g = 0;
  InitializeCriticalSection(cs);

}




