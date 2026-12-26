// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Math] Subtracts one vector from another.
// NAME: XMVectorSubtract
// Vec4_Subtract: component-wise a - b of two Vec4 passed by value (x87), result stored through the pointer.
// FUNCTION: 00bb4446
void __stdcall Vec4_Subtract(float* out, float a0, float a1, float a2, float a3,
                             float b0, float b1, float b2, float b3) {
  out[0] = a0 - b0;
  out[1] = a1 - b1;
  out[2] = a2 - b2;
  out[3] = a3 - b3;
}
