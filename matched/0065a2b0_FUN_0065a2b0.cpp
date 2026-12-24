// STATUS: MATCH
// DOES: [Core] Removes one entry from a linked list and returns the next one.
// NAME: NetList_Erase_0065a2b0
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
struct Node { char pad0[0xbc]; Node* next; Node* prev; };
struct Owner {
  char pad0[0x188];
  int count;
  void Unlink(Node** out, Node* p);
};
// FUNCTION: 0065a2b0
void Owner::Unlink(Node** out, Node* p) {
  Node* n = p->next;
  Node* pv = p->prev;
  pv->next = n;
  n->prev = pv;
  Allocator* a = g_allocator;
  a->Free(p, MemTag(0x37));
  Node** o = out ? out : out;
  count--;
  *o = n;
}
