// STATUS: 96.7% call order a2,a1,a3,a4 gives the ebp/eax register swap; remaining 2 insns: loop arg loads at [esp+0x14] vs [esp+0x10]
struct Node {
  void __thiscall Method(int a1, int a2, int a3, int a4);
  char pad_0[0x10];
  Node* next;
};
struct Owner {
  char pad_0[0xa0];
  Node* head;
  // FUNCTION: 009c4d80
  void __thiscall Each(int a1, int a2, int a3, int a4);
};
void Owner::Each(int a1, int a2, int a3, int a4) {
  Node* n = head;
  if (!n) return;
  do {
    n->Method(a2, a1, a3, a4);
    n = n->next;
  } while (n);
}
