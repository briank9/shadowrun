// FLAGS: /O2 /Gy
struct B { int L(); };
struct M { void Ins(int a, int b); int x; };
struct O { int G(B* b); char p[0x9c]; M m; void F(B* a, B* b); };
// FUNCTION: 00b4cb40
void O::F(B* a, B* b) { int i = G(b); int j = a->L(); m.Ins(j, i); }
