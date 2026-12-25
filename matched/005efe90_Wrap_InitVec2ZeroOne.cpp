// STATUS: MATCH
// DOES: [AI] Returns one of the eight directions as polar coordinates: the angle to the side, no angle up and the length 1.
// Wrap_InitVec2ZeroOne
float* __stdcall Angle_FromEnumRadians(float* out);

// FUNCTION: 005efe90
void __stdcall Wrap_InitVec2ZeroOne(float* v) {
  float tmp;
  float* p = Angle_FromEnumRadians(&tmp);
  v[1] = *p;
  v[0] = 0.0f;
  v[2] = 1.0f;
}
