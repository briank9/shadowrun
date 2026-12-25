// STATUS: MATCH (third field also if/else (else y = 0))
// DOES: [Core] Stores the numbers at offset 4 of up to three objects, or zero for the missing ones.
struct Node { int pad; int v; };
struct V3 { int x; int y; int z;
  V3* Init(const Node* a, const Node* b, const Node* c);
};
// FUNCTION: 00879ba0
V3* V3::Init(const Node* a, const Node* b, const Node* c) {
  x = 0; y = 0; z = 0;
  if (a) z = a->v; else z = 0;
  if (b) x = b->v; else x = 0;
  if (c) y = c->v; else y = 0;
  return this;
}
