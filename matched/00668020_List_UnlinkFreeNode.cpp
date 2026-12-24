// STATUS: MATCH
// DOES: [Core] Removes one entry from a linked list and returns the next one.
// NAME: NetList_Erase_00668020
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;                         // DAT_0153caa8

struct Node {
  char data[0xc8];
  Node* next;
  Node* prev;
  static void* operator new(unsigned int size);
  static void operator delete(void* p) {
    Allocator* a = g_allocator;
    a->Free(p, MemTag(0x18));
  }
};

struct Iterator {
  Node* node;
  Iterator(Node* p) : node(p) {}
};

struct List {
  Node head, end;
  int count;
  Iterator Erase(Iterator it);
};

// FUNCTION: 00668020
Iterator List::Erase(Iterator it) {
  Node* n = it.node;
  Node* next = n->next;
  Node* prev = n->prev;
  prev->next = next;
  next->prev = prev;
  delete n;
  --count;
  return Iterator(next);
}
