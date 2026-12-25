// STATUS: MATCH (gen_clusters: E28)
// DOES: [Containers] Copies a range of 8-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy.
// copy_backward of 0x8-byte elements (memberwise assignment, x87 for float/double; returns the new dest).
struct T {
    int f_0;
    int f_4;
    T& operator=(const T& o) { f_0 = o.f_0; f_4 = o.f_4; return *this; }
};

// FUNCTION: 008547d0
T* CopyBack_008547d0(T* first, T* last, T* dest) { while (first != last) *--dest = *--last; return dest; }
