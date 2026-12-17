// STATUS: 59.1% partial; see log
struct A413ed0 {
  char pad_0[0x2d0];
  unsigned f2d0;
  bool Fn();
};

// FUNCTION: 00413ed0
bool A413ed0::Fn() {
  int t = (f2d0 < 4) ? -1 : 0;
  return (t + 1) == 0;
}
