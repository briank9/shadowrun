// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Clears +0x0c, +0x08, +0x04, +0x00, +0x1c, +0x18, +0x14 and +0x10 of the object and returns the object.
// NAME: Havok_Obj_Clear_00b6fb90
struct F8Zero {
  float v[8];
  F8Zero* ZeroAll();
};

// FUNCTION: 00b6fb90
F8Zero* F8Zero::ZeroAll() {
  v[4] = v[5] = v[6] = v[7] = v[0] = v[1] = v[2] = v[3] = 0.0f;
  return this;
}
