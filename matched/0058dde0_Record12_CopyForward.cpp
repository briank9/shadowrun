// STATUS: MATCH std::copy (forward) of 0x10-byte elements; first 8 bytes = POD sub-struct K copied by its IMPLICIT
// DOES: [Containers] Copies a range of 16-byte entries, first to last, to another place and returns the end of the copy; used by Container_SyncCapacity and gaia::gaiaMission::gaiaMission.
// assignment ([ecx],[ecx+4]), then a scalar read via the offset register [edx+eax+8] (0058d5d0 recipe, forward loop).
struct K { int a, b; };
struct T {
    K first;
    int second;
    int pad;
    T& operator=(const T& o) { first = o.first; second = o.second; return *this; }
};
template<class B1, class B2> B2 CopyT(B1 f, B1 l, B2 d) { for (; f != l; ++d, ++f) *d = *f; return d; }

// FUNCTION: 0058dde0
T* Copy_0058dde0(T* first, T* last, T* dest) { return CopyT(first, last, dest); }
