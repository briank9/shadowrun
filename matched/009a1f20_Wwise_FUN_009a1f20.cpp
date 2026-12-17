// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a1f20

struct WwisePair_009a1f20 {
    int a;
    int b;
    int Equals(const WwisePair_009a1f20& o) const;
};

int WwisePair_009a1f20::Equals(const WwisePair_009a1f20& o) const {
    return a == o.a && b == o.b;
}
