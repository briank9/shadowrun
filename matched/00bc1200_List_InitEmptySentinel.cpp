// STATUS: MATCH
// DOES: [Containers] Constructor of an empty sorted tree.
// NAME: Map_ctor_00bc1200
// List_InitSentinel: VS2005 std::_Tree constructor body (_Init): buy the head node, mark it nil, link it to
// itself as root / leftmost / rightmost, size 0.
struct Node {
  Node* _Left;                                         // +0x00
  Node* _Parent;                                       // +0x04
  Node* _Right;                                        // +0x08
  char pad_c[0x14];
  char _Color;                                         // +0x20
  char _Isnil;                                         // +0x21
};
struct Less {};
struct Alloc {};

struct Tree {
  int comp;                                            // +0x00
  Node* _Myhead;                                       // +0x04
  unsigned _Mysize;                                    // +0x08
  Node* _Buynode();
  Tree(const Less& pred, const Alloc& al);
  void _Init() {
    _Myhead = _Buynode();
    _Myhead->_Isnil = 1;
    _Myhead->_Parent = _Myhead;
    _Myhead->_Left = _Myhead;
    _Myhead->_Right = _Myhead;
    _Mysize = 0;
  }
};

// FUNCTION: 00bc1200
Tree::Tree(const Less& pred, const Alloc& al) {
  _Init();
}
