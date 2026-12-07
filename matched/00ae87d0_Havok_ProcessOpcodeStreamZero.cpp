// STATUS: 89.1% frame is sub 0x0c (original sub 0x18, 3 dword locals plus helper at +0x10); arg order and stores already match
struct Obj {
  char pad_0[0x20];
  int n_20;
};
struct Blk {
  int a;
  int b;
  int c;
};
struct Hlp {
  void Havok_ProcessOpcodeStream(Blk* p, int n);
};
// FUNCTION: 00ae87d0
void Havok_ProcessOpcodeStreamZero(Obj* o, int param_2) {
  Hlp h;
  Blk b;
  b.c = param_2;
  b.a = 0;
  b.b = 0;
  h.Havok_ProcessOpcodeStream(&b, o->n_20);
}
