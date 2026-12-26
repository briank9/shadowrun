// STATUS: MATCH (gen_clusters: I60)
// DOES: [Containers] Copies a number of 4-byte entries from the second argument to the first, starting with the last one (so the two places may overlap); the third argument is the number.
// NAME: HkArray_CopyBackwards4_00b1d960
// backward int copy by index: `for (int i = n - 1; i >= 0; i--) dst[i] = src[i];`.
// FUNCTION: 00b1d960
void Copy_00b1d960(int* dst, const int* src, int n) { for (int i = n - 1; i >= 0; i--) dst[i] = src[i]; }
