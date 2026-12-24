// STATUS: MATCH
// DOES: [Core] Puts a new entry into a sorted tree and keeps the tree balanced.
// NAME: Tree_InsertNode_006a3360
// Copy of 005a05c0 with an 8-aligned 0x138-byte value (color at node+0x148).
// std::_Tree<T>::_Insert(addleft, wherenode, val) (VS2005 STL): throws length_error("map/set<T> too long").
struct StdString {
  int pad_0[7];
  __declspec(dllimport) StdString(const char* s);
  __declspec(dllimport) ~StdString() throw();
};

struct StdException {
  char pad_4[0x8];
  __declspec(dllimport) virtual ~StdException() throw();
};

struct LogicError : StdException {
  StdString msg;
  LogicError(const StdString& m);
  LogicError(const LogicError&);
  virtual ~LogicError() throw();
};

struct LengthError : LogicError {
  LengthError(const StdString& m) : LogicError(m) {}
  LengthError(const LengthError&);
  virtual ~LengthError() throw();
};

struct Value { __int64 q; int a[(0x138 - 8) / 4]; };

struct Node {
  Node* left;
  Node* parent;
  Node* right;
  Value val;
  char color;
  char isnil;
};

struct Iter {
  Node* ptr;
  Iter(Node* p) : ptr(p) {}
};

struct Tree {
  int comp;
  Node* head;
  unsigned int size;

  unsigned int max_size() const { return 0xd20d1f + 1; }
  Node* Buynode(Node* l, Node* p, Node* r, const Value& v, char c);
  void Lrotate(Node* w);
  void Rrotate(Node* w);
  Node*& Root() { return head->parent; }
  Node*& Lmost() { return head->left; }
  Node*& Rmost() { return head->right; }
  Iter Insert(bool addleft, Node* where, const Value& val);
};

void Tree::Lrotate(Node* w) {
  Node* p = w->right;
  w->right = p->left;
  if (!p->left->isnil)
    p->left->parent = w;
  p->parent = w->parent;
  if (w == Root())
    Root() = p;
  else if (w == w->parent->left)
    w->parent->left = p;
  else
    w->parent->right = p;
  p->left = w;
  w->parent = p;
}

// FUNCTION: 006a3360
Iter Tree::Insert(bool addleft, Node* where, const Value& val) {
  if (max_size() - 1 <= size)
    throw LengthError("map/set<T> too long");
  Node* newnode = Buynode(head, where, head, val, 0);
  ++size;
  if (where == head) {
    Root() = newnode;
    Lmost() = newnode, Rmost() = newnode;
  } else if (addleft) {
    where->left = newnode;
    if (where == Lmost())
      Lmost() = newnode;
  } else {
    where->right = newnode;
    if (where == Rmost())
      Rmost() = newnode;
  }
  for (Node* p = newnode; p->parent->color == 0;)
    if (p->parent == p->parent->parent->left) {
      where = p->parent->parent->right;
      if (where->color == 0) {
        p->parent->color = 1;
        where->color = 1;
        p->parent->parent->color = 0;
        p = p->parent->parent;
      } else {
        if (p == p->parent->right) {
          p = p->parent;
          Lrotate(p);
        }
        p->parent->color = 1;
        p->parent->parent->color = 0;
        Rrotate(p->parent->parent);
      }
    } else {
      where = p->parent->parent->left;
      if (where->color == 0) {
        p->parent->color = 1;
        where->color = 1;
        p->parent->parent->color = 0;
        p = p->parent->parent;
      } else {
        if (p == p->parent->left) {
          p = p->parent;
          Rrotate(p);
        }
        p->parent->color = 1;
        p->parent->parent->color = 0;
        Lrotate(p->parent->parent);
      }
    }
  Root()->color = 1;
  return Iter(newnode);
}
