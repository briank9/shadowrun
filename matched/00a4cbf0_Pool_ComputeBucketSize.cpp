// STATUS: MATCH
// DOES: [Containers] Works out the bytes a table for a number of entries needs: the next power of two (at least 4) times 32.
// NAME: hkPointerMap64_GetBufferSizeB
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
