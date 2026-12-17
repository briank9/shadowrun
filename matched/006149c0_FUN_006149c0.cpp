// STATUS: 47.5% Base-derived factory: vptr store order and null-branch layout differ
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern int g_baseArg;                       // 0x1279f48
void* __cdecl Alloc_40(unsigned size, void* heap);   // 0x46dc70
struct Base {
  virtual void Update();
  int pad[7];
  Base(int) throw();
};
struct Ch : Base {
  char b20;
  int i24, i28, i2c, i30, i34, i38;
  char b3c;
  Ch(int g) : Base(g) {
    b20 = 1;
    i24 = 0; i28 = 0; i2c = 0; i30 = 0; i34 = 0; i38 = 0;
    b3c = 0;
  }
};
inline void* operator new(unsigned, void* p) { return p; }
// FUNCTION: 006149c0
Ch* CreateCh(void* heap) {
  Ch* p = (Ch*)Alloc_40(0x40, heap);
  Ch* z = 0;
  if (p) { new (p) Ch(g_baseArg); z = p; }
  return z;
}
