// STATUS: MATCH
// FUNCTION: 005c6c80
// FUN_005c6c80: stdcall copy of a double if the destination is non-null.
void __stdcall FUN_005c6c80(double* dst, const double* src) {
  if (dst) {
    *dst = *src;
  }
}
