// STATUS: MATCH
// DOES: [Containers] Copies a range of 16-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy.
// FLAGS: /O2 /Gy
struct E { double d; int i; };
// FUNCTION: 008baa60
E* __cdecl MoveBack(E* first, E* last, E* dst) {
    while (first != last) {
        --last;
        --dst;
        dst->d = last->d;
        dst->i = last->i;
    }
    return dst;
}
