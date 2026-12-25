// STATUS: MATCH (32-loop unrolled x4 by cl; Link array starts at +0x204, flag at Link+4)
// DOES: [Network] Copies the indices of 32 machines from a voice message and clears their names.
struct B { int v; };
struct A { int p[0x11]; };
struct E : A, B {};
struct Link { int pre[1]; bool used; char p1[63]; int v; 
  __forceinline void Set(E* e) { B* b = e; v = b->v; used = false; } };
struct T {
  char p0[0x208-4]; Link links[32];
  void Init(E* src);
};
// FUNCTION: 00659c90
void T::Init(E* src) {
  for (int i = 0; i < 32; i++) links[i].Set(&src[i]);
}
