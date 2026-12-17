// STATUS: 80.3% twin of 00638000 (same shape, same 2 store-order diffs)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern char g_vt_f0afe0[];
struct Cell {
  void* vt;
  unsigned char b;
  char pad0[0x43];
  int f48;
  unsigned int f4c;
  int f50;
  int f54;
  void* f58;
  void* f5c;
};
struct Outer {
  Cell a;
  Cell b;
  int c0;
  Outer* Init2();
};

// FUNCTION: 00638060 ?Init2@Outer@@QAEPAU1@XZ
Outer* Outer::Init2() {
  a.f4c = 0x80000000; a.f48 = 0; Cell* bp = &b;
  a.b = 0; a.vt = g_vt_f0afe0; a.f50 = 0; a.f54 = 0; a.f58 = bp; a.f5c = 0;
  bp->f48 = 0; bp->f4c = 0x80000000; bp->b = 0; bp->vt = g_vt_f0afe0; bp->f50 = 0; bp->f54 = 0; bp->f58 = 0; bp->f5c = this;
  c0 = 0;
  return this;
}
