// STATUS: MATCH (gen_clusters: H40)
// DOES: [Containers] Looks up the value for a key; returns 0 when found, else 1.
// NAME: hkStringMap_get_00b505b0
// thiscall `int t; if (G(a, &t) == 0) { *out = t; return 0; } return 1;` (G a member: ecx passes through; t lives in
// the dead argument slot).
struct X { int G(int a, int* out); int F(int a, int* out); };

// FUNCTION: 00b505b0
int X::F(int a, int* out) { int t; if (G(a, &t) == 0) { *out = t; return 0; } return 1; }
