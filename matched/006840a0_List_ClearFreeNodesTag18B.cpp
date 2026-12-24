// STATUS: MATCH
// DOES: [Core] Removes all entries from a linked list.
// NAME: NetList_Clear_006840a0
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct LNode {
  char pad[0x50];
  LNode* next;
  LNode* prev;
};
struct IList {
  char pad[0x50];
  LNode* first;
  char pad2[0x04];
  char sentinel[0x58];
  int count;
  void Clear();
};

// FUNCTION: 006840a0
void IList::Clear() {
  LNode* n = first;
  while (n != (LNode*)sentinel) {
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
