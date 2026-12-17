// STATUS: MATCH (gen_clusters: E28)
// copy_backward of 4-byte elements (returns the new dest).

// FUNCTION: 0089d7f0
int* CopyBack_0089d7f0(int* first, int* last, int* dest) { while (first != last) *--dest = *--last; return dest; }
