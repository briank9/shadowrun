// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Tells whether two pairs of values are equal.
// NAME: Pair_Equals_009a1f80
// FUNCTION: 0x009a1f80

struct WwisePair_009a1f80 {
    int a;
    int b;
    int Equals(const WwisePair_009a1f80& o) const;
};

int WwisePair_009a1f80::Equals(const WwisePair_009a1f80& o) const {
    return o.a == a && o.b == b;
}
