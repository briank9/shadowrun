// STATUS: MATCH
// DOES: [Physics] Allows two collision groups to touch each other.
// NAME: hkGroupFilter_enableCollisionsBetween
struct AdjGraph {
  char pad_0[0x34];
  unsigned bits_34[1];
  void SetAdjacencyBit(int a, int b);
};

// FUNCTION: 00a63510
void AdjGraph::SetAdjacencyBit(int a, int b) {
  bits_34[a] |= 1u << b;
  bits_34[b] |= 1u << a;
}
