// STATUS: MATCH
// FUNCTION: 00a4ca60
int Havok_FUN_00a4ca60(int n) {
  int b = 4;
  if (n > 4) {
    do {
      b = b * 2;
    } while (b < n);
  }
  return b << 4;
}
