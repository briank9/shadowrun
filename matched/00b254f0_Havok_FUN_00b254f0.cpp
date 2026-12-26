// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x04 of the object minus the value behind the argument combined with the value at +0x04 of the argument minus the value at +0x00 masked with 80008000.
// NAME: Havok_Get_Computed_00b254f0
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
