// STATUS: MATCH
// DOES: [Physics] Tells the dispatcher which shape types can also be handled as a more general type, for example a box as a convex shape.
// NAME: hkAgentRegisterUtil_registerAlternateTypes
struct Graph {
  void List_UpsertPairUnique(int a, int b);   // 0xa91220
};

// FUNCTION: 00a93fe0
void Havok_RegisterAgentPairs(Graph* g)
{
  g->List_UpsertPairUnique(3, 1);
  g->List_UpsertPairUnique(5, 1);
  g->List_UpsertPairUnique(6, 1);
  g->List_UpsertPairUnique(7, 1);
  g->List_UpsertPairUnique(4, 1);
  g->List_UpsertPairUnique(8, 1);
  g->List_UpsertPairUnique(9, 1);
  g->List_UpsertPairUnique(0xc, 1);
  g->List_UpsertPairUnique(0xd, 1);
  g->List_UpsertPairUnique(0xf, 1);
  g->List_UpsertPairUnique(0x12, 2);
  g->List_UpsertPairUnique(10, 2);
  g->List_UpsertPairUnique(0x1b, 0x13);
  g->List_UpsertPairUnique(0xb, 0x13);
  g->List_UpsertPairUnique(1, 0x18);
  g->List_UpsertPairUnique(0x1a, 0x15);
  g->List_UpsertPairUnique(0x16, 0x15);
}
