// FLAGS: /O1 /Oy- /Gy
// Diff_Compare4Ints: writes four flags (0 or -1) telling whether the value pairs differ
// STATUS: MATCH
// DOES: [Math] Compares four whole numbers with four others; equal ones give a full mask.
// NAME: XMVectorEqualInt

// FUNCTION: 00bb434c
void __stdcall Diff_Compare4Ints(int* out, int a0, int a1, int a2, int a3,
                                 int b0, int b1, int b2, int b3) {
  out[0] = (a0 != b0) - 1;
  out[1] = (a1 != b1) - 1;
  out[2] = (a2 != b2) - 1;
  out[3] = (a3 != b3) - 1;
}
