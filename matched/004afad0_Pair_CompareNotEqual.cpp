// STATUS: 64.5% branch layout of the second compare is inverted (original je to the return-0 block, ours jne); tried several source shapes
struct Pair {
    int a;
    int b;
    int NotEqual(const Pair* o) const;
};

// FUNCTION: 004afad0
int Pair::NotEqual(const Pair* o) const {
    if (a == o->a && b == o->b) return 0;
    return 1;
}
