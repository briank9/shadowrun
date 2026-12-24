// STATUS: MATCH
// DOES: [Core] Finds the first entry of a sorted tree whose text is not before the given one.
// NAME: TextTree_LowerBound_00439180
// Tree_FindByWideKey: VS2005 std::_Tree::_Lbound for wide-string keys (wcscmp intrinsic).
#include <string.h>
#pragma intrinsic(wcscmp)
struct Node {
  Node* _Left;                                         // +0x00
  Node* _Parent;                                       // +0x04
  Node* _Right;                                        // +0x08
  const wchar_t* _Key;                                 // +0x0c
  char pad_10[0x10];
  char _Color;                                         // +0x20
  char _Isnil;                                         // +0x21
};

struct Tree {
  int comp;                                            // +0x00
  Node* _Myhead;                                       // +0x04
  unsigned _Mysize;                                    // +0x08
  Node* _Lbound(const wchar_t* const& _Keyval) const;
};

// FUNCTION: 00439180
Node* Tree::_Lbound(const wchar_t* const& _Keyval) const {
  Node* _Pnode = _Myhead->_Parent;
  Node* _Wherenode = _Myhead;
  while (!_Pnode->_Isnil)
    if (wcscmp(_Pnode->_Key, _Keyval) < 0)
      _Pnode = _Pnode->_Right;
    else {
      _Wherenode = _Pnode;
      _Pnode = _Pnode->_Left;
    }
  return _Wherenode;
}
