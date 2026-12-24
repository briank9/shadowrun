// STATUS: MATCH
// DOES: [HUD] Tells whether an object is in the list of a marker panel.
// NAME: HUDIcons_ContainsObject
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

struct Item {
  char pad_0[8];
  unsigned handle;
};

struct List {
  char pad_0[0xb4];
  Item** begin;
  Item** end;
  bool Contains(Obj* v);
};

// FUNCTION: 008ffab0
bool List::Contains(Obj* v) {
  for (Item** it = begin; it != end; ++it) {
    unsigned* ph = &(*it)->handle;
    if (Resolve(&g_HandleTable[*ph & 0xffff], *ph) == v)
      return true;
  }
  return false;
}
