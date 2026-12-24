// STATUS: MATCH
// DOES: [Network] Removes all stored world updates.
// NAME: sr::WorldUpdateVersionManager::Clear
extern void *g_heap;
void __stdcall Mem_FreeOrRelease(void *, void *) throw();
struct Item {
  ~Item() throw();
  static void operator delete(void *p) { Mem_FreeOrRelease(p, g_heap); }
};
struct Node {
  Node *next, *prev;
  Item *item;
};
struct List {
  int state, alloc;
  Node *head;
  int count;
  void ClearNodes();
};

// FUNCTION: 00862770
void List::ClearNodes() {
  for (Node *n = head->next; n != head; n = n->next)
    delete n->item;
  Node *p = head->next;
  head->next = head;
  head->prev = head;
  count = 0;
  while (p != head) {
    Node *next = p->next;
    Mem_FreeOrRelease(p, g_heap);
    p = next;
  }
  state = 0;
}
