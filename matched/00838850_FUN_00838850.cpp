// STATUS: MATCH
// DOES: [Containers] Copies a range of 12-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy through the first argument.
// FUNCTION: 00838850
struct E12 { unsigned a, b, c; };
struct It12 {
    E12* p;
    It12(E12* x) : p(x) {}
    It12(const It12& o) : p(o.p) {}
};
It12 hkCopyBack12(E12* first, E12* last, E12* dest) {
    while (first != last) {
        --last;
        --dest;
        *dest = *last;
    }
    return It12(dest);
}
