// STATUS: MATCH (gen_clusters: H30)
// DOES: [Core] Returns whether two pairs of 32-bit values are different.
// `bool operator!=(const P& o) const { return !(*this == o); }` with an inline two-field operator==.
struct P {
    int a, b;
    bool operator==(const P& o) const { return a == o.a && b == o.b; }
    bool operator!=(const P& o) const;
};

// FUNCTION: 00439630
bool P::operator!=(const P& o) const { return !(*this == o); }
