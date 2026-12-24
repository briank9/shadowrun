// STATUS: MATCH
// DOES: [Physics] Adds an object to the second waiting list of the physics world and marks that the list is in use.
// NAME: Havok::World::AddToSecondQueue
struct Node { Node* _Next; Node* _Prev; int _Myval; };
struct List {
  int alnod;
  Node* _Myhead;
  unsigned _Mysize;
  Node* _Buynode(Node* _Next, Node* _Prev, const int& _Val);
  void _Incsize(unsigned _Count);
  void _Insert(Node* _Where, const int& _Val) {
    Node* _Pnode = _Where;
    Node* _Newnode = _Buynode(_Pnode, _Pnode->_Prev, _Val);
    _Incsize(1);
    _Pnode->_Prev = _Newnode;
    _Newnode->_Prev->_Next = _Newnode;
  }
  void push_back(const int& _Val) { _Insert(_Myhead, _Val); }
};
struct Item { int pad_0; int id; };
struct Flagged { char pad_0[0x1c]; unsigned char flag; };
struct Owner {
  char pad_0[0x174];
  List m_list;
  void Fn(Item* item, Flagged* f);
};
// FUNCTION: 006106b0
void Owner::Fn(Item* item, Flagged* f) {
  List* l = &m_list;
  int id = item ? item->id : 0;
  l->push_back(id);
  f->flag = 1;
}
