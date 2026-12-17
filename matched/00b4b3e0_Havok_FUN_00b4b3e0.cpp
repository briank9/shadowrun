// STATUS: MATCH (gen_clusters: H40)
// thiscall `int t; if (G(a, &t) == 0) { *out = t; return 0; } return 1;` (G a member: ecx passes through; t lives in
// the dead argument slot).
struct X { int G(int a, int* out); int F(int a, int* out); };

// FUNCTION: 00b4b3e0
int X::F(int a, int* out) { int t; if (G(a, &t) == 0) { *out = t; return 0; } return 1; }
