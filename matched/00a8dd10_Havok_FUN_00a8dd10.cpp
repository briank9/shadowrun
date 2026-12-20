// STATUS: MATCH (100.0%, 63/63B)
// FUNCTION: 0x00a8dd10
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct E12 { int a, b, c; };
void __cdecl Havok_CopyBackward(E12* dst, const E12* src, int n) {
  for (int i = n - 1; i >= 0; --i) {
    dst[i] = src[i];
  }
}
