// STATUS: MATCH
// FUNCTION: 00a4cbf0
int Pool_ComputeBucketSize(int n) {
  int b = 4;
  if (n > 4) {
    do {
      b = b * 2;
    } while (b < n);
  }
  return b << 5;
}
