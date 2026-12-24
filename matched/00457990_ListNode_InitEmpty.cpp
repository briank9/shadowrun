// STATUS: MATCH
// DOES: [Core] Creates the empty start entry of a sorted tree.
// NAME: Tree_NewHead_00457990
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

// FUNCTION: 00457990
void ListObj::InitEmptyHeadNode() {
  Node* n = Alloc_HeadNode();
  head = n;
  n->isnil = 1;
  head->prev = head;
  head->next = head;
  head->other = head;
  size = 0;
}
