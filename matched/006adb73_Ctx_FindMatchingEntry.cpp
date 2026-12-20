// STATUS: 45.4% (from twin 004e6fa0)
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  unsigned hh = h;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Lookup {
    char pad[0x44];
    unsigned* handles;
    int count;
    Obj* FindOther(Obj*);
};

// FUNCTION: 006adb73
Obj* Lookup::FindOther(Obj* target) {
    int n = count;
    for (int i = 0; i < n; ++i) {
        unsigned& h = handles[i];
        Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
        if (o != target) return o;
    }
    return 0;
}
