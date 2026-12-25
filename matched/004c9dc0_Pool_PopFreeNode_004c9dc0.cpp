// STATUS: MATCH (returns the popped node)
// DOES: [Memory] Takes a free block from a pool; gets a new one when no freed block is left.
// Pool pop: head at +0x18; the free-list node's first dword is the next pointer. Empty list tail-jumps to 0x4c9b30 (throw).
struct Node {
  Node* next;
};

struct Pool {
  char pad_0[0x18];
  Node* free_head_18;
  Node* ThrowEmpty();
  Node* PopFreeNode();
};

// FUNCTION: 004c9dc0
Node* Pool::PopFreeNode() {
  Node* h = free_head_18;
  if (h != 0) {
    free_head_18 = h->next;
    return h;
  }
  return ThrowEmpty();
}
