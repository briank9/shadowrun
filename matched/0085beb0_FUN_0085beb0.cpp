// STATUS: MATCH
struct Quad { int a; int b; int c; int d; Quad* Init(); };
// FUNCTION: 0085beb0
Quad* Quad::Init() {
  a = 30;
  c = 30;
  b = 50;
  d = 50;
  return this;
}
