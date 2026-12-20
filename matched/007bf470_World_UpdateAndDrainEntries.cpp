// STATUS: 47.9% improved from 23.5% (exact 217/217 bytes). cached unsigned n = count and Helper* h.
// STATUS: 23.5% only the zero register differs: original keeps 0 in ebx for the whole function (xor ebx,ebx at entry), ours rematerializes it in the loop (likely LTCG/regalloc)
struct Helper { void Notify(); };   // 0x7a16c0

struct HandleEntry {
  Helper* obj;
  unsigned tag;
};
extern HandleEntry g_HandleTable[];

__forceinline Helper* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Helper* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Tree { bool IsAncestorOf(void* n); };   // 0x488ca0
extern void* g_root;

struct Entry {
  int pad_0[2];
  Tree* tree;
  void ReleaseRefs();   // 0x8e9aa0
};

struct Cache;
struct __declspec(align(8)) CacheIter {
  Cache* c;
  int pos;
  CacheIter(Cache* cc) : c(cc), pos(0) {}
  void Reclaim();        // 0x480c70
  Entry* Next();         // 0x480de0
  void ReleaseNodes();   // 0x480d20
};

struct World {
  char pad_0[0x174];
  unsigned* helpers;     // 0x174
  unsigned count;        // 0x178
  char pad_17c[0x14];
  char cache[1];         // 0x190
  void Update();
};

// FUNCTION: 007bf470
void World::Update() {
  unsigned n = count;
  for (unsigned i = 0; i < n; ++i) {
    Helper* h = Resolve(helpers[i]);
    h->Notify();
  }
  CacheIter it((Cache*)cache);
  it.Reclaim();
  Entry* e;
  while ((e = it.Next()) != 0) {
    it.ReleaseNodes();
    if (e->tree->IsAncestorOf(g_root))
      e->ReleaseRefs();
  }
}
