// STATUS: 39.6% (from twin 00846210)
// copy_backward of 0x10-byte elements (memberwise operator=, x87 for float/double), the loop in an inline
// template taking the pointers BY VALUE, called from the function (gives the edx = last - dest induction).
struct T {
    int f_0;
    char npad1[4]; int f_4;
    double f_8;
    T& operator=(const T& o) { f_0 = o.f_0; f_4 = o.f_4; f_8 = o.f_8; return *this; }
};
template<class B1, class B2> B2 CopyBackT(B1 f, B1 l, B2 d) { while (f != l) *--d = *--l; return d; }

// FUNCTION: 0058dde0
T* CopyBack_0058dde0(T* first, T* last, T* dest) { return CopyBackT(first, last, dest); }
