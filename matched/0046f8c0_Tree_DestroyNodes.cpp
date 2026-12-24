// STATUS: MATCH
// DOES: [Core] Frees all entries of a part of a sorted tree.
// NAME: Tree_EraseSubtree_0046f8c0
// Tree_DestroyNodes: VS2005 std::_Tree::_Erase(root) for nodes whose value holds a ref-counted string at +0x30.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct RefStr {
  int data;
  ~RefStr() {
    if (data != 0) {
      if (InterlockedDecrement((long*)(data - 4)) == 0)
        Mem_FreeOrRelease((void*)(data - 4), g_heap);
    }
  }
};
struct Node {
  Node* _Left;                                         // +0x00
  Node* _Parent;                                       // +0x04
  Node* _Right;                                        // +0x08
  int pad_c[9];
  RefStr _Str;                                         // +0x30
  int pad_34;
  char _Color;                                         // +0x38
  char _Isnil;                                         // +0x39
};

struct Tree {
  int comp;                                            // +0x00
  Node* _Myhead;                                       // +0x04
  unsigned _Mysize;                                    // +0x08
  void _Erase(Node* _Rootnode);
};

// FUNCTION: 0046f8c0
void Tree::_Erase(Node* _Rootnode) {
  for (Node* _Pnode = _Rootnode; !_Pnode->_Isnil; _Rootnode = _Pnode) {
    _Erase(_Pnode->_Right);
    _Pnode = _Pnode->_Left;
    _Rootnode->_Str.~RefStr();
    Mem_FreeOrRelease(_Rootnode, g_heap);
  }
}
