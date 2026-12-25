// STATUS: MATCH std::copy (forward) of 12-byte float records (same body as 00859dc0, 005059f0): memberwise operator= in an
// DOES: [Containers] Copies a range of 12-byte entries, first to last, to another place and returns the end of the copy.
// inline template taking the pointers BY VALUE gives the edx = first - dest offset register ([edx+eax-8] = 2nd float).
struct Rec12 {
    float x, y, z;
    Rec12& operator=(const Rec12& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
template<class B1, class B2> B2 CopyT(B1 f, B1 l, B2 d) { for (; f != l; ++d, ++f) *d = *f; return d; }

// FUNCTION: 00859e80
Rec12* Records_CopyForward12(Rec12* first, Rec12* last, Rec12* out) { return CopyT(first, last, out); }
