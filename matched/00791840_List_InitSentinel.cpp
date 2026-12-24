// STATUS: MATCH
// DOES: [Core] Creates an empty sorted tree with its end marker and sets two more counters to zero.
// NAME: Tree24_InitCounted_00791840
struct Node {
  Node* f0;
  Node* f4;
  Node* f8;
  char pad_0c[9];
  char f15;
};
struct List {
  char pad_0[4];
  Node* head;     // +0x04
  int f8;         // +0x08
  int f0c;        // +0x0c
  int f10;        // +0x10
  Node* AllocNode();
  List* InitSentinel();
};

// FUNCTION: 00791840
List* List::InitSentinel() {
  head = AllocNode();
  head->f15 = 1;
  head->f4 = head;
  head->f0 = head;
  head->f8 = head;
  f8 = 0;
  f0c = 0;
  f10 = 0;
  return this;
}
