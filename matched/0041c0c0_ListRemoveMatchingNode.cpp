// STATUS: MATCH
// DOES: [Menus] Closes one loaded screen and takes it off the list.
// NAME: CXUISceneManager::CloseListedScene
extern void *g_heap;
void __stdcall Mem_FreeOrRelease(void *p, void *heap);
void __stdcall Xui_ApplyFlagsInit(int handle, int flags);
void __stdcall Handle_ValidateAndFinalize(int handle);

struct Node {
  Node *next, *prev;
  int handle;
};
struct List {
  char pad[0x8c];
  Node *head;
  int count;
  void RemoveMatchingNode(int handle);
  Node *erase(Node *p) {
    Node *next = p->next;
    if (p != head) {
      p->prev->next = next;
      p->next->prev = p->prev;
      Mem_FreeOrRelease(p, g_heap);
      --count;
    }
    return next;
  }
};

// FUNCTION: 0041c0c0
void List::RemoveMatchingNode(int handle) {
  for (Node *p = head->next; p != head; ) {
    if (handle == p->handle)
      p = erase(p);
    else
      p = p->next;
  }
  Xui_ApplyFlagsInit(handle, -1);
  Handle_ValidateAndFinalize(handle);
}
