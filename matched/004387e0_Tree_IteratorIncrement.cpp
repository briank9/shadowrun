// STATUS: MATCH
// DOES: [Core] Steps back to the previous entry of a sorted tree.
// NAME: Tree_Previous_004387e0
// Tree_IteratorIncrement: VS2005 std::_Tree::const_iterator::_Dec.
struct Node {
  Node* _Left;                                         // +0x00
  Node* _Parent;                                       // +0x04
  Node* _Right;                                        // +0x08
  char pad_c[0x14];
  char _Color;                                         // +0x20
  char _Isnil;                                         // +0x21
};
static Node* _Max(Node* p) { while (!p->_Right->_Isnil) p = p->_Right; return p; }

struct Iter {
  Node* _Ptr;
  void _Dec();
};

// FUNCTION: 004387e0
void Iter::_Dec() {
  if (_Ptr->_Isnil)
    _Ptr = _Ptr->_Right;
  else if (!_Ptr->_Left->_Isnil)
    _Ptr = _Max(_Ptr->_Left);
  else {
    Node* _Pnode;
    while (!(_Pnode = _Ptr->_Parent)->_Isnil && _Ptr == _Pnode->_Left)
      _Ptr = _Pnode;
    if (_Ptr->_Isnil)
      ;
    else
      _Ptr = _Pnode;
  }
}
