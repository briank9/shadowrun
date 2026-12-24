// STATUS: MATCH
// DOES: [Core] Goes one entry back in a sorted tree.
// NAME: Tree_StepBack_006a1ea0
// Tree_IteratorDecrement: VS2005 std::_Tree::const_iterator::_Dec.
struct Node {
  Node* _Left;                                         // +0x00
  Node* _Parent;                                       // +0x04
  Node* _Right;                                        // +0x08
  char pad_c[0x148 - 0xc];
  char _Color;                                         // +0x148
  char _Isnil;                                         // +0x149
};
static Node* _Max(Node* p) { while (!p->_Right->_Isnil) p = p->_Right; return p; }

struct Iter {
  Node* _Ptr;
  void _Dec();
};

// FUNCTION: 006a1ea0
void Iter::_Dec() {
  if (_Ptr->_Isnil)
    _Ptr = _Ptr->_Right;
  else if (!_Ptr->_Left->_Isnil)
    _Ptr = _Max(_Ptr->_Left);
  else {
    Node* _Pnode;
    while (!(_Pnode = _Ptr->_Parent)->_Isnil && _Ptr == _Pnode->_Left)
      _Ptr = _Pnode;
    if (!_Ptr->_Isnil)
      _Ptr = _Pnode;
  }
}
