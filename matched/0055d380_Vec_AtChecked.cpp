// STATUS: MATCH
// DOES: [Core] Removes a range of entries from a sorted tree.
// NAME: Tree_EraseRange_0055d380
// RbTree_EraseRange: VS2005 std::_Tree::erase(iterator first, iterator last): whole range -> clear();
// otherwise erase(first++) until last. Returns the iterator through the hidden pointer.
struct Node {
  Node* _Left;                                         // +0x00
  Node* _Parent;                                       // +0x04
  Node* _Right;                                        // +0x08
  char pad_c[0x14];
  char _Color;                                         // +0x20
  char _Isnil;                                         // +0x21
};
static Node* _Min(Node* p) { while (!p->_Left->_Isnil) p = p->_Left; return p; }

struct iterator {
  Node* _Ptr;
  iterator(Node* p) : _Ptr(p) {}
  bool operator==(const iterator& r) const { return _Ptr == r._Ptr; }
  bool operator!=(const iterator& r) const { return !(*this == r); }
  void _Inc() {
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
  iterator operator++(int) { iterator _Tmp = *this; _Inc(); return _Tmp; }
};

struct Tree {
  int comp;                                            // +0x00
  Node* _Myhead;                                       // +0x04
  unsigned _Mysize;                                    // +0x08
  Node*& _Root() { return _Myhead->_Parent; }
  Node*& _Lmost() { return _Myhead->_Left; }
  Node*& _Rmost() { return _Myhead->_Right; }
  iterator begin() { return iterator(_Lmost()); }
  iterator end() { return iterator(_Myhead); }
  void _Erase(Node* root);
  iterator erase(iterator where);
  void clear() {
    _Erase(_Root());
    _Root() = _Myhead;
    _Mysize = 0;
    _Lmost() = _Myhead;
    _Rmost() = _Myhead;
  }
  iterator erase(iterator _First, iterator _Last);
};

// FUNCTION: 0055d380
iterator Tree::erase(iterator _First, iterator _Last) {
  if (_First == begin() && _Last == end()) {
    clear();
    return begin();
  } else {
    while (_First != _Last)
      erase(_First++);
    return _First;
  }
}
