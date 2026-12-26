// STATUS: MATCH (100.0%, 63/63B)
// FUNCTION: 0x00a8dd10
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Containers] Copies a number of 12-byte entries, last one first.
// NAME: Copy12Backwards_00a8dd10
struct E12 { int a, b, c; };
void __cdecl Havok_CopyBackward(E12* dst, const E12* src, int n) {
  for (int i = n - 1; i >= 0; --i) {
    dst[i] = src[i];
  }
}
