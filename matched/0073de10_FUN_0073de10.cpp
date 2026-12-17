// STATUS: MATCH (gen_clusters: I33)
// `if (n != 0 && --n == 0) p = 0;`.
struct X { int a, b, c; int p; int n; void F(); };

// FUNCTION: 0073de10
void X::F() { if (n != 0 && --n == 0) p = 0; }
