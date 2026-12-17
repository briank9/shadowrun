// STATUS: MATCH (gen_clusters: I17)
// copy_backward of a 16-byte struct of two doubles (implicit copy = two movq pairs).
struct T { double a, b; };

// FUNCTION: 0089f610
T* CopyBack_0089f610(T* first, T* last, T* dest) { while (first != last) *--dest = *--last; return dest; }
