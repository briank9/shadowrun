// STATUS: 16.7% djb-style hash: original uses imul 0x21 and signed movsx; ours uses shl/add
// FLAGS: /O1 /Gy
// FUNCTION: 009933e0
int __cdecl FUN_009933e0(const char* s) {
  int h = 0x1505;
  while (*s) {
    h = h * 0x21 + *s;
    ++s;
  }
  return h;
}
