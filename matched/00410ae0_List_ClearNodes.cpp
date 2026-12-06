// List_ClearNodes: std::list-style clear with the game allocator (head sentinel at +4, size at +8)
struct Node { Node* next; Node* prev; };
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct List { int alloc; Node* head; unsigned count; void Clear(); };

// FUNCTION: 00410ae0
void List::Clear() {
  Node* n = head->next;
  head->next = head;
  head->prev = head;
  count = 0;
  while (n != head) { Node* nx = n->next; Mem_FreeOrRelease(n, g_heap); n = nx; }
}
