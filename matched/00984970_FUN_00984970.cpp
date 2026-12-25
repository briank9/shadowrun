// STATUS: MATCH (gen_clusters: H30)
// DOES: [Core] Returns whether two pairs of 32-bit values (or two 64-bit values) are different.
// two-field inequality as int: `if (a == o.a && b == o.b) return 0; return 1;`.
struct P { int a, b; int Ne(const P& o) const; };

// FUNCTION: 00984970
int P::Ne(const P& o) const { if (a == o.a && b == o.b) return 0; return 1; }
