// STATUS: 99.7% - old hacks removed, natural source form; handle copy written with volatile only on the accesses that need it (resolver form of matched siblings); 327/327B) removed __declspec(align(8)) on CacheIter<Entity> and swapped e.tag/e.obj order (28.0%->98.2%); only diffs: e.obj/e.tag store order and v/r stack offset +4B
// Level_ProcessEntityList: resolves the owner handle at this+0x40, walks the owner's cached entity list; for each
// entity finds its sub-list, and for every item there builds a record from the item's position (+0.25 height)
// and pushes it to the entity.
struct Vec4 { float x, y, z; };
struct Rec { int id; float h; int k; };
struct Item {
  Vec4* GetPos(Vec4* out, int i);          // 0x59e740
};
struct Conv {
  void Make(Rec* out, Item* it, Vec4* p);  // 0x595db0
};
struct Sub { Conv* conv; };
struct Game { char pad_0[0x3c0]; Sub* sub; };
extern Game* g_1279d80;

struct Cache { int x; };
template<class T> struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    T* Next();             // 0x480de0
    void Release();        // 0x480d20
};
struct List {
  Cache cache;
  int IsActive();          // 0x4808c0
};
struct Entity {
  void Push(Rec* r, int n);                // 0x84bc70
};
struct Obj {
    char pad_0[0x8c];
    Cache cache;           // 0x8c
    List* Find(Entity* e);                 // 0x847040
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) { volatile HandleEntry* q = p;
  Obj* o = q->obj;
  unsigned t = q->tag;
  HandleEntry e;
  unsigned hh = h;
  ((volatile HandleEntry&)e).obj = o;
  e.tag = t;
  unsigned __int64 a = ((volatile HandleEntry&)e).tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Level {
  char pad_0[0x40]; unsigned h;
  void ProcessEntityList();
};

// FUNCTION: 0084ddd0
void Level::ProcessEntityList()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Conv* conv = g_1279d80->sub->conv;
  CacheIter<Entity> it(&o->cache);
  it.Reset();
  for (Entity* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    List* l = o->Find(e);
    if (l->IsActive()) {
      CacheIter<Item> it2(&l->cache);
      it2.Reset();
      for (Item* i = it2.Next(); i != 0; i = it2.Next()) {
        it2.Release();
        Vec4 v;
        Rec r;
        conv->Make(&r, i, i->GetPos(&v, 0));
        r.h = r.h + 0.25;
        e->Push(&r, 1);
      }
    }
  }
}
