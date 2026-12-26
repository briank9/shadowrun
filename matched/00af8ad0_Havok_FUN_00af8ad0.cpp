// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Exchanges two numbers.
// NAME: SwapFloats_00af8ad0
// FUNCTION: 00af8ad0
void __cdecl Swap00af8ad0(float* a, float* b) {
  float t = *a;
  *a = *b;
  *b = t;
}
