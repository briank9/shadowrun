// STATUS: MATCH
// DOES: [UI] Constructor of a slider: range 0 to 100, value 0, step 1.
// NAME: XuiSlider_ctor
struct Obj_00b90d5f {
  char pad_0[0x4];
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
  int f2c;
  unsigned short f30;
  unsigned short f32;
  char pad_34[0x14];
  int f48;
  int f4c;
  Obj_00b90d5f* InitRangeDefaults();
};
// FUNCTION: 00b90d5f
Obj_00b90d5f* Obj_00b90d5f::InitRangeDefaults() {
  f4 = 0;
  f10 = 0;
  f14 = 100;
  f18 = 0;
  f1c = 1;
  f20 = 0;
  f24 = 0;
  f28 = 0;
  f2c = 0;
  f30 = 0x30;
  f32 = 0;
  f48 = 0;
  f8 = 0;
  fc = 0;
  f4c = 0;
  return this;
}
