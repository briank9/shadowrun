// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree.
// NAME: Tree_InitEmpty_00533500
struct Node {
  Node* f0;
  Node* f4;
  Node* f8;
  char pad0[0x25 - 0xc];
  char flag25;
};
struct ListB {
  int pad0;
  Node* head;
  unsigned count;
  Node* AllocNode();
  void InitSentinelB();
};

// FUNCTION: 00533500
void ListB::InitSentinelB() {
  head = AllocNode();
  head->flag25 = 1;
  head->f4 = head;
  head->f0 = head;
  head->f8 = head;
  count = 0;
}
