// STATUS: MATCH
// DOES: [UI] Sets 32 bytes to zero.
// NAME: XuiZero32
// FUNCTION: 00ba2387
void __stdcall Vec8_ZeroFill(int* p) {
  p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0;
  p[4] = 0; p[5] = 0; p[6] = 0; p[7] = 0;
}
