// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall Free(void* p);

struct Node {
  Node* next;
  ~Node();
  static void operator delete(void* p) { Free(p); }
};
struct List {
  int field0;
  bool active;
  char pad[0x17];
  Node* head;
  void Update();
  void Clear();
  void List_RemoveNodeAndRelease(Node* node);
};

// FUNCTION: 00bb00f1
void List::List_RemoveNodeAndRelease(Node* node) {
  if (active && node) {
    Node* prev = 0;
    for (Node* it = head; it; it = it->next) {
      if (it == node) {
        if (prev)
          prev->next = node->next;
        else
          head = node->next;
        break;
      }
      prev = it;
    }
    Update();
    if (!head) Clear();
    delete node;
  }
}
