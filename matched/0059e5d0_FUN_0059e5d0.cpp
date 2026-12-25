// STATUS: MATCH (gen_clusters: E28)
// DOES: [Containers] Copies a range of 16-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy.
// copy_backward of 0x10-byte elements (memberwise assignment, x87 for float/double; returns the new dest).
struct __declspec(align(8)) T {
    int f_0;
    int f_4;
    float f_8;
    T& operator=(const T& o) { f_0 = o.f_0; f_4 = o.f_4; f_8 = o.f_8; return *this; }
};

// FUNCTION: 0059e5d0
T* CopyBack_0059e5d0(T* first, T* last, T* dest) { while (first != last) *--dest = *--last; return dest; }
