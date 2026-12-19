inline void* operator new(unsigned int, void* p) { return p; }
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
void* __cdecl Alloc(unsigned int sz, void* tag);
extern void* g_arg;
struct Base {
  virtual void v0();
  char pad[0x44];
  Base(void* arg);
};
struct Derived : Base {
  int f48, f4c, f50;
  unsigned char f54; char pad55[3];
  int f58, f5c;
  unsigned char f60; char pad61[3];
  int f64, f68;
  unsigned char f6c; char pad6d[3];
  int f70, f74;
  float f78, f7c;
  Derived() : Base(g_arg), f48(0), f4c(0), f50(0), f54(0), f58(0), f5c(0), f60(0),
              f64(0), f68(0), f70(0), f74(0), f6c(0), f78(0.0f), f7c(0.0f) {}
};
// FUNCTION: 00873af0
Derived* __cdecl CreateDerived(void* tag) {
  Derived* p = (Derived*)Alloc(0x80, tag);
  if (p) return new (p) Derived();
  return 0;
}
