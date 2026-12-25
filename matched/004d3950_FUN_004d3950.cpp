// STATUS: MATCH
// DOES: [Containers] Returns whether the first of two 32-bit values is less than the second (unsigned comparison of the values behind two addresses).
// FUNCTION: 004d3950
// FUN_004d3950: stdcall unsigned dword compare, returns (*a < *b) as 0/1 (sbb/neg of the carry).
int __stdcall FUN_004d3950(unsigned* a, unsigned* b) {
  return *a < *b;
}
