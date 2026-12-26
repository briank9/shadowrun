// STATUS: MATCH (gen_clusters: E11)
// DOES: [Containers] Exchanges two 4-byte values.
// NAME: SwapDwords_00b257d0
// std::swap of a 4-byte value.

// FUNCTION: 00b257d0
void Swap_00b257d0(int& a, int& b) { int t = a; a = b; b = t; }
