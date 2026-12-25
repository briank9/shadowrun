// STATUS: MATCH
// DOES: [Input] Stores the given values at offsets 0xc, 0, 4 and 8 of the object.
struct Quad4 {
  float f0;
  int f1;
  int f2;
  int f3;
  void Set(float a, int b, int c, int d);
};

// FUNCTION: 0089f370
void Quad4::Set(float a, int b, int c, int d) {
  f3 = b;
  f0 = a;
  f1 = c;
  f2 = d;
}
