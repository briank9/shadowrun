// STATUS: MATCH
// DOES: [Core] Finds a value in a linked list and removes its entry.
// NAME: NetList_Remove_00667c60
// List_RemoveNodeFree: find the node holding the value (from the first node up to the end sentinel at +0xc), unlink
// it and return it to the game allocator (MemTag 0x18), --count.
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
  static void* operator new(unsigned int size);
  static void operator delete(void* p) { Allocator* a = g_allocator; a->Free(p, MemTag(0x18)); }
};
struct IList {
  int pad_0;
  LNode* m_first;                                      // +0x04
  int pad_8;
  LNode m_end;                                         // +0x0c
  int count;                                           // +0x18
  void Remove(const int& v);
};

// FUNCTION: 00667c60
void IList::Remove(const int& v) {
  LNode* n = m_first;
  while (n != &m_end && n->val != v)
    n = n->next;
  LNode* prev = n->prev;
  LNode* next = n->next;
  prev->next = next;
  next->prev = prev;
  delete n;
  --count;
}
