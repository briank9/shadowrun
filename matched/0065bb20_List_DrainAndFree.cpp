// STATUS: MATCH
// DOES: [Core] Removes all entries from a linked list.
// NAME: NetList_Clear_0065bb20
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct LNode {
  char pad[0x54];
  LNode* next;
  LNode* prev;
};
struct IList {
  char pad[0x54];
  LNode* first;
  char pad2[0x08];
  char sentinel[0x60];
  int count;
  void Clear();
};

// FUNCTION: 0065bb20
void IList::Clear() {
  LNode* n = first;
  while (n != (LNode*)sentinel) {
    LNode* prev = n->prev;
    LNode* next = n->next;
    prev->next = next;
    next->prev = prev;
    Allocator* a = g_allocator;
    a->Free(n, MemTag(0x37));
    --count;
    n = next;
  }
}
