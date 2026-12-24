// STATUS: MATCH
// DOES: [Core] Frees an entry of a sorted tree and everything below it.
// NAME: Tree32_EraseSubtree_00414f70
// RbTree_DestroySubtree: VS2005 std::_Tree::_Erase(root): recursive subtree free with the game allocator.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct Node {
  Node* _Left;                                         // +0x00
  Node* _Parent;                                       // +0x04
  Node* _Right;                                        // +0x08
  char pad_c[0x14];
  char _Color;                                         // +0x20
  char _Isnil;                                         // +0x21
};

struct Tree {
  int comp;                                            // +0x00
  Node* _Myhead;                                       // +0x04
  unsigned _Mysize;                                    // +0x08
  void _Erase(Node* _Rootnode);
};

// FUNCTION: 00414f70
void Tree::_Erase(Node* _Rootnode) {
  for (Node* _Pnode = _Rootnode; !_Pnode->_Isnil; _Rootnode = _Pnode) {
    _Erase(_Pnode->_Right);
    _Pnode = _Pnode->_Left;
    Mem_FreeOrRelease(_Rootnode, g_heap);
  }
}
