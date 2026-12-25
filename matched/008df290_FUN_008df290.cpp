// STATUS: MATCH
// DOES: [Core] Counts a tree of nodes whose first value is above zero, together with all their children.
struct Node_008df290 { float f; int pad_4[2]; int cnt; int pad_10; Node_008df290** kids; };
struct Walk_008df290 { int pad_0; int Count(const Node_008df290* n); };
// FUNCTION: 008df290
int Walk_008df290::Count(const Node_008df290* n) {
  int r = 0; if (n->f > 0.0f) { int s = 1; for (int i = 0; i < n->cnt; i++) { Node_008df290* c = n->kids[i]; c = c ? c : c; s += Count(c); } r = s; } return r;
}
