// STATUS: MATCH
// List_InitSentinelFlagged
struct Node { Node* p0; Node* p4; Node* p8; char pad_c[0x6d]; unsigned char f79; };
void* BadAlloc_CtorDtor();
struct List {
  int pad_0;
  Node* head;
  unsigned count;
  List* InitSentinelFlagged();
};

// FUNCTION: 0067fec0
List* List::InitSentinelFlagged() {
  head = (Node*)BadAlloc_CtorDtor();
  head->f79 = 1;
  head->p4 = head;
  head->p0 = head;
  head->p8 = head;
  count = 0;
  return this;
}
