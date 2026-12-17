// STATUS: MATCH (gen_clusters: E11)
// std::swap of a 4-byte value.

// FUNCTION: 00b25830
void Swap_00b25830(int& a, int& b) { int t = a; a = b; b = t; }
