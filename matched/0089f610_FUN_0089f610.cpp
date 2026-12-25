// STATUS: MATCH (gen_clusters: I17)
// DOES: [Containers] Copies a range of 16-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy.
// copy_backward of a 16-byte struct of two doubles (implicit copy = two movq pairs).
struct T { double a, b; };

// FUNCTION: 0089f610
T* CopyBack_0089f610(T* first, T* last, T* dest) { while (first != last) *--dest = *--last; return dest; }
