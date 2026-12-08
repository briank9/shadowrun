// STATUS: 52.5% null path: original keeps the second 0 store and the x/y loads after the test; the duplicated b/c stores are merged by the optimiser
struct Node { char pad_0[4]; unsigned v4; };
struct Pair3 {
  unsigned a;
  unsigned b;
  unsigned c;
  Pair3* Pair3_InitFromNode(Node* n, unsigned x, unsigned y);
};
// FUNCTION: 00865b00
Pair3* Pair3::Pair3_InitFromNode(Node* n, unsigned x, unsigned y) {
  a = 0;
  if (n != 0) {
    a = n->v4;
  }
  b = x;
  c = y;
  return this;
}
