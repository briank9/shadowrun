// STATUS: MATCH
// DOES: [Network] Throws away all waiting world changes and world updates.
// NAME: sr::ObjectManager::DropPendingUpdates
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
void List_ReleaseEntriesLocked(void* p);

struct Bitstream {
  void Reset();
};

struct Node {
  Node* next;
  Node* prev;
  Bitstream* val;
};

struct ObjectManager {
  virtual void vf00();
  char pad_4[0x180];
  Node* head;
  int size;
  char pad_18c[0x14];
  char locked[4];
  void vf21();
};

// FUNCTION: 007211d0
void ObjectManager::vf21() {
  List_ReleaseEntriesLocked(locked);
  for (Node* n = head->next; n != head; n = n->next) {
    Bitstream* o = n->val;
    if (o != 0) {
      o->Reset();
      Mem_FreeOrRelease(o, g_heap);
    }
  }
  Node* n = head->next;
  head->next = head;
  head->prev = head;
  size = 0;
  while (n != head) {
    Node* nx = n->next;
    Mem_FreeOrRelease(n, g_heap);
    n = nx;
  }
}
