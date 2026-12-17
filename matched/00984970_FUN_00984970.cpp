// STATUS: MATCH (gen_clusters: H30)
// two-field inequality as int: `if (a == o.a && b == o.b) return 0; return 1;`.
struct P { int a, b; int Ne(const P& o) const; };

// FUNCTION: 00984970
int P::Ne(const P& o) const { if (a == o.a && b == o.b) return 0; return 1; }
