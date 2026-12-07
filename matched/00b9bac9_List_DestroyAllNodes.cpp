// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Item { virtual void Release(int flag); Item* next; };
struct Owner { char pad_0[0xb8]; Item* head; void DestroyAllNodes(); };

// FUNCTION: 00b9bac9
void Owner::DestroyAllNodes() {
  Item* p = head;
  while (p != 0) {
    Item* n = p->next;
    p->Release(1);
    p = n;
  }
  head = 0;
}
