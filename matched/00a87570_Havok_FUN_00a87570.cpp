// STATUS: 87.0% (69/69B; non-polymorphic Base87 puts f8/w6 before vptr; only lea eax,[esi+0x10]/mov word [esi+6],1 swapped)
struct Hd12 { int lo; int hi; unsigned top; Hd12() : lo(0), hi(0), top(0x80000000) {} };
void __cdecl Init12(Hd12* h);
struct Base87 {
  char pad_4[2];
  unsigned short w6;
  int f8;
  Base87(int a4) : f8(a4), w6(1) {}
};
struct Obj87 : Base87 {
  int fc;
  Hd12 hd;
  virtual void F();
  Obj87(int u1, int u2, int* pc, int a4);
};
// FUNCTION: 00a87570
Obj87::Obj87(int u1, int u2, int* pc, int a4) : Base87(a4) {
  fc = *pc;
  Init12(&hd);
}
