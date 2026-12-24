// STATUS: MATCH
// DOES: [AI] Rates how much an AI character wants to look around: only while it does not want to aim.
// NAME: sr::State_Look::GetDesire
struct Entry {
    struct Methods {
        void *pad[0xec / 4];
        float (__thiscall *Query)(Entry *);
    } *methods;
};
struct Obj { Entry *Find(int); };
extern int key;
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

struct State_Look {
    char pad[0x20];
    unsigned h;
    int unused[2];
    float fallback;
    float vf3B();
};

// FUNCTION: 008050f0
float State_Look::vf3B() {
    Obj *o = Resolve(&g_HandleTable[h & 0xffff], h);
    Entry *entry = o->Find(key);
    if (entry && entry->methods->Query(entry) != 0) return 0;
    return fallback;
}
