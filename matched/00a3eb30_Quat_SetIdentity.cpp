// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Animation] Clears +0x00, +0x04 and +0x08 of the object and sets +0x0c to 1.
// FUNCTION: 00a3eb30
struct Quat {
  float x;
  float y;
  float z;
  float w;
  void SetIdentity();
};

void Quat::SetIdentity() {
  x = 0.0f;
  y = 0.0f;
  z = 0.0f;
  w = 1.0f;
}
