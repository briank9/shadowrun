// STATUS: MATCH (gen_clusters: I60)
// backward int copy by index: `for (int i = n - 1; i >= 0; i--) dst[i] = src[i];`.
// FUNCTION: 00af6380
void Copy_00af6380(int* dst, const int* src, int n) { for (int i = n - 1; i >= 0; i--) dst[i] = src[i]; }
