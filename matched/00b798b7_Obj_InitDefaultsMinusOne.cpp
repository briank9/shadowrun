// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Constructor of the data of a text presenter: standard text settings and no measured size (-1).
// NAME: XuiTextPresenter_ctorDefaults
struct Sub { void LoadSevenFields(); };
struct Obj {
  char pad_0[4];
  Sub sub;
  char pad_1[0x1b];
  float f20;
  int f24;
  int f28;
  Obj* InitDefaultsMinusOne();
};
// FUNCTION: 00b798b7
Obj* Obj::InitDefaultsMinusOne() {
  sub.LoadSevenFields();
  f24 = 0;
  f20 = -1.0f;
  f28 = 0;
  return this;
}
