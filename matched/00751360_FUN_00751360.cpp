// STATUS: MATCH (gen_clusters: E28)
// DOES: [Containers] Copies a range of 4-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy.
// copy_backward of 4-byte elements (returns the new dest).

// FUNCTION: 00751360
int* CopyBack_00751360(int* first, int* last, int* dest) { while (first != last) *--dest = *--last; return dest; }
