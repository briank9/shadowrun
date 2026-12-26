// STATUS: MATCH (gen_clusters: E11)
// DOES: [Containers] Exchanges two 4-byte values.
// NAME: SwapDwords_00b28d20
// std::swap of a 4-byte value.

// FUNCTION: 00b28d20
void Swap_00b28d20(int& a, int& b) { int t = a; a = b; b = t; }
