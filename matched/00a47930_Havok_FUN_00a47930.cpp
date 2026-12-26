// STATUS: MATCH
// DOES: [Containers] Creates four empty arrays (the mark in the highest bit says that their memory is not their own).
// NAME: FourArrays_Init_00a47930
struct Init_a47930 {
  int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38;
  Init_a47930* Reset();
};
// FUNCTION: 00a47930
Init_a47930* Init_a47930::Reset() {
  { int& q = fc; q = 0; }
  { int& q = f10; q = 0; }
  f14 = (int)0x80000000u;
  f18 = 0;
  f1c = 0;
  f20 = (int)0x80000000u;
  f24 = 0;
  f28 = 0;
  f2c = (int)0x80000000u;
  f30 = 0;
  f34 = 0;
  f38 = (int)0x80000000u;
  return this;
}
