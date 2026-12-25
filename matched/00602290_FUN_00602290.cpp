// STATUS: MATCH
// DOES: [Containers] Returns whether the first of two 32-bit values is less than the second (unsigned comparison of the values behind two addresses).
// FUNCTION: 00602290
// FUN_00602290: stdcall unsigned dword compare, returns (*a < *b) as 0/1 (sbb/neg of the carry).
int __stdcall FUN_00602290(unsigned* a, unsigned* b) {
  return *a < *b;
}
