// STATUS: MATCH
// DOES: [Containers] Fills a number of 8-byte entries, one after another, with copies of one value.
// FLAGS: /O2 /Gy /EHsc
// cdecl copy of n doubles (x87 fld/fstp, no SSE2): while (n-- > 0) *dst++ = *src.
// dst = arg1, n = arg2, src = arg3.
// FUNCTION: 005c6bd0
void CopyDoubles_005c6bd0(double* dst, unsigned n, const double* src) {
  while (n-- > 0) { *dst = *src; dst++; }
}
