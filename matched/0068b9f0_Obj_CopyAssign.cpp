// STATUS: MATCH
// DOES: [Network] Copies the packed state of a match (teams, players and numbers).
// NAME: PCNetwork::MatchState::operator=
struct Node { Node* left; Node* parent; Node* right; };
struct It { Node* p; It(Node* q) : p(q) {} };
template <int N>
struct Tree {
  int comp;
  Node* head;
  unsigned int size;
  It begin() { return It(head->left); }
  It end() { return It(head); }
  It erase(It first, It last);
  void _Copy(const Tree& r);
  Tree& operator=(const Tree& r) {
    if (this != &r) {
      erase(begin(), end());
      _Copy(r);
    }
    return *this;
  }
};

struct Obj {
  int f0;
  char f4;
  char f5;
  Tree<0> m8;
  Tree<1> m14;
  Tree<2> m20;
  Obj& operator=(const Obj& o);
};

// FUNCTION: 0068b9f0
Obj& Obj::operator=(const Obj& o) {
  f0 = o.f0;
  f4 = o.f4;
  f5 = o.f5;
  m8 = o.m8;
  m14 = o.m14;
  m20 = o.m20;
  return *this;
}
