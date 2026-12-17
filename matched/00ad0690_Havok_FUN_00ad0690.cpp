// STATUS: MATCH (gen_clusters: E11)
// std::swap of a 4-byte value.

// FUNCTION: 00ad0690
void Swap_00ad0690(int& a, int& b) { int t = a; a = b; b = t; }
