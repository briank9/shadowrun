// STATUS: MATCH
// DOES: [Core] Looks up a number in a sorted tree and returns the entry, or the end when it is missing.
// NAME: IntTree_Find_004451e0
// Tree_LowerBoundInt: VS2005 std::map<int,...>::find (lower_bound, then end() unless the key matches).
struct Node {
  Node* _Left;                                         // +0x00
  Node* _Parent;                                       // +0x04
  Node* _Right;                                        // +0x08
  int _Key;                                            // +0x0c
  char pad_10[4];
  char _Color;                                         // +0x14
  char _Isnil;                                         // +0x15
};
struct iterator {
  Node* _Ptr;
  iterator(Node* p) : _Ptr(p) {}
  bool operator==(const iterator& r) const { return _Ptr == r._Ptr; }
};

struct Tree {
  int comp;                                            // +0x00
  Node* _Myhead;                                       // +0x04
  unsigned _Mysize;                                    // +0x08
  Node* _Root() const { return _Myhead->_Parent; }
  iterator end() { return iterator(_Myhead); }
  Node* _Lbound(const int& _Keyval) const {
    Node* _Pnode = _Root();
    Node* _Wherenode = _Myhead;
    while (!_Pnode->_Isnil)
      if (_Pnode->_Key < _Keyval)
        _Pnode = _Pnode->_Right;
      else {
        _Wherenode = _Pnode;
        _Pnode = _Pnode->_Left;
      }
    return _Wherenode;
  }
  iterator lower_bound(const int& _Keyval) { return iterator(_Lbound(_Keyval)); }
  iterator find(const int& _Keyval);
};

// FUNCTION: 004451e0
iterator Tree::find(const int& _Keyval) {
  iterator _Where = lower_bound(_Keyval);
  return (_Where == end() || _Keyval < _Where._Ptr->_Key ? end() : _Where);
}
