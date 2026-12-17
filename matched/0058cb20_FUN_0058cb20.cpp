// STATUS: MATCH (gen_clusters: E28)
// copy_backward of 4-byte elements (returns the new dest).

// FUNCTION: 0058cb20
int* CopyBack_0058cb20(int* first, int* last, int* dest) { while (first != last) *--dest = *--last; return dest; }
