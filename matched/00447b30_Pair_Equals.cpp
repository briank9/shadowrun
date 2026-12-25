// STATUS: MATCH
// DOES: [Core] Returns whether two pairs of 32-bit values (or two 64-bit values) are equal.
// FUNCTION: 00447b30
struct Pair {
    int a;
    int b;
    int Equals(Pair* o);
};
int Pair::Equals(Pair* o) {
    if (a == o->a && b == o->b) return 1;
    return 0;
}
