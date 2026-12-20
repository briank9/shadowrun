// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern int g_baseArg;
void* __cdecl Alloc_40(unsigned size, void* heap);
struct Base {
  virtual void Update();
  int pad[5];
  Base(int) throw();
};
struct Ch : Base {
  char b20;
  int i24, i28, i2c, i30, i34, i38;
  char b3c;
  Ch(int g) : Base(g), i24(0), i28(0), i2c(0), i30(0), i34(0), i38(0), b3c(0) {
    b20 = 1;
  }
};
inline void* operator new(unsigned, void* p) { return p; }
inline void operator delete(void*, void*) {}
// FUNCTION: 006149c0
Ch* CreateCh(void* heap) {
  Ch* p = (Ch*)Alloc_40(0x40, heap);
  if (p) {
    new (p) Ch(g_baseArg);
    return p;
  }
  return 0;
}
