// STATUS: MATCH
// DOES: [Player] Adds an object to a list of the player; used by tech and magic.
// NAME: sr::humanPlayer::AddTrackedObject
// Adept::Cinema::vf10: push_back the object's id (0 for null) onto the VS2005 std::list at +0x18.
struct Node { Node* _Next; Node* _Prev; int _Myval; };
struct List {
  int alnod;
  Node* _Myhead;                                       // +0x04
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
struct Cinema {
  char pad_0[0x694];
  List m_list;                                         // +0x694
  void vf10(Item* item);
};

// FUNCTION: 007c9540
void Cinema::vf10(Item* item) {
  List* l = &m_list;
  int id = item ? item->id : 0;
  l->push_back(id);
}
