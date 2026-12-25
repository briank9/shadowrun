// STATUS: MATCH (gen_clusters: E11)
// DOES: [Shared] Exchanges two values of 4 bytes.
// std::swap of a 4-byte value.

// FUNCTION: 008da920
void Swap_008da920(int& a, int& b) { int t = a; a = b; b = t; }
