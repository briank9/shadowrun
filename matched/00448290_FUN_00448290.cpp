// STATUS: MATCH (gen_clusters: I38)
// DOES: [Text] Returns whether two texts are equal: the result of a compare function turned around.
// `int F(a, b) { return G(a, b) ? 0 : 1; }` (bool G, neg/sbb/add).
bool G(int a, int b);

// FUNCTION: 00448290
int F_00448290(int a, int b) { return G(a, b) ? 0 : 1; }
