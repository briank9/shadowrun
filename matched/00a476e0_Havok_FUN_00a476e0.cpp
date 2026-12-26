// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Clears +0x0c, +0x08, +0x04, +0x00, +0x1c, +0x18, +0x14, +0x10, +0x2c, +0x28, +0x24 and +0x20 of the object.
// NAME: Havok_Obj_Clear_00a476e0
struct Mat3Zero {
  float m[12];                                         // 3x4 matrix, all zero
  void SetZero();
};

// FUNCTION: 00a476e0
void Mat3Zero::SetZero() {
  m[3] = 0.0f;
  m[2] = 0.0f;
  m[1] = 0.0f;
  m[0] = 0.0f;
  m[7] = 0.0f;
  m[6] = 0.0f;
  m[5] = 0.0f;
  m[4] = 0.0f;
  m[11] = 0.0f;
  m[10] = 0.0f;
  m[9] = 0.0f;
  m[8] = 0.0f;
}
