// STATUS: MATCH
// FUNCTION: 005315e0
// FUN_005315e0: stdcall unsigned byte compare, returns (*a < *b) as 0/1 (sbb/neg of the carry).
int __stdcall FUN_005315e0(unsigned char* a, unsigned char* b) {
  return *a < *b;
}
