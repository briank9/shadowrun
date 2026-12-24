// STATUS: MATCH twin of 00bc1e80
// DOES: [Core] Removes all entries of a sorted tree and frees the tree object itself when asked to.
// NAME: Tree_DeletingDestructor_004e4770
// Tree scalar deleting dtor: erase(begin(), end()), free head, reset, free this if flags & 1, return this.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct Node {
  Node* _Left;
  Node* _Parent;
  Node* _Right;
};
struct iterator {
  Node* _Ptr;
  iterator(Node* p) : _Ptr(p) {}
};
struct Tree {
  int comp;
  Node* _Myhead;
  unsigned _Mysize;
  iterator begin() { return iterator(_Myhead->_Left); }
  iterator end() { return iterator(_Myhead); }
  iterator erase(iterator _First, iterator _Last);
  Tree* DeleteFlags(unsigned flags);
};

// FUNCTION: 004e4770
Tree* Tree::DeleteFlags(unsigned flags) {
  erase(begin(), end());
  Mem_FreeOrRelease(_Myhead, g_heap);
  _Myhead = 0, _Mysize = 0;
  if (flags & 1) Mem_FreeOrRelease(this, g_heap);
  return this;
}
