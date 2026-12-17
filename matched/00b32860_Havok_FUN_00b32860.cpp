// STATUS: MATCH (gen_clusters: E11)
// std::swap of a 4-byte value.

// FUNCTION: 00b32860
void Swap_00b32860(int& a, int& b) { int t = a; a = b; b = t; }
