// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00af8ad0
void __cdecl Swap00af8ad0(float* a, float* b) {
  float t = *a;
  *a = *b;
  *b = t;
}
