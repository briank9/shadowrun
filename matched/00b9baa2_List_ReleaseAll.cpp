// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Item { virtual void Release(int flag); Item* next; };
struct Owner { char pad_0[0xb4]; Item* head; void ReleaseAll(); };

// FUNCTION: 00b9baa2
void Owner::ReleaseAll() {
  Item* p = head;
  while (p != 0) {
    Item* n = p->next;
    p->Release(1);
    p = n;
  }
  head = 0;
}
