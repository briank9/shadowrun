// STATUS: 15.4%
// Record12_CopyForward: cdecl copy of 16-byte records from src up to end into dst (the third word is read through a src-dst delta).
// FLAGS: /O2 /Gy
// FUNCTION: 0058dde0
void Record12_CopyForward(int* src, int* end, int* dst) {
  for (; src != end; src += 4, dst += 4) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
  }
}
