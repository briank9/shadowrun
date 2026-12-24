// STATUS: MATCH
// DOES: [Core] Destroys a sorted tree with all its entries and frees its memory if asked to.
// NAME: Tree_DeletingDtor_0082c3f0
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

// FUNCTION: 0082c3f0
Tree* Tree::DeleteFlags(unsigned flags) {
  erase(begin(), end());
  Mem_FreeOrRelease(_Myhead, g_heap);
  _Myhead = 0, _Mysize = 0;
  if (flags & 1) Mem_FreeOrRelease(this, g_heap);
  return this;
}
