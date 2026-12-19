// FLAGS: /O1 /Gy /hotpatch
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
