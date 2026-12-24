// STATUS: MATCH
// DOES: [Characters] Returns the race data of a player.
// NAME: sr::srGameType::GetRaceData
struct Pair {
    int a, b;
    Pair(const Pair& p) : a(p.a), b(p.b) {}
};
struct Obj {
    char pad[0x10];
    Pair pair;
};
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

struct Source {
    char pad[0x1c];
    unsigned handle;
};
struct Object {
    int find(Pair);
    int lookupAndCall(Source*);
};

// FUNCTION: 007577e0
int Object::lookupAndCall(Source* source) {
    Obj* obj = Resolve(&g_HandleTable[source->handle & 0xffff], source->handle);
    return find(obj->pair);
}
