// STATUS: 13.3% register-ABI fastcall copy; original keeps n in memory and rotated test at bottom (/O1 form not exact)
// FLAGS: /O1 /Gy
// FUNCTION: 00988c43
char* __fastcall FUN_00988c43(char* dst, const char* src, int n) {
  char* r = dst;
  while (n != 0) {
    *dst = *src;
    --n;
    ++dst;
    ++src;
  }
  return r;
}
