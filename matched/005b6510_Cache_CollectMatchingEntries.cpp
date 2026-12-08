// STATUS: 97.3% first push_back: original loads e->handle before head (where=esi, node=ebx); ours where=ebx/node=esi
// Cache_CollectMatchingEntries: walks the cache at this+0x3c and appends the handle of every entry under
// tree node g_treeA, or (else) the handle of the object resolved from +0x84 for entries under g_treeB.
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
  __forceinline void push_back(Target* t) {
    ListNode* where = head;
    ListNode* n = _Buynode(where, where->prev, HRef(t));
    _Incsize(1);
    where->prev = n;
    n->prev->next = n;
  }
};
struct TreeNode;
struct Tree { bool IsAncestorOf(TreeNode* n); };   // 0x488ca0
extern TreeNode* g_treeA;
extern TreeNode* g_treeB;

struct Entry { int pad_0; unsigned handle; Tree* tree; char pad_c[0x84 - 0xc]; unsigned h84; };

struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Cache { int x; };
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};
struct Owner {
  char pad_0[0x3c];
  Cache cache;           // 0x3c
  void Collect(HList* out);
};

// FUNCTION: 005b6510
void Owner::Collect(HList* out) {
  __declspec(align(8)) CacheIter it(&cache);
  it.Reset();
  for (Entry* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    if (e->tree->IsAncestorOf(g_treeA)) {
      out->push_back((Target*)e);
    } else if (e->tree->IsAncestorOf(g_treeB)) {
      Target* o = Resolve(&g_HandleTable[e->h84 & 0xffff], e->h84);
      if (o) out->push_back(o);
    }
  }
}
