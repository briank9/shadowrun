// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// Swap of three dwords between this and the argument record; returns nothing (thiscall, ret 4).
struct Tri { int a, b, c; void Swap(Tri* o); };
// FUNCTION: 00a4ca30
void Tri::Swap(Tri* o) {
  int ta = a;
  int tb = b;
  int tc = c;
  a = o->a;
  b = o->b;
  c = o->c;
  o->a = ta;
  o->b = tb;
  o->c = tc;
}
