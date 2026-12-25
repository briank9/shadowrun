// STATUS: MATCH
// DOES: [Containers] Takes an entry out of a doubly linked list and clears its links.
struct Node { Node* lo; Node* hi; };
struct List { Node* first; Node* last; List* Unlink(Node* n); };
// FUNCTION: 0069d280
List* List::Unlink(Node* n) {
  if (first == n) first = n->hi;
  if (last == n) last = n->lo;
  Node* a = n->lo;
  if (a) a->hi = n->hi;
  Node* b = n->hi;
  if (b) b->lo = n->lo;
  n->lo = 0;
  n->hi = 0;
  return this;
}
