// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Clears the columns of the motors that are at their limit in the matrix between two chain links.
// NAME: hkPoweredChain_ClearFixedColumns
struct hkVector4 {
  float v[4];
  void setZero4() { v[0] = v[1] = v[2] = v[3] = 0.0f; }
};
struct Target {
  char pad_0[0x30];
  hkVector4 a[3];     // 0x30
  char pad_60[0x30];
  hkVector4 b[3];     // 0x90
};

// FUNCTION: 00bebc30
void ResetFlagsAndFields(const unsigned char* flags, Target* t) {
  if (*flags) {
    if (*flags & 3) {
      t->a[0].setZero4();
      t->b[0].setZero4();
    }
    if (*flags & 0xc) {
      t->a[1].setZero4();
      t->b[1].setZero4();
    }
    if (*flags & 0x30) {
      t->a[2].setZero4();
      t->b[2].setZero4();
    }
  }
}
