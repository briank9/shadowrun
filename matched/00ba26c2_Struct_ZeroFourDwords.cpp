// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets a named frame (16 bytes) to zero.
// NAME: XuiNamedFrame_Clear
// FUNCTION: 00ba26c2
void __stdcall Vec4_Zero(int* p) {
  p[0] = 0;
  p[1] = 0;
  p[2] = 0;
  p[3] = 0;
}
