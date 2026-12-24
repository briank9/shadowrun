// STATUS: MATCH
// DOES: [World] Notifies every registered helper object through its handle, then walks the object cache and releases the references of each entry of the given class (g_root).
struct Helper { void Notify(); };   // 0x7a16c0

struct HandleEntry {
  Helper* obj;
  unsigned tag;
};
extern HandleEntry g_HandleTable[];

__forceinline Helper* Res_(HandleEntry* p, unsigned h) { volatile HandleEntry* q = p; Helper* o = q->obj; unsigned t = q->tag; unsigned hh = h; volatile HandleEntry e; e.obj = o; e.tag = t; unsigned __int64 a = e.tag; unsigned __int64 b = hh; if (a == b) return e.obj; return 0; }
#define Res(h) Res_(&g_HandleTable[(h) & 0xffff], h)
struct Tree { bool IsAncestorOf(void* n); };   // 0x488ca0
extern void* g_root;

struct Entry {
  int pad_0[2];
  Tree* tree;
  void ReleaseRefs();   // 0x8e9aa0
};

struct Cache;
struct CacheIter {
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
  unsigned& At(unsigned i) { return helpers[i]; }
  void Update();
};

// FUNCTION: 007bf470
void World::Update() {
  for (unsigned i = 0; i < count; i++) Res(At(i))->Notify();
  CacheIter it((Cache*)cache);
  it.Reclaim();
  Entry* e;
  while ((e = it.Next()) != 0) {
    it.ReleaseNodes();
    if (e->tree->IsAncestorOf(g_root))
      e->ReleaseRefs();
  }
}
