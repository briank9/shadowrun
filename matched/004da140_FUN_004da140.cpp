// STATUS: MATCH
// DOES: [Core] Creates a record from two values; the first field becomes 1 and the last three zero.
struct Ctor4da {
  int f0;
  int f4;
  int f8;
  int fc;
  int f10;
  int f14;
  int f18;
  Ctor4da(int a, int b);
};
// FUNCTION: 004da140
Ctor4da::Ctor4da(int a, int b) {
  f4 = a;
  f0 = 1;
  f8 = b;
  f10 = 0;
  f14 = 0;
  f18 = 0;
}
