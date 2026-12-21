// STATUS: 80.0% n kept in memory via volatile dec; original decs before the byte store (non-volatile order)
// FLAGS: /O1 /Gy /hotpatch
// FUNCTION: 00988c43
char* __fastcall FUN_00988c43(char* dst, const char* src, int n) {
  char* r = dst;
  while (n != 0) {
    *dst = *src;
    --*(volatile int*)&n;
    ++dst;
    ++src;
  }
  return r;
}
