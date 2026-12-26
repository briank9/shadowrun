// STATUS: MATCH
// DOES: [Reflection] Fills the description of a class (name, parent, sizes, interfaces, enums, members and defaults); the fourth value is not used.
// NAME: hkClass_ctor
struct O {
  int f[9];
  O* Set(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10);
};

// FUNCTION: 00a4c270
O* O::Set(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10) {
  f[0] = p1; f[1] = p2; f[2] = p3; f[3] = p5; f[4] = p6; f[5] = p7; f[6] = p8; f[7] = p9; f[8] = p10;
  return this;
}

