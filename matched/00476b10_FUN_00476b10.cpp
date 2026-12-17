// STATUS: MATCH (gen_clusters: I38)
// `int F(a, b) { return G(a, b) ? 0 : 1; }` (bool G, neg/sbb/add).
bool G(int a, int b);

// FUNCTION: 00476b10
int F_00476b10(int a, int b) { return G(a, b) ? 0 : 1; }
