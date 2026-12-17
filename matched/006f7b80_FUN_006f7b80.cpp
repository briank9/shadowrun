// STATUS: MATCH (gen_clusters: E28)
// copy_backward of 4-byte elements (returns the new dest).

// FUNCTION: 006f7b80
int* CopyBack_006f7b80(int* first, int* last, int* dest) { while (first != last) *--dest = *--last; return dest; }
