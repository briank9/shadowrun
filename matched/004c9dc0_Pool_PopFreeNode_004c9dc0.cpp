// STATUS: 88.9% pool pop: our next-pointer load goes to eax, the original keeps it in edx (tried int, Node struct, temporaries)
// Pool pop: head at +0x18; the free-list node's first dword is the next pointer. Empty list tail-jumps to 0x4c9b30 (throw).
struct Node {
  Node* next;
};

struct Pool {
  char pad_0[0x18];
  void** free_head_18;
  void ThrowEmpty();
  void PopFreeNode();
};

// FUNCTION: 004c9dc0
void Pool::PopFreeNode() {
  Node* h = (Node*)free_head_18;
  if (h != 0) {
    Node* next = h->next;
    free_head_18 = (void**)next;
    return;
  }
  return ThrowEmpty();
}
