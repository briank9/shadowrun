// STATUS: MATCH
// DOES: [Player] Returns the note of the player about a given character, or nothing.
// NAME: Player_FindSeenCharacter
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(const unsigned& h) {
  HandleEntry* p = &g_HandleTable[h & 0xffff];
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

struct Item { int v0; unsigned handle; };

struct Lookup {
  char pad_0[0x2d4];
  Item** begin;
  Item** end;
  Item* Lookup_FindPtrByHandle(Obj* target);
};

// FUNCTION: 0077ee60
Item* Lookup::Lookup_FindPtrByHandle(Obj* target) {
  Item** last = end;
  for (Item** it = begin; it != last; ++it) {
    if (Resolve((*it)->handle) == target)
      return *it;
  }
  return 0;
}
