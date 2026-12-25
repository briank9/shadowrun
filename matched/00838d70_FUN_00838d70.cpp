// STATUS: MATCH copy_backward 12B via the inline by-value template `CopyBackT(f,l,d){while(f!=l)*--d=*--l;return d;}` (cmp edx,eax order comes from the template, not a hand loop)
// DOES: [Containers] Copies a range of 12-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy through the first argument.
// FUNCTION: 00838d70
struct E12 { unsigned a, b, c; };
struct It12 {
    E12* p;
    It12(E12* x) : p(x) {}
    It12(const It12& o) : p(o.p) {}
};
template<class B1, class B2> B2 CopyBackT(B1 f, B1 l, B2 d) { while (f != l) *--d = *--l; return d; }
It12 hkCopyBack12b(E12* first, E12* last, E12* dest) {
    dest = CopyBackT(first, last, dest);
    return It12(dest);
}
