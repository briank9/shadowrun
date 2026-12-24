// STATUS: MATCH
// DOES: [Core] Returns whether a list of object references contains an object.
// NAME: HandleList::Contains
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Node {
  Node *next, *prev;
  unsigned handle;
};
struct Table {
  void* allocator;
  Node* head;
  bool FindByHandle16(Obj*);
};

// FUNCTION: 00480840
bool Table::FindByHandle16(Obj* target) {
  Node* last = head;
  for (Node* node = last->next; node != last; node = node->next) {
    if (Resolve(&g_HandleTable[node->handle & 0xffff], node->handle) == target)
      return true;
  }
  return false;
}
