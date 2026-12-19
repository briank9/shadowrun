// STATUS: PARTIAL
// Havok_FUN_00aa36c0 (00aa36c0)
// FUNCTION: 00aa36c0 ?backwardDiff@@YAXPAMH@Z
void backwardDiff(float* a, int n) {
  for (int i = n - 1; i > 0; --i) {
    a[i] -= a[i - 1];
  }
}
