// STATUS: MATCH
// DOES: [Physics] Empties the list of stored contact points of two convex shapes.
// NAME: hkGskManifold_init
struct ShortRec {
  char pad_0[2];
  unsigned short s2;
  char pad_4[2];
  unsigned short s6;
  char pad_8[2];
  unsigned short sa;
  char pad_c[2];
  unsigned short se;
  char pad_10[2];
  unsigned short s12;
  char pad_14[2];
  unsigned short s16;
  char pad_18[2];
  unsigned short s1a;
  char pad_1c[2];
  unsigned short s1e;
  unsigned char b20;
  unsigned char b21;
  unsigned char b22;
  ShortRec* Struct_ResetShortFields();
};

// FUNCTION: 00a94ce0
ShortRec* ShortRec::Struct_ResetShortFields() {
  s2 = 0;
  s6 = 0;
  sa = 0;
  se = 0;
  s12 = 0;
  s16 = 0;
  s1a = 0;
  s1e = 0;
  b21 = 0;
  b20 = 0;
  b22 = 0;
  return this;
}
