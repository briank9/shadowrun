// STATUS: MATCH (gen_clusters: E11)
// DOES: [Containers] Exchanges two 4-byte values.
// NAME: SwapDwords_00ad06b0
// std::swap of a 4-byte value.

// FUNCTION: 00ad06b0
void Swap_00ad06b0(int& a, int& b) { int t = a; a = b; b = t; }
