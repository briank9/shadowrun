// STATUS: MATCH
// FUNCTION: 004dae60
// FUN_004dae60: stdcall unsigned dword compare, returns (*a < *b) as 0/1 (sbb/neg of the carry).
int __stdcall FUN_004dae60(unsigned* a, unsigned* b) {
  return *a < *b;
}
