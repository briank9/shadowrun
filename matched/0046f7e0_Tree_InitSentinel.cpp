// STATUS: MATCH
// DOES: [Containers] Sets up an empty sorted tree with its end entry.
// FUNCTION: 0046f7e0
struct TNode { TNode* a; TNode* b; TNode* c; char pad_c[0x39 - 0xc]; unsigned char isnil; };
struct Tree {
  char pad_0[4];
  TNode* head;
  unsigned count;
  TNode* AllocNode();
  void InitSentinel();
};
void Tree::InitSentinel() {
  head = AllocNode();
  head->isnil = 1;
  head->b = head;
  head->a = head;
  head->c = head;
  count = 0;
}
