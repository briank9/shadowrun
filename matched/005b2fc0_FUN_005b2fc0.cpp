// STATUS: MATCH (gen_clusters: E11)
// std::swap of a 4-byte value.

// FUNCTION: 005b2fc0
void Swap_005b2fc0(int& a, int& b) { int t = a; a = b; b = t; }
