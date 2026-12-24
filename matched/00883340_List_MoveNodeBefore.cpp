// STATUS: MATCH
// DOES: [Core] Turns a branch of a search tree to the left to keep the tree balanced.
// NAME: Tree_RotateLeft_00883340
// List_RelinkNodeToFront: VS2005 std::_Tree::_Lrotate (promote right node to root of subtree).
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
  void _Lrotate(Node* _Wherenode);
};

// FUNCTION: 00883340
void Tree::_Lrotate(Node* _Wherenode) {
  Node* _Pnode = _Wherenode->_Right;
  _Wherenode->_Right = _Pnode->_Left;
  if (!_Pnode->_Left->_Isnil)
    _Pnode->_Left->_Parent = _Wherenode;
  _Pnode->_Parent = _Wherenode->_Parent;
  if (_Wherenode == _Root())
    _Root() = _Pnode;
  else if (_Wherenode == _Wherenode->_Parent->_Left)
    _Wherenode->_Parent->_Left = _Pnode;
  else
    _Wherenode->_Parent->_Right = _Pnode;
  _Pnode->_Left = _Wherenode;
  _Wherenode->_Parent = _Pnode;
}
