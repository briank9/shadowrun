// STATUS: 46.4% ctor: original stores f8 and w6 before the vptr and the Hd12 zeros after it; cl puts vptr first (body order unsolved)
struct Hd12 { int lo; int hi; unsigned top; Hd12() : lo(0), hi(0), top(0x80000000) {} };
void __cdecl Init12(Hd12* h);
struct Obj87 {
  virtual void F();
  char pad_4[2];
  unsigned short w6;
  int f8;
  int fc;
  Hd12 hd;
  Obj87(int u1, int u2, int* pc, int a4);
};

// FUNCTION: 00a87570
Obj87::Obj87(int u1, int u2, int* pc, int a4) {
  f8 = a4;
  w6 = 1;
  fc = *pc;
  Init12(&hd);
}
