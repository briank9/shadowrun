// STATUS: MATCH
// DOES: [Rendering] Creates a record with three values, a copy of the given data and a mark; the last byte starts as zero.
struct Sub { int d[2]; void Init(const int* p); };
struct Obj {
  int a0, a1, a2;                        // +0x00 .. +0x08
  int b0, b1, b2;                        // +0x0c .. +0x14
  Sub sub;                               // +0x18
  unsigned char f0, f1;                  // +0x20, +0x21
  Obj* Init(int p1, int p2, int p3, const int* p4, unsigned char p5);
};
// FUNCTION: 0055d330
Obj* Obj::Init(int p1, int p2, int p3, const int* p4, unsigned char p5) {
  a0 = p1;
  a1 = p2;
  a2 = p3;
  b0 = p4[0];
  b1 = p4[1];
  b2 = p4[2];
  sub.Init(p4 + 3);
  f0 = p5;
  f1 = 0;
  return this;
}
