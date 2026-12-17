// STATUS: 98.5% sign: the third field load (c ? c->v : 0) must sit in a conditional with an unconditional store after it; the original's je skips only the load
struct Node { int pad; int v; };
struct V3 { int x; int y; int z;
  V3* Init(const Node* a, const Node* b, const Node* c);
};
// FUNCTION: 00879ba0
V3* V3::Init(const Node* a, const Node* b, const Node* c) {
  x = 0; y = 0; z = 0;
  if (a) z = a->v; else z = 0;
  if (b) x = b->v; else x = 0;
  if (c) y = c->v;
  return this;
}
