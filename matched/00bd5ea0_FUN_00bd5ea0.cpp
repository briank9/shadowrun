// STATUS: MATCH (gen_clusters: E28)
// DOES: [Containers] Copies a range of 8-byte values from the end to the start, for overlapping ranges.
// NAME: MoveBackward_Pairs_00bd5ea0
// copy_backward of 0x8-byte elements (memberwise assignment, x87 for float/double; returns the new dest).
struct T {
    int f_0;
    int f_4;
    T& operator=(const T& o) { f_0 = o.f_0; f_4 = o.f_4; return *this; }
};

// FUNCTION: 00bd5ea0
T* CopyBack_00bd5ea0(T* first, T* last, T* dest) { while (first != last) *--dest = *--last; return dest; }
