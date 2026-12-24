// STATUS: MATCH
// DOES: [Core] Adds an object to a group and lets it know the group.
// NAME: Elemental::Group::Add
namespace Elemental {
struct Node {
  Node *next, *prev;
  unsigned handle;
};
struct List {
  void* allocator;
  Node* head;
  unsigned count;
  Node* Buy(Node*, Node*, const unsigned&);
  void Grow(unsigned);
  void Push(const unsigned& value) {
    Node* pos = head;
    Node* node = Buy(pos, pos->prev, value);
    Grow(1);
    pos->prev = node;
    node->prev->next = node;
  }
};
struct Ref {
  void* vtable;
  unsigned handle;
};
struct Item : Ref {
  char pad[8];
  unsigned camera;
};
struct Camera : Ref {
  char pad[0x148];
  List items;
  void vf0E(Item*);
};
inline unsigned Handle(Ref* ref) { return ref ? ref->handle : 0; }

// FUNCTION: 00570b10
void Camera::vf0E(Item* item) {
  List* list = &items;
  unsigned value = Handle(item);
  list->Push(value);
  if (this)
    item->camera = handle;
  else
    item->camera = 0;
}
}
