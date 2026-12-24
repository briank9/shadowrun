// STATUS: MATCH (automatch: twin of 00422b10)
// DOES: [Core] Destroys a sorted tree of 24-byte records: removes all entries and frees the end marker.
// NAME: Tree24_Destroy_00709eb0
// FUN_00709eb0: VS2005 std::_Tree::_Tidy(): erase(begin(), end()), free the head node, reset.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct Node {
  Node* _Left;                                         // +0x00
  Node* _Parent;                                       // +0x04
  Node* _Right;                                        // +0x08
};
struct iterator {
  Node* _Ptr;
  iterator(Node* p) : _Ptr(p) {}
};

struct Tree {
  int comp;                                            // +0x00
  Node* _Myhead;                                       // +0x04
  unsigned _Mysize;                                    // +0x08
  iterator begin() { return iterator(_Myhead->_Left); }
  iterator end() { return iterator(_Myhead); }
  iterator erase(iterator _First, iterator _Last);
  void _Tidy();
};

// FUNCTION: 00709eb0
void Tree::_Tidy() {
  erase(begin(), end());
  Mem_FreeOrRelease(_Myhead, g_heap);
  _Myhead = 0, _Mysize = 0;
}
