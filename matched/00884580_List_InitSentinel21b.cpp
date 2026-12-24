// STATUS: MATCH
// DOES: [Core] Creates an object that holds an empty search tree.
// NAME: TreeHolder_Construct_00884580
// Map_InitHeadNode: constructor of an object holding a VS2005 std::_Tree (head node buy + _Init) followed by
// three zeroed fields; returns this.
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
  Node* _Buynode();
  Tree() { _Init(); }
  void _Init() {
    _Myhead = _Buynode();
    _Myhead->_Isnil = 1;
    _Myhead->_Parent = _Myhead;
    _Myhead->_Left = _Myhead;
    _Myhead->_Right = _Myhead;
    _Mysize = 0;
  }
};

struct MapHolder {
  Tree m_tree;                                         // +0x00
  int m_a;                                             // +0x0c
  int m_b;                                             // +0x10
  MapHolder();
};

// FUNCTION: 00884580
MapHolder::MapHolder() : m_a(0), m_b(0) {}
