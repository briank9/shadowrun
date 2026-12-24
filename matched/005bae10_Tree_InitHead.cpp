// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree with text keys.
// NAME: TextTree_InitEmpty_005bae10
struct Node {
  Node* f0;
  Node* f4;
  Node* f8;
  char pad_0c[0xd];
  char f19;
};
struct TreeH {
  char pad_0[4];
  Node* head;     // +0x04
  int f8;         // +0x08
  int f0c;        // +0x0c
  int f10;        // +0x10
  Node* AllocNode();
  TreeH* InitHead();
};

// FUNCTION: 005bae10
TreeH* TreeH::InitHead() {
  head = AllocNode();
  head->f19 = 1;
  head->f4 = head;
  head->f0 = head;
  head->f8 = head;
  f8 = 0;
  f0c = 0;
  f10 = 0;
  return this;
}
