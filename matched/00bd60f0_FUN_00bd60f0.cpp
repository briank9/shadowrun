// STATUS: MATCH (gen_clusters: E28)
// DOES: [Containers] Copies a range of 4-byte values from the end to the start, for overlapping ranges.
// NAME: MoveBackward_Dwords_00bd60f0
// copy_backward of 4-byte elements (returns the new dest).

// FUNCTION: 00bd60f0
int* CopyBack_00bd60f0(int* first, int* last, int* dest) { while (first != last) *--dest = *--last; return dest; }
