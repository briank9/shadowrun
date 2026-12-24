// STATUS: MATCH
// DOES: [Core] Adds a reference to an object at the end of a linked list.
// NAME: HandleLinkedList_PushBack_006fa740
// Map_InsertNode: list push_back of (p ? p->value : 0) (VS2005 std::list::_Insert at end()); returns *this.
struct Node {
  Node* _Next;                                         // +0x00
  Node* _Prev;                                         // +0x04
  int _Myval;                                          // +0x08
};
struct Src { int pad_0; int value; };

struct List {
  int alnod;                                           // +0x00
  Node* _Myhead;                                       // +0x04
  unsigned _Mysize;                                    // +0x08
  Node* _Buynode(Node* next, Node* prev, const int& val);
  void _Incsize(unsigned count);
  void _Insert(Node* _Pnode, const int& _Val) {
    Node* _Newnode = _Buynode(_Pnode, _Pnode->_Prev, _Val);
    _Incsize(1);
    _Pnode->_Prev = _Newnode;
    _Newnode->_Prev->_Next = _Newnode;
  }
  void push_back(const int& _Val) { _Insert(_Myhead, _Val); }
  List& Add(Src* p);
};

// FUNCTION: 006fa740
List& List::Add(Src* p) {
  push_back(p ? p->value : 0);
  return *this;
}
