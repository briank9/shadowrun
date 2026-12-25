// STATUS: MATCH std::copy (forward) of 0x10-byte elements {double, float, pad}: memberwise operator= in an inline
// DOES: [Containers] Copies a range of 16-byte entries, first to last, to another place and returns the end of the copy.
// template taking the pointers BY VALUE; the float (2nd member) is read via the offset register [edx+eax-8].
struct T {
    double f_0;
    float f_8;
    char pad_c[0x4];
    T& operator=(const T& o) { f_0 = o.f_0; f_8 = o.f_8; return *this; }
};
template<class B1, class B2> B2 CopyT(B1 f, B1 l, B2 d) { for (; f != l; ++d, ++f) *d = *f; return d; }

// FUNCTION: 007b13e0
T* Copy_007b13e0(T* first, T* last, T* dest) { return CopyT(first, last, dest); }
