// STATUS: MATCH (gen_clusters: I38)
// `int F(a, b) { return G(a, b) ? 0 : 1; }` (bool G, neg/sbb/add).
bool G(int a, int b);

// FUNCTION: 004dd370
int F_004dd370(int a, int b) { return G(a, b) ? 0 : 1; }
