// STATUS: MATCH (returns the out pointer)
// FLAGS: /O1 /Gy
// DOES: [Math] Multiplies a vector with two parts by a number.
// NAME: XuiVec2_Scale
// FUNCTION: 00b88264
float* __stdcall FUN_00b88264(float* out, float s, const float* in) {
  out[0] = in[0] * s;
  out[1] = in[1] * s;
  return out;
}
