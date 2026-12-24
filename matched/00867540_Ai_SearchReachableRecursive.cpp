// STATUS: MATCH
// DOES: [Magic] Tells whether a character was brought back by another one, also through several others.
// NAME: sr::Resurrection::IsResurrectedBy
// Ai_SearchReachableRecursive: depth-limited (20) recursive reachability search over linked objects
// (category 6); collects neighbours into a local list and recurses through resolved handles.
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Node { Node* next; Node* prev; unsigned* val; };
struct List {
  int al;
  Node* head;
  int size;
  List() { head = Buynode(); size = 0; }
  ~List() throw();    // 0x866ea0
  Node* Buynode();    // 0x866bd0
};
struct Links {
  void Collect(List* l);   // 0x867510
};
struct Obj {
  bool Has(int kind);      // 0x7d85e0
  Links* Get(int kind);    // 0x7d5fb0
};

struct Searcher {
  bool Search(Obj* from, Obj* to, int depth);
};

// FUNCTION: 00867540
bool Searcher::Search(Obj* from, Obj* to, int depth) {
  if (from == to) return true;
  if (from != 0 && from->Has(6)) {
    if (depth > 20) return true;
    Links* lk = from->Get(6);
    List l;
    lk->Collect(&l);
    for (Node* n = l.head->next; n != l.head; ) {
      unsigned* hp = n->val;
      n = n->next;
      if (Search(Resolve(&g_HandleTable[*hp & 0xffff], *hp), to, depth + 1))
        return true;
    }
  }
  return false;
}
