// STATUS: MATCH
// DOES: [Core] Removes all entries from a linked list.
// NAME: NetList_Clear_00637070
// List_ClearAllNodes: unlink every node of the intrusive list (end sentinel embedded at +0xc), free each through
// the game allocator (MemTag 0x18) and decrement the count at +0x18.
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;                         // DAT_0153caa8

struct LNode {
  int pad_0;
  LNode* next;                                         // +0x04
  LNode* prev;                                         // +0x08
};
struct IList {
  int pad_0;
  LNode* first;                                        // +0x04
  int pad_8;
  LNode sentinel;                                      // +0x0c
  int count;                                           // +0x18
  void Clear();
};

// FUNCTION: 00637070
void IList::Clear() {
  LNode* n = first;
  while (n != &sentinel) {
    LNode* prev = n->prev;
    LNode* next = n->next;
    prev->next = next;
    next->prev = prev;
    Allocator* a = g_allocator;
    a->Free(n, MemTag(0x18));
    --count;
    n = next;
  }
}
