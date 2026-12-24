// STATUS: MATCH
// DOES: [Core] Goes to the next entry of a sorted tree with 64-bit keys.
// NAME: Tree64_Next_005d6e50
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

// FUNCTION: 005d6e50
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
