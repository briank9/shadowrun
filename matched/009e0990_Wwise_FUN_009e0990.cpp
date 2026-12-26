// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Creates a delay effect with memory from the given allocator, or returns null.
// NAME: Wwise::Delay_Create_009e0990
struct Allocator { virtual void* Alloc(unsigned size); };
struct Elem { float v[4]; int a; int b; Elem() { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; a = 0; b = 0; } };
struct Obj {
  virtual void v0();
  int f4;
  int pad8[3];
  int f14[4];
  int pad24[3];
  int f30;
  Elem e[3];
  Obj() { f4 = 0; f14[0] = 0; f14[1] = 0; f14[2] = 0; f14[3] = 0; f30 = 0; }
};
inline void* operator new(unsigned, Allocator* a) { return a->Alloc(0x7c); }
inline void* operator new(unsigned, void* p) { return p; }
// FUNCTION: 009e0990
Obj* Make(Allocator* al) {
  return new (al) Obj;
}
