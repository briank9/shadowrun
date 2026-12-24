// STATUS: MATCH
// DOES: [Core] Turns a part of a sorted tree with 64-bit keys to the right to keep the tree balanced.
// NAME: Tree64_RotateRight_005d67c0
// Tree_ReplaceNode: VS2005 std::_Tree::_Rrotate (promote left node to root of subtree).
struct Node {
  Node* _Left;                                         // +0x00
  Node* _Parent;                                       // +0x04
  Node* _Right;                                        // +0x08
  char pad_c[0x15];
  char _Isnil;                                         // +0x21
};

struct Tree {
  int comp;                                            // +0x00
  Node* _Myhead;                                       // +0x04
  unsigned _Mysize;                                    // +0x08
  Node*& _Root() { return _Myhead->_Parent; }
  void _Rrotate(Node* _Wherenode);
};

// FUNCTION: 005d67c0
void Tree::_Rrotate(Node* _Wherenode) {
  Node* _Pnode = _Wherenode->_Left;
  _Wherenode->_Left = _Pnode->_Right;
  if (!_Pnode->_Right->_Isnil)
    _Pnode->_Right->_Parent = _Wherenode;
  _Pnode->_Parent = _Wherenode->_Parent;
  if (_Wherenode == _Root())
    _Root() = _Pnode;
  else if (_Wherenode == _Wherenode->_Parent->_Right)
    _Wherenode->_Parent->_Right = _Pnode;
  else
    _Wherenode->_Parent->_Left = _Pnode;
  _Pnode->_Right = _Wherenode;
  _Wherenode->_Parent = _Pnode;
}
