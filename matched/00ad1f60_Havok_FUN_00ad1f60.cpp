// STATUS: MATCH (gen_clusters: E11)
// DOES: [Containers] Exchanges two 4-byte values.
// NAME: SwapDwords_00ad1f60
// std::swap of a 4-byte value.

// FUNCTION: 00ad1f60
void Swap_00ad1f60(int& a, int& b) { int t = a; a = b; b = t; }
