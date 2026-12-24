// STATUS: MATCH
// DOES: [Core] Copies a whole sorted tree.
// NAME: Tree_Copy_00689870
// VS2005 STL _Tree::_Copy(const _Myt&): copy nodes, then fix head links (leftmost/rightmost)
struct Node {
  Node* _Left;
  Node* _Parent;
  Node* _Right;
  char pad_c[0x13d];
  char _Isnil;
};

struct Tree {
  int comp;
  Node* _Myhead;
  unsigned int _Mysize;

  static char& _Isnil(Node* p) { return p->_Isnil; }
  static Node*& _Left(Node* p) { return p->_Left; }
  static Node*& _Parent(Node* p) { return p->_Parent; }
  static Node*& _Right(Node* p) { return p->_Right; }
  static Node* _Max(Node* p) {
    while (!_Isnil(_Right(p))) p = _Right(p);
    return p;
  }
  static Node* _Min(Node* p) {
    while (!_Isnil(_Left(p))) p = _Left(p);
    return p;
  }
  Node*& _Lmost() const { return _Left(_Myhead); }
  Node*& _Rmost() const { return _Right(_Myhead); }
  Node*& _Root() const { return _Parent(_Myhead); }

  Node* _Copy(Node* rootnode, Node* wherenode);
  void _Copy(const Tree& right);
};

// FUNCTION: 00689870
void Tree::_Copy(const Tree& right) {
  _Root() = _Copy(right._Root(), _Myhead);
  _Mysize = right._Mysize;
  if (!_Isnil(_Root())) {
    _Lmost() = _Min(_Root());
    _Rmost() = _Max(_Root());
  } else {
    _Lmost() = _Myhead;
    _Rmost() = _Myhead;
  }
}
