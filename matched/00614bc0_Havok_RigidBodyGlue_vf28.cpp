// STATUS: MATCH (set float at +0x24 to 1.0f (SSE2))
// FUNCTION: 0x00614bc0
struct RigidBodyGlue {
  char pad_0[0x24];
  float f24;
  void vf28();
};
void RigidBodyGlue::vf28() {
  f24 = 1.0f;
}
