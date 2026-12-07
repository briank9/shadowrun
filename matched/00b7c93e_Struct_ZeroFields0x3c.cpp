// STATUS: MATCH
struct Struct {
  int f0;
  int f4;
  int f8;
  int fc;
  int f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
  Struct* ZeroFields0x3c();
};

// FUNCTION: 00b7c93e
Struct* Struct::ZeroFields0x3c() {
  f10 = 0; f14 = 0; f18 = 0; f1c = 0; f20 = 0; f24 = 0; f28 = 0; f2c = 0;
  f30 = 0; f34 = 0; f38 = 0; f3c = 0;
  f4 = 0; f8 = 0; fc = 0;
  return this;
}
