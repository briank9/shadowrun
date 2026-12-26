// STATUS: MATCH
// DOES: [Containers] Works out the bytes a table for a number of entries needs: the next power of two (at least 4) times 16.
// NAME: hkPointerMap64_GetBufferSize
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
