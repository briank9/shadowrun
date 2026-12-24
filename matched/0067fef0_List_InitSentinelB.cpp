// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree.
// NAME: Tree_InitEmpty_0067fef0
struct Node_0067fef0 {
  Node_0067fef0* next;
  Node_0067fef0* prev;
  Node_0067fef0* left;
  char pad_c[0x149 - 0xc];
  char isnil;
};
struct ListB_0067fef0 {
  int f0;
  Node_0067fef0* head;
  int f8;
  Node_0067fef0* Buynode();
  ListB_0067fef0* List_InitSentinelB();
};

// FUNCTION: 0067fef0
ListB_0067fef0* ListB_0067fef0::List_InitSentinelB() {
  head = Buynode();
  head->isnil = 1;
  head->prev = head;
  head->next = head;
  head->left = head;
  f8 = 0;
  return this;
}
