// STATUS: MATCH (gen_clusters: I60)
// backward int copy by index: `for (int i = n - 1; i >= 0; i--) dst[i] = src[i];`.
// FUNCTION: 00b1d960
void Copy_00b1d960(int* dst, const int* src, int n) { for (int i = n - 1; i >= 0; i--) dst[i] = src[i]; }
