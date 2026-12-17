// STATUS: MATCH (gen_clusters: E28)
// copy_backward of 4-byte elements (returns the new dest).

// FUNCTION: 00751360
int* CopyBack_00751360(int* first, int* last, int* dest) { while (first != last) *--dest = *--last; return dest; }
