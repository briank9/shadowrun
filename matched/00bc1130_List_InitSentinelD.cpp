// STATUS: MATCH
// DOES: [Containers] Creates the first node of a sorted tree and makes the tree empty.
// NAME: Map_InitHead_00bc1130
struct Node {
  Node* next;       // +0
  Node* prev;       // +4
  Node* other;      // +8
  char pad_0[0x15];
  unsigned char isnil;  // +0x21
};

Node* Alloc_HeadNode();

struct ListObj {
  int pad_0;
  Node* head;       // +4
  int size;         // +8
  void InitEmptyHeadNode();
};

// FUNCTION: 00bc1130
void ListObj::InitEmptyHeadNode() {
  Node* n = Alloc_HeadNode();
  head = n;
  n->isnil = 1;
  head->prev = head;
  head->next = head;
  head->other = head;
  size = 0;
}
