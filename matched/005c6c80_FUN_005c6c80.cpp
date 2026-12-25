// STATUS: MATCH
// DOES: [AI] Copies the first 8-byte value of the second argument to offset 0 of the first argument; does nothing when the first argument is null.
// FUNCTION: 005c6c80
// FUN_005c6c80: stdcall copy of a double if the destination is non-null.
void __stdcall FUN_005c6c80(double* dst, const double* src) {
  if (dst) {
    *dst = *src;
  }
}
