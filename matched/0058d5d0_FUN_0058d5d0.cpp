// STATUS: MATCH
// DOES: [Containers] Copies a range of 16-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy.
// copy_backward of 0x10-byte elements, loop in an inline template taking the pointers BY VALUE (twin 00846210).
// The element's operator= copies an 8-byte POD sub-struct K with its IMPLICIT (compiler-generated) assignment and
// then one int: the implicit 8-byte struct copy is two dword moves [ecx-0x10]/[ecx+4], and the following scalar
// member is the one read through the offset register ([edx+eax+8]). Three plain int members give [edx+eax+4].
struct K { int a, b; };
struct T {
    K first;
    int second;
    int pad;
    T& operator=(const T& o) { first = o.first; second = o.second; return *this; }
};
template<class B1, class B2> B2 CopyBackT(B1 f, B1 l, B2 d) { while (f != l) *--d = *--l; return d; }

// FUNCTION: 0058d5d0
T* CopyBack_0058d5d0(T* first, T* last, T* dest) { return CopyBackT(first, last, dest); }
