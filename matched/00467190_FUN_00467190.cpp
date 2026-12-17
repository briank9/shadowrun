// STATUS: MATCH (gen_clusters: I76)
// `int* Get(int a, int b) { return &m[a][b]; }` on an int[4][4] member at +0.
struct X { int m[4][4]; int* Get(int a, int b); };

// FUNCTION: 00467190
int* X::Get(int a, int b) { return &m[a][b]; }
