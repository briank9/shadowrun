// STATUS: MATCH
// DOES: [Network] Removes the entry for a number from the list of the kinds of changes.
// NAME: Netlib::TransactionRegistry::Erase
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;                         // DAT_0153caa8

struct Node {
  int key;
  int value;
  Node* next;
  Node* prev;
  static void* operator new(unsigned int size);
  static void operator delete(void* p) {
    Allocator* a = g_allocator;
    a->Free(p, MemTag(0x37));
  }
};

struct Map {
  Node head;
  Node end;
  int count;
  void EraseByKey(const int& key);
};

// FUNCTION: 00658db0
void Map::EraseByKey(const int& key) {
  Node* n = head.next;
  while (n != &end && n->key != key)
    n = n->next;
  Node* prev = n->prev;
  Node* next = n->next;
  prev->next = next;
  next->prev = prev;
  delete n;
  --count;
}
