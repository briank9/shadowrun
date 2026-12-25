// STATUS: MATCH
// DOES: [Network] Returns how many bits a number of entries takes: 44 for each, 8 for each of the second kind and 12 more; zero without entries.
// FUNCTION: 007602a0
int __stdcall FUN_007602a0(int a, int b) {
  if (a != 0) return a * 0x2c + b * 8 + 0xc;
  return 0;
}
