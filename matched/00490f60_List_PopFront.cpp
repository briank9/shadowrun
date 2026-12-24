// STATUS: MATCH
// DOES: [Core] Takes the first entry out of a linked list and returns its value.
// NAME: List_PopFront_00490f60
void __stdcall Mem_FreeOrRelease_00490f60(void* p, void* heap);
extern void* g_00490f60_heap;
struct Node_00490f60 {
  Node_00490f60* next;
  Node_00490f60* prev;
  int value;
};
struct List_00490f60 {
  char pad_0[0x4];
  Node_00490f60* sentinel;
  int count;
  int PopFront();
};
// FUNCTION: 00490f60
int List_00490f60::PopFront() {
  if (count != 0) {
    Node_00490f60* n = sentinel->next;
    int r = n->value;
    if (n != sentinel) {
      n->prev->next = n->next;
      n->next->prev = n->prev;
      Mem_FreeOrRelease_00490f60(n, g_00490f60_heap);
      count = count - 1;
    }
    return r;
  }
  return 0;
}
