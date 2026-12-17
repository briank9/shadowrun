// FLAGS: /O1 /Gy
// STATUS: 37.5% original keeps a separate E_OUTOFMEMORY join with a jmp; the field init and store order differ
struct Obj {
  void* f0;
  unsigned int f4;
  unsigned int f8;
  int fc;
  unsigned int f10;
  unsigned int f14;
};
void* __stdcall Alloc18(unsigned int n);
// FUNCTION: 00b78330
int __stdcall Make(void* a1, Obj** out) {
  Obj* o = (Obj*)Alloc18(0x18);
  if (o) {
    o->f4 = 0;
    o->fc = -1;
    o->f8 = 1;
    o->f10 = 0;
    o->f14 = 1;
  }
  if (!o) return (int)0x8007000e;
  o->f0 = a1;
  *out = o;
  return 0;
}
