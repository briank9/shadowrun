// STATUS: MATCH
// DOES: [Containers] Copies a range of 32-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy; used by LoadOutEntry32_CopyBackward.

struct E {
    float a; int b; int c; int pad; int d; int e; float f; int g;
    E& operator=(const E& o) {
        a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f; g = o.g;
        return *this;
    }
};

// FUNCTION: 0089fcb0
E* Entry32_CopyBackward(E* first, E* last, E* dest) {
    while (first != last) {
        --last;
        --dest;
        *dest = *last;
    }
    return dest;
}