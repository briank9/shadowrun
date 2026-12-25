// STATUS: MATCH (set float at +0x24 to 1.0f (SSE2))
// DOES: [Physics] Sets the float at offset 0x24 of the object to 1; virtual function 40 of Havok::RigidBodyGlue.
// FUNCTION: 0x00614bc0
struct RigidBodyGlue {
  char pad_0[0x24];
  float f24;
  void vf28();
};
void RigidBodyGlue::vf28() {
  f24 = 1.0f;
}
