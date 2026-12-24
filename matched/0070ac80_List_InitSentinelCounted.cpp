// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree with its end marker and two more counters.
// NAME: Tree24_InitCounted
struct Node {
  Node* f0;
  Node* f4;
  Node* f8;
  char pad_0c[0x19];
  char f25;
};
struct Tree {
  char pad_0[4];
  Node* head;     // +0x04
  int f8;         // +0x08
  int f0c;        // +0x0c
  int f10;        // +0x10
  Node* AllocNode();
  Tree* InitHeader();
};

// FUNCTION: 0070ac80
Tree* Tree::InitHeader() {
  head = AllocNode();
  head->f25 = 1;
  head->f4 = head;
  head->f0 = head;
  head->f8 = head;
  f8 = 0;
  f0c = 0;
  f10 = 0;
  return this;
}
