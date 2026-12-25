// STATUS: MATCH std::copy (forward) of 0x10-byte elements, plain memberwise operator= (int,int,double):
// DOES: [Containers] Copies a range of 16-byte entries, first to last, to another place and returns the end of the copy.
// 2nd dword via the offset register [edx+eax+4] (twin of copy_backward 00846210, forward loop).
struct T {
    int f_0;
    int f_4;
    double f_8;
    T& operator=(const T& o) { f_0 = o.f_0; f_4 = o.f_4; f_8 = o.f_8; return *this; }
};
template<class B1, class B2> B2 CopyT(B1 f, B1 l, B2 d) { for (; f != l; ++d, ++f) *d = *f; return d; }

// FUNCTION: 00846170
T* Copy_00846170(T* first, T* last, T* dest) { return CopyT(first, last, dest); }
