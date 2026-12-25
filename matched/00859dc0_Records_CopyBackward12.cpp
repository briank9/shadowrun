// STATUS: MATCH std::copy (forward) of 12-byte float records, memberwise operator= in an inline template taking the
// DOES: [Containers] Copies a range of 12-byte entries, first to last, to another place and returns the end of the copy.
// pointers BY VALUE (edx = first - dest offset register; 2nd float read as [edx+eax-8] = plain scalar members).
struct Vec3_859dc0 {
    float x, y, z;
    Vec3_859dc0& operator=(const Vec3_859dc0& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
template<class B1, class B2> B2 CopyT(B1 f, B1 l, B2 d) { for (; f != l; ++d, ++f) *d = *f; return d; }

// FUNCTION: 00859dc0
Vec3_859dc0* Records_CopyBackward12(Vec3_859dc0* first, Vec3_859dc0* last, Vec3_859dc0* out) { return CopyT(first, last, out); }
