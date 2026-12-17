// STATUS: MATCH (gen_clusters: I26)
// `int* Get(int a, int b) { return &m[a][b]; }` on an int[4][3] member at +0.
struct X { int m[4][3]; int* Get(int a, int b); };

// FUNCTION: 004671b0
int* X::Get(int a, int b) { return &m[a][b]; }
