// STATUS: 82.2% x87 operand order: the original loads b first (fld [ebp+0x1c]) then fmul a; ours loads a first for every operand order tried
// FLAGS: /O1 /Gy
// Vec4_MulComponents: component-wise b * a of two Vec4 passed by value (x87), result stored through the pointer.
// FUNCTION: 00bb4473
void __stdcall Vec4_MulComponents(float* out, float a0, float a1, float a2, float a3,
                                  float b0, float b1, float b2, float b3) {
  out[0] = b0 * a0;
  out[1] = b1 * a1;
  out[2] = b2 * a2;
  out[3] = b3 * a3;
}
