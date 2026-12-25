// STATUS: MATCH
// DOES: [Core] Creates a record from three values and clears its other fields.
struct Q447c20 {
  int a;
  int b;
  int c;
  int d;
  int e;
  unsigned char f;
  Q447c20* Init(int x, int y, int z);
};
// FUNCTION: 00447c20
Q447c20* Q447c20::Init(int x, int y, int z) {
  a = x;
  b = y;
  d = 0;
  e = 0;
  c = z;
  f = 0;
  return this;
}
