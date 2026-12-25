// STATUS: MATCH copy_backward of 0x10-byte elements; first 8 bytes = POD sub-struct K copied by its IMPLICIT assignment
// DOES: [Containers] Copies a range of 16-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy.
// (2nd dword read as [ecx+4]), then a float read via the offset register [edx+eax+8] (lesson from 0058d5d0).
struct K { int a, b; };
struct T {
    K first;
    float second;
    int pad;
    T& operator=(const T& o) { first = o.first; second = o.second; return *this; }
};
template<class B1, class B2> B2 CopyBackT(B1 f, B1 l, B2 d) { while (f != l) *--d = *--l; return d; }

// FUNCTION: 0059ec80
T* CopyBack_0059ec80(T* first, T* last, T* dest) { return CopyBackT(first, last, dest); }
