// STATUS: MATCH
// FUNCTION: 005eff90
// FLAGS: /O2 /Gy
// DOES: [AI] Returns whether the lowest four switches of two values are equal.
// NAME: Flags4_IsEqual_005eff90
struct Bits {
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
    unsigned int b3 : 1;
    int Match(const Bits& o);
};
int Bits::Match(const Bits& o) {
    return b0 == o.b0 && b1 == o.b1 && b2 == o.b2 && b3 == o.b3;
}
