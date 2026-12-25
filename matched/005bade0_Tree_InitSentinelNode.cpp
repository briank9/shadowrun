// STATUS: MATCH
// DOES: [Containers] Creates an empty sorted tree: gets its end entry, marks it, links it to itself and sets the count to zero.
// Tree_InitSentinelNode
struct Node { Node* p0; Node* p4; Node* p8; char pad_c[0xd]; unsigned char f19; };
void* Ctor_InitTripleHandle();
struct Tree {
  int pad_0;
  Node* head;
  unsigned count;
  Tree* InitSentinelNode();
};

// FUNCTION: 005bade0
Tree* Tree::InitSentinelNode() {
  head = (Node*)Ctor_InitTripleHandle();
  head->f19 = 1;
  head->p4 = head;
  head->p0 = head;
  head->p8 = head;
  count = 0;
  return this;
}
