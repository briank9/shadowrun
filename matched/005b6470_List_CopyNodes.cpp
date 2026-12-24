// STATUS: MATCH
// DOES: [Game logic] Collects the objects that have set a trigger off.
// NAME: gaia::Trigger::CollectCauses
// List_CopyNodes: walks the cache at this+0x3c with a local iterator and appends the handle of every entry
// to the given handle list (std::list push_back: _Buynode 0x46c7b0, _Incsize 0x46c390).
struct Target { int pad_0; unsigned handle; };
struct HRef {
  unsigned h;
  HRef(Target* t) { if (t != 0) h = t->handle; else h = 0; }
};
struct ListNode { ListNode* next; ListNode* prev; HRef val; };
struct HList {
  int alloc;
  ListNode* head;
  int size;
  ListNode* _Buynode(ListNode* next, ListNode* prev, const HRef& v);   // 0x46c7b0
  void _Incsize(unsigned n);                                           // 0x46c390
  void push_back(const HRef& v) {
    ListNode* where = head;
    ListNode* n = _Buynode(where, where->prev, v);
    _Incsize(1);
    where->prev = n;
    n->prev->next = n;
  }
};
struct Cache { int x; };
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Target* Next();        // 0x480de0
  void Release();        // 0x480d20
};
struct Owner {
  char pad_0[0x3c];
  Cache cache;           // 0x3c
  void CopyTo(HList* out);
};

// FUNCTION: 005b6470
void Owner::CopyTo(HList* out) {
  __declspec(align(8)) CacheIter it(&cache);
  it.Reset();
  for (Target* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    out->push_back(HRef(e));
  }
}
