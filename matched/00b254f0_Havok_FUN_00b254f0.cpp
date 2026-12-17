// STATUS: MATCH
// Two-int pair difference test: ((this.b - o.a) | (o.b - this.a)) & 0x80008000 (thiscall, 1 arg).
struct IntPair {
    int a;
    int b;
    int Diff(const IntPair* o) const;
};

// FUNCTION: 00b254f0
int IntPair::Diff(const IntPair* o) const {
    return ((b - o->a) | (o->b - a)) & 0x80008000;
}
