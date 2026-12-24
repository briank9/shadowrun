// STATUS: MATCH
// DOES: [HUD] Finds the number of the marker that belongs to an object.
// NAME: HUDIcons_FindByObject
// Class_FindEntryByKey: return the first field of the item whose handle resolves to v (sister of 008ffab0).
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
  void* value;
  char pad_4[4];
  unsigned handle;
};

struct List {
  char pad_0[0xb4];
  Item** begin;
  Item** end;
  void* Class_FindEntryByKey(Obj* v);
};

// FUNCTION: 008ffb40
void* List::Class_FindEntryByKey(Obj* v) {
  for (Item** it = begin; it != end; ++it) {
    unsigned* ph = &(*it)->handle;
    if (Resolve(&g_HandleTable[*ph & 0xffff], *ph) == v)
      return (*it)->value;
  }
  return 0;
}
