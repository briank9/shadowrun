// STATUS: MATCH (one 24-byte local: {a, b, Hlp h} with the call on the embedded h (this = &local+8))
struct Obj {
  char pad_0[0x20];
  int n_20;
};
struct Blk;
struct Hlp {
  int c;
  int pad[3];
  void Havok_ProcessOpcodeStream(Blk* p, int n);
};
struct Blk {
  int a;
  int b;
  Hlp h;
};
// FUNCTION: 00ae87d0
// FLAGS: /O2 /Gy /EHsc
void Havok_ProcessOpcodeStreamZero(Obj* o, int param_2) {
  Blk b;
  b.h.c = param_2;
  b.a = 0;
  b.b = 0;
  b.h.Havok_ProcessOpcodeStream(&b, o->n_20);
}
