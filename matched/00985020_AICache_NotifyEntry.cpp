// STATUS: MATCH
struct Pair { unsigned a, b; };
struct Obj { char pad[0x10]; Pair value; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Entry { char pad[0x1c]; unsigned h; };
struct AICache {
    void vf02(Entry *, Pair *);
    void Notify(Entry *);
};

// FUNCTION: 00985020
void AICache::Notify(Entry *entry) {
    Pair pair = {0, 0};
    Obj *obj = Resolve(&g_HandleTable[entry->h & 0xffff], entry->h);
    pair.a = obj->value.a;
    pair.b = obj->value.b;
    vf02(entry, &pair);
}
