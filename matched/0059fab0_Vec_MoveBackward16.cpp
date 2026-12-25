// STATUS: MATCH copy_backward of 16-byte records: first 8 bytes = POD sub-struct K copied by its IMPLICIT assignment
// DOES: [Containers] Copies a range of 16-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy.
// ([ecx-0x10],[ecx+4]), then a float read via the offset register [edx+eax+8] (0058d5d0 recipe).
struct K { int a, b; };
struct T {
    K first;
    float second;
    int pad;
    T& operator=(const T& o) { first = o.first; second = o.second; return *this; }
};
template<class B1, class B2> B2 CopyBackT(B1 f, B1 l, B2 d) { while (f != l) *--d = *--l; return d; }

// FUNCTION: 0059fab0
T* Vec_MoveBackward16(T* first, T* last, T* dest) { return CopyBackT(first, last, dest); }
