// STATUS: MATCH
// DOES: [Containers] Calls a function for every entry of a linked list.
struct Node {
  Node* next;      // +0x00
  int pad_4;
  int value;       // +0x08
};

struct List {
  char pad_0[4];
  Node* head;      // +0x04
  void ForEachCallback(void (__cdecl* cb)(void*, int), void* data);
};

// FUNCTION: 004f4be0
void List::ForEachCallback(void (__cdecl* cb)(void*, int), void* data) {
  Node* n = head->next;
  if (n != head) {
    do {
      int v = n->value;
      n = n->next;
      cb(data, v);
    } while (n != head);
  }
}
