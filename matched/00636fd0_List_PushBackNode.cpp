// STATUS: MATCH
// DOES: [Core] Adds a value at the end of a linked list.
// NAME: NetList_PushBack_00636fd0
// List_PushNodeAlloc_00635a30: intrusive list push_back: node (value, next = sentinel, prev = tail) from the game
// allocator (MemTag 0x18), link it before the sentinel at +0xc, ++count.
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;                         // DAT_0153caa8

struct LNode {
  int val;                                             // +0x00
  LNode* next;                                         // +0x04
  LNode* prev;                                         // +0x08
  static void* operator new(unsigned int size) { Allocator* a = g_allocator; return a->Alloc(size, MemTag(0x18)); }
  static void operator delete(void* p);
  LNode() {}
  LNode(const int& v, LNode* n, LNode* p) : val(v), next(n), prev(p) {}
};
struct IList {
  int pad_0[3];
  LNode sentinel;                                      // +0x0c
  int count;                                           // +0x18
  void PushBack(const int& v);
};

// FUNCTION: 00636fd0
void IList::PushBack(const int& v) {
  LNode* tail = sentinel.prev;
  LNode* head = &sentinel;
  LNode* n = new LNode(v, head, tail);
  tail->next = n;
  head->prev = n;
  ++count;
}
