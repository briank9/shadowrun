// STATUS: MATCH (gen_clusters: E11)
// DOES: [Shared] Exchanges two values of 4 bytes.
// std::swap of a 4-byte value.

// FUNCTION: 00455ec0
void Swap_00455ec0(int& a, int& b) { int t = a; a = b; b = t; }
