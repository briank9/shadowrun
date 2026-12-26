// STATUS: MATCH (returns the out pointer)
// FLAGS: /O1 /Gy
// DOES: [Math] Multiplies a vector in the plane by a number.
// NAME: XuiVec2_Scale_00ba299a
// FUNCTION: 00ba299a
float* __stdcall FUN_00ba299a(float* out, const float* in, float s) {
  out[0] = in[0] * s;
  out[1] = in[1] * s;
  return out;
}
