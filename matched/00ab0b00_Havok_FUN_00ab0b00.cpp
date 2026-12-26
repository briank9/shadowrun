// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Fills the atoms of a stiff spring constraint: both points at zero and length 0.
// NAME: hkStiffSpringConstraintData_InitAtoms_00ab0b00
struct CfgBase {
  char pad_4[2];
  unsigned short w6;
  unsigned int d8;
  CfgBase() : w6(1), d8(0) {}
};
struct Vec4 { float x, y, z, w; void setZero4() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; } };
struct Cfg : CfgBase {
  char pad_c[4];
  unsigned short w10;
  char pad_12[0xe];
  Vec4 v20;
  Vec4 v30;
  unsigned short w40;
  char pad_42[2];
  float f44;
  virtual void vf0();
  Cfg();
};
// FUNCTION: 00ab0b00
Cfg::Cfg() {
  w10 = 3;
  w40 = 6;
  v20.setZero4();
  v30.setZero4();
  f44 = 0.0f;
}
