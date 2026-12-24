// STATUS: MATCH
// DOES: [Core] Removes all entries from a linked list.
// NAME: NetList_Clear_00658cb0
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct LNode {
  int pad_0;
  int pad_4;
  LNode* next;   // +8
  LNode* prev;   // +0xc
};
struct IList {
  int pad_0;
  int pad_4;
  LNode* first;  // +8
  int pad_c;
  LNode sentinel; // +0x10
  int count;
  void Clear();
};

// FUNCTION: 00658cb0
void IList::Clear() {
  LNode* n = first;
  while (n != &sentinel) {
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

