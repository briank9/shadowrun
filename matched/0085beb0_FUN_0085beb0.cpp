// STATUS: MATCH
// DOES: [Core] Sets the 32-bit values at offsets 0 and 8 of the object to 0x1e, sets the 32-bit values at offsets 4 and 0xc of the object to 0x32 and returns the object.
struct Quad { int a; int b; int c; int d; Quad* Init(); };
// FUNCTION: 0085beb0
Quad* Quad::Init() {
  a = 30;
  c = 30;
  b = 50;
  d = 50;
  return this;
}
