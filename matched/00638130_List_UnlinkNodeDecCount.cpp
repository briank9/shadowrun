// STATUS: MATCH
// DOES: [Core] Removes one entry from a linked list and returns the next one.
// NAME: NetList_Erase_00638130
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct Node {
  char pad_0[0x58];
  Node* next;
  Node* prev;
};

struct List {
  char pad_0[0xc0];
  int count;
  Node** List_UnlinkNodeDecCount(Node** out, Node* node);
};

// FUNCTION: 00638130
Node** List::List_UnlinkNodeDecCount(Node** out, Node* node) {
  Node* next = node->next;
  Node* prev = node->prev;
  prev->next = next;
  next->prev = prev;
  Allocator* a = g_allocator;
  a->Free(node, MemTag(0x18));
  count = count - 1;
  *out = next;
  return out;
}
