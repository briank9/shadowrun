// STATUS: MATCH
// DOES: [Containers] Creates an empty sorted tree: gets its end entry, marks it, links it to itself and sets the count to zero.
// FUNCTION: 007b5630
struct LNode { LNode* a; LNode* b; LNode* c; char pad_c[0x15 - 0xc]; unsigned char isnil; };
struct List {
  char pad_0[4];
  LNode* head;
  unsigned count;
  LNode* AllocNode();
  void InitSentinelA();
};
void List::InitSentinelA() {
  head = AllocNode();
  head->isnil = 1;
  head->b = head;
  head->a = head;
  head->c = head;
  count = 0;
}
