// STATUS: MATCH
// DOES: [Containers] Removes the first entry of a linked list: takes it out of the chain, frees its memory and counts down.
// ObjList_PopFrontFree: VS2005 std::list::pop_front (erase(begin()) for a non-empty-checked list), node freed on
// the game heap.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Node { Node* _Next; Node* _Prev; };
struct List {
  int alnod;
  Node* _Myhead;                                       // +0x04
  unsigned _Mysize;                                    // +0x08
  void pop_front();
};

// FUNCTION: 004bd300
void List::pop_front() {
  Node* _Pnode = _Myhead->_Next;
  if (_Pnode != _Myhead) {
    _Pnode->_Prev->_Next = _Pnode->_Next;
    _Pnode->_Next->_Prev = _Pnode->_Prev;
    Mem_FreeOrRelease(_Pnode, g_heap);
    --_Mysize;
  }
}
