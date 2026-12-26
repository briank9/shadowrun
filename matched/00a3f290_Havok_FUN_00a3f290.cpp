// STATUS: MATCH
// DOES: [Animation] Creates empty data for a skeleton mapper: no skeletons and three empty lists.
// NAME: hkaSkeletonMapperData_ctor_00a3f290
struct Init_a3f290 {
  int f0;
  int f4;
  int f8;
  int fc;
  int f10;
  int f14;
  int f18;
  int f1c;
  int f20;
  int f24;
  int f28;
  unsigned char f2c;
  Init_a3f290* Reset();
};
// FUNCTION: 00a3f290
Init_a3f290* Init_a3f290::Reset() {
  { int& q = f8; q = 0; }
  { int& q = fc; q = 0; }
  { int& q = f10; q = (int)0x80000000u; }
  f14 = 0;
  f18 = 0;
  f1c = (int)0x80000000u;
  f20 = 0;
  f24 = 0;
  f28 = (int)0x80000000u;
  f0 = 0;
  f4 = 0;
  f2c = 1;
  return this;
}
