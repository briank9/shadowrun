// STATUS: 16.0% (partial; header was wrongly MATCH)
// Cdecl wrapper: forwards (4, 9, a, 4) to the callee at 0x73ef20 (pushes 4, a, 9, 4).
int __cdecl Callee_73ef20(int a, int b, int c, int d);

// FUNCTION: 00712b20
int __cdecl Wrap_ErrCode9Param(unsigned char a) {
  int k = 4;
  return Callee_73ef20(k, 9, a, k);
}
