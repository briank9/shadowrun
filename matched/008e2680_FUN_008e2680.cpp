// STATUS: MATCH
// DOES: [Core] Counts the nodes with a positive weight in a list of trees by adding up the recursive count of every root and its children.
// FLAGS: /O2 /Gy /arch:SSE2
struct Node { float f; int pad_4[2]; int cnt; int pad_10; Node** kids; };
struct List { int cnt; int pad_4; Node** items; };
struct Walk { int pad_0; int Count(const Node* n); int CountList(const List* l); };
// 008df290, already matched on its own; its body is needed here because the caller relies on the registers it keeps
__declspec(noinline) int Walk::Count(const Node* n) {
  int r = 0; if (n->f > 0.0f) { int s = 1; for (int i = 0; i < n->cnt; i++) { Node* c = n->kids[i]; c = c ? c : c; s += Count(c); } r = s; } return r;
}
static __forceinline int One(Walk* w, const Node* n) { int r = 0; if (n->f > 0.0f) { int s = 1; for (int i = 0; i < n->cnt; i++) s += w->Count(n->kids[i]); r = s; } return r; }
// FUNCTION: 008e2680 ?CountList@Walk@@QAEHPBUList@@@Z
int Walk::CountList(const List* l) {
  int t = 0; for (int i = 0; i < l->cnt; i++) t += One(this, l->items[i]); return t;
}
