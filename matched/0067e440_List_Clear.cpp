// STATUS: MATCH
// DOES: [Network] Empties the packed state of a match (teams, players and numbers).
// NAME: PCNetwork::MatchState::Clear
// List_Clear: clears three std::map-style trees (VS2005 _Tree::clear inlined: _Erase(root), then the head is
// reset to point at itself and the size zeroed).
struct Node { Node* left; Node* parent; Node* right; };

template <int N> struct Tree {
  int alloc;
  Node* head;
  unsigned size;
  void Erase(Node* n);
  void clear() {
    Erase(head->parent);
    head->parent = head;
    size = 0;
    head->left = head;
    head->right = head;
  }
};

struct Owner {
  char pad_0[8];
  Tree<0> a;
  Tree<1> b;
  Tree<2> c;
  void Clear();
};

// FUNCTION: 0067e440
void Owner::Clear() {
  a.clear();
  b.clear();
  c.clear();
}
