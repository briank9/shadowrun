// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree with text keys.
// NAME: TextTree_InitEmpty_005b95c0
struct Node19 {
  Node19* f0;
  Node19* f4;
  Node19* f8;
  char pad0[0x19 - 0xc];
  char flag19;
};
struct List19 {
  int pad0;
  Node19* head;
  unsigned count;
  Node19* AllocNode();
  void InitSentinel19();
};

// FUNCTION: 005b95c0
void List19::InitSentinel19() {
  head = AllocNode();
  head->flag19 = 1;
  head->f4 = head;
  head->f0 = head;
  head->f8 = head;
  count = 0;
}
