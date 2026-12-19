// STATUS: 64.5% trying nested if for block layout
// FLAGS: /O2 /Gy
struct Pair {
    int a;
    int b;
    int NotEqual(const Pair* other) const;
};
// FUNCTION: 0063db20
int Pair::NotEqual(const Pair* other) const {
    return !(a == other->a && b == other->b);
}
