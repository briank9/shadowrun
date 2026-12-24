// STATUS: MATCH
// DOES: [Core] Moves on to the next entry of a search tree.
// NAME: Tree_Next_00882e90
// RbTree_IncrementIter: VS2005 std::_Tree::const_iterator::_Inc.
struct Node {
  Node* _Left;                                         // +0x00
  Node* _Parent;                                       // +0x04
  Node* _Right;                                        // +0x08
  char pad_c[0x14];
  char _Color;                                         // +0x20
  char _Isnil;                                         // +0x21
};
static Node* _Min(Node* p) { while (!p->_Left->_Isnil) p = p->_Left; return p; }

struct Iter {
  Node* _Ptr;
  void _Inc();
};

// FUNCTION: 00882e90
void Iter::_Inc() {
  if (_Ptr->_Isnil)
    ;
  else if (!_Ptr->_Right->_Isnil)
    _Ptr = _Min(_Ptr->_Right);
  else {
    Node* _Pnode;
    while (!(_Pnode = _Ptr->_Parent)->_Isnil && _Ptr == _Pnode->_Right)
      _Ptr = _Pnode;
    _Ptr = _Pnode;
  }
}
