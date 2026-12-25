// STATUS: MATCH
// DOES: [Animation] Sets up an empty animation player and gives it two clips.
struct Pair { int a, b; void Set() { a = 0; b = 2; } };
struct O {
  int f0, f4, f8, fc;
  Pair p10;
  char pad_18[8];
  Pair p20;
  void Find(int a, int b, int c, int d);
  O* Init(int a, int b, int c, int d);
};
// FUNCTION: 004bfa00
O* O::Init(int a, int b, int c, int d) {
  f0 = 0; f4 = 0; f8 = 0; fc = 0;
  p10.Set();
  p20.Set();
  Find(a, b, c, d);
  return this;
}
