// STATUS: 98.0% orig loads last first (eax) and compares cmp edx,eax; loop-compare join tricks did not move it
// FUNCTION: 00838d70
struct E12 { unsigned a, b, c; };
struct It12 {
    E12* p;
    It12(E12* x) : p(x) {}
    It12(const It12& o) : p(o.p) {}
};
It12 hkCopyBack12b(E12* first, E12* last, E12* dest) {
    while (last != first) {
        --last;
        --dest;
        *dest = *last;
    }
    return It12(dest);
}
