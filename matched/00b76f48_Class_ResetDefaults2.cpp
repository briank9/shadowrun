// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Constructor of the data of a menu list: everything zero, no chosen entry (-1).
// NAME: XuiList_ctorDefaults
struct Cls {
  int pad_0;
  int m4, m8, mc, m10, m14, m18, m1c;
  float f20, f24, f28, f2c;
  float f30, f34, f38, f3c, f40, f44, f48, f4c;
  float f50, f54, f58;
  int m5c, m60, m64, m68, m6c, m70;
  int m74;
  int m78, m7c;
  int m80, m84;
  int m88, m8c;
  Cls* Reset();
};
// FUNCTION: 00b76f48
Cls* Cls::Reset() {
  m80 = -1; f20 = 0;
  m74 = -1; f24 = 0;
  m84 = -1; f28 = 0;
  f2c = 0; f50 = 0;
  m4 = 0; f54 = 0;
  m8 = 1; f58 = 0;
  mc = 0; f30 = 0;
  m10 = 0; f34 = 0;
  m14 = 0; f38 = 0;
  m18 = 0; f3c = 0;
  m1c = 0; f40 = 0;
  m5c = 0; f44 = 0;
  m60 = 0; f48 = 0;
  m64 = 0; f4c = 0;
  m68 = 0; m6c = 0; m70 = 0; m78 = 0; m7c = 0; m88 = 0; m8c = 0;
  return this;
}
