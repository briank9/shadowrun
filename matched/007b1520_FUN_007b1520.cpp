// STATUS: MATCH (gen_clusters: G45)
// DOES: [Containers] Copies a range of 16-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy.
// copy_backward of 0x10-byte elements (memberwise operator=, x87 for float/double), the loop in an inline
// template taking the pointers BY VALUE, called from the function (gives the edx = last - dest induction).
struct T {
    double f_0;
    float f_8;
    char pad_c[0x4];
    T& operator=(const T& o) { f_0 = o.f_0; f_8 = o.f_8; return *this; }
};
template<class B1, class B2> B2 CopyBackT(B1 f, B1 l, B2 d) { while (f != l) *--d = *--l; return d; }

// FUNCTION: 007b1520
T* CopyBack_007b1520(T* first, T* last, T* dest) { return CopyBackT(first, last, dest); }
