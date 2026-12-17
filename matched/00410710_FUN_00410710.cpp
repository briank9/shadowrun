// STATUS: MATCH (automatch: twin of 00447b30)
// FUNCTION: 00410710
struct Pair {
    int a;
    int b;
    int Equals(Pair* o);
};
int Pair::Equals(Pair* o) {
    if (a == o->a && b == o->b) return 1;
    return 0;
}
