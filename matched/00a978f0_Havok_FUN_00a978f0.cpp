// STATUS: MATCH
// DOES: [Animation] Works out the bytes a packed block takes: 4 bytes for each raw value, then the bits of the others, rounded up.
// NAME: Wavelet_GetPackedSize_00a978f0
// FUNCTION: 00a978f0
int FUN_00a978f0(int x, const unsigned char* p) {
  int b0 = p[0];
  int b1 = p[1];
  int t = (x - b1) * b0 + 7;
  return t / 8 + 4 * b1;
}
