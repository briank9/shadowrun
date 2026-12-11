// STATUS: MATCH
// FLAGS: /O1 /Gy
struct S4 { int pad; int v; };
struct F4 { int pad; float v; };
S4* Get0(); S4* Get1(); F4* Get2(); S4* Get3(); S4* Get4();
struct Ctx {
  int a, b; float c; int d, e, f, g;
  void Load();
};
// FUNCTION: 00b785bf
void Ctx::Load() {
  a = Get0()->v;
  b = Get1()->v;
  c = Get2()->v;
  d = 0;
  e = 0;
  f = Get3()->v;
  g = Get4()->v;
}
