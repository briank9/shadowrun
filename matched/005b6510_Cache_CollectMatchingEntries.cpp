// STATUS: MATCH
// Cache_CollectMatchingEntries: walks the cache at this+0x3c and appends the handle of every entry under
// tree node g_treeA, or (else) the handle of the object resolved from +0x84 for entries under g_treeB.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game logic] Collects the characters that have set a trigger off; for a player his character is taken.
// NAME: gaia::Trigger::CollectCauseCharacters
#define _SECURE_SCL 0
#include <list>
struct Target { int pad_0; unsigned handle; };
struct HRef {
  unsigned h;
  HRef(Target* t) { if (t != 0) h = t->handle; else h = 0; }
};
typedef std::list<HRef> HList;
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
  void Collect(std::list<HRef>* out);
};

// FUNCTION: 005b6510
void Owner::Collect(std::list<HRef>* out) {
  __declspec(align(8)) CacheIter it(&cache);
  it.Reset();
  for (Entry* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    if (e->tree->IsAncestorOf(g_treeA)) {
      out->push_back(HRef((Target*)e));
    } else if (e->tree->IsAncestorOf(g_treeB)) {
      Target* o = Resolve(&g_HandleTable[e->h84 & 0xffff], e->h84);
      if (o) out->push_back(HRef(o));
    }
  }
}
